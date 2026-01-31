#pragma once

#include "CoreMinimal.h"
#include "ItemSpawnRow.generated.h"

USTRUCT(BlueprintType)   // USTRUCT을 사용하면 엔진상에서 인식이 가능함, BlueprintType을 붙여주면 블루트린트 상에서 변수로 불러올 수 있음
struct FItemSpawnRow : public FTableRowBase   // FTableRowBase는 앞으로 쓸 데이터 테이블에 행으로 쓸것이다 라고 설정함, 
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FName ItemName;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TSubclassOf<AActor> ItemClass;
	// TSubclassOf는 하드 레퍼런스, 하드 레퍼런스는 클래스가 항상 메모리에 로드된 상태에서 바로 접근, 이 클래스를 당장 쓸 것이니 메모리에 클래스를 올려놔라
	// TSoftClassPtr은 소프트 레퍼런스, 클래스의 경로만 유지, 해당 클래스가 필요한 상황에 메모리 로드를 하게됨

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Spawnchance;
};
