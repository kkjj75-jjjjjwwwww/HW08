//ItemSpawnRow.h
#pragma once

#include "CoreMinimal.h"
#include "ItemSpawnRow.generated.h"

USTRUCT(BlueprintType) //해당 구조체를 블루프린트에서 변수 타입으로 사용할 수 있게 한다
struct FItemSpawnRow : public FTableRowBase	
	//구조체는 F 접두어를 사용하는 언리얼 네이밍 규칙
	//FTableRowBase란 데이터 테이블에서 한 행(Row)으로 사용하기 위한 구조체라는 뜻
	//FTableRowBase를 상속해야 FItemSpawnRow를 DataTable에서 사용할 수 있다.
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FName ItemName;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TSubclassOf<AActor> Itemclass;
	// TSubclassOf란 하드레퍼런스 : 클래스가 항상 메모리에 로드된 상태에서 바로 접근 (즉시 사용용, 강한참조)
	// TSoftclassPtr란 소프트 레퍼런스 : 클래스의 경로만 유지 (해당 방식이 권장되는 방식) (필요할때 로드, 지연로딩)
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Spawnchance;
};
