#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "MyInterface.generated.h"

UINTERFACE(MinimalAPI)
class UMyInterface : public UInterface   //// UItemInterface는 리플렉션에 등록을 위한 위한 클래스임, 이 클래스는 수정 할 필요가 없음, MinimalAPI는 현재 모듈내에서만 접근을 허용한다 라는 뜻
{
	GENERATED_BODY()
};

class PROJECT8_API IMyInterface
{
	GENERATED_BODY()

public:
	// 오버랩이 됐을 때 불러오는 함수, = 0 이 없으면 가상함수 상태라 오버라이드를 할지 안 할지 결정할 수 있음, = 0 이 있으면 반드시 오버라이딩을 해야함
	UFUNCTION()
	virtual void OnItemOverlap(
		UPrimitiveComponent* OverlappedComp,   // 오버랩이 발생한 자기 자신, 스피어 컴포넌트가 됨
		AActor* OtherActor,   // 스피어 컴포넌트에 부딫힌 상대의 액터
		UPrimitiveComponent* OtherComp,   // 위 액터에서 충돌을 일으킨 컴포넌트
		int32 OtherBodyIndex,
		bool bFromSweep,
		const FHitResult& SweepResult) PURE_VIRTUAL(IMyInterface::OnItemOverlap, );

	// 오버랩이 끝났을 때 불러오는 함수
	UFUNCTION()
	virtual void OnItemEndOverlap(
		UPrimitiveComponent* OverlappedCOmp,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex) PURE_VIRTUAL(IMyInterface::OnItemEndOverlap, );

	// 아이템이 사용될 때 불러오는 함수
	virtual void ActivateItem(AActor* Activator) = 0;
	virtual FName GetItemType() const = 0;   // 아이템의 이름을 불러오는 함수
};
