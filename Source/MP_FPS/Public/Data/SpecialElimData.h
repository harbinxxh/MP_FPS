// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ShooterTypes/ShooterTypes.h"
#include "SpecialElimData.generated.h"

// 封装所有关键的击杀数据信息
USTRUCT(BlueprintType)
struct FSpecialElimInfo
{
	GENERATED_BODY()

	// 特殊击杀类型
	UPROPERTY(BlueprintReadOnly)
	ESpecialElimType ElimType = ESpecialElimType::None;
		
	UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
	FString ElimMessage = FString();

	// 为击杀图标设置纹理
	UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
	TObjectPtr<UTexture2D> ElimIcon = nullptr;

	// 连续击杀数
	UPROPERTY(BlueprintReadOnly)
	int32 SequentialElimcount = 0;

	// 击杀数
	UPROPERTY(BlueprintReadOnly)
	int32 StreakCount = 0;
};

/**
 * 特殊击杀数据资产
 */
UCLASS()
class MP_FPS_API USpecialElimData : public UDataAsset
{
	GENERATED_BODY()
	
public:

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "FPS|SpecialElims")
	TMap<ESpecialElimType, FSpecialElimInfo> SpecialElimInfo;

};
