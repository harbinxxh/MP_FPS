// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "ShooterPlayerController.generated.h"

class UInputMappingContext;
class UInputAction;
struct FInputActionValue;

// (玩家状态复制完成时) 广播玩家状态委托，仅在客户端上生效
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FPlayerStateReplicated);

/**
 * 
 */
UCLASS()
class MP_FPS_API AShooterPlayerController : public APlayerController
{
	GENERATED_BODY()
public:
	AShooterPlayerController();

	// 广播玩家复制状态委托
	UPROPERTY(BlueprintAssignable)
	FPlayerStateReplicated OnPlayerStateReplicated;

	// 玩家状态复制通知函数-客户端自动触发
	virtual void OnRep_PlayerState() override;

	// Pawn 死亡状态
	bool bPawnAlive;

protected:
	virtual void BeginPlay() override;
	virtual void SetupInputComponent() override;

private:
	UPROPERTY(EditAnywhere, Category = "FPS|Input")
	TObjectPtr<UInputMappingContext> ShooterIMC;

	UPROPERTY(EditAnywhere, Category = "FPS|Input")
	TObjectPtr<UInputAction> MoveAction;

	UPROPERTY(EditAnywhere, Category = "FPS|Input")
	TObjectPtr<UInputAction> LookAction;

	UPROPERTY(EditAnywhere, Category = "FPS|Input")
	TObjectPtr<UInputAction> CrouchAction;

	UPROPERTY(EditAnywhere, Category = "FPS|Input")
	TObjectPtr<UInputAction> JumpAction;

	void Input_Crouch();
	void Input_Jump();
	void Input_Mover(const FInputActionValue& InputActionValue);
	void Input_Look(const FInputActionValue& InputActionValue);

};
