// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "LobbyUserWidget.generated.h"

class UTextBlock; // 전방선언
class UEditableTextBox;
class UButton;
class ALobbyPlayerState;

/**
 * 
 */
UCLASS()
class NETWORKSTUDY_API ULobbyUserWidget : public UUserWidget
{
	GENERATED_BODY()
	
public:

	UFUNCTION(BlueprintCallable)
	void SetInfo(ALobbyPlayerState* InPlayerState);

	UFUNCTION(BlueprintCallable)
	void RefreshUI();

protected:

	UPROPERTY(BlueprintReadWrite, meta = (BindWidget))
	TObjectPtr<UTextBlock> Txt_Ready; // Ready 텍스트 표시하는 녀석

	UPROPERTY(BlueprintReadWrite, meta = (BindWidget))
	TObjectPtr<UEditableTextBox> Editable_PlayerName; //NickName 텍스트 표시하는 녀석

	UPROPERTY(BlueprintReadWrite, meta = (BindWidget))
	TObjectPtr<UButton> Btn_Ready; // 레디 버튼

	UPROPERTY(BlueprintReadWrite, meta = (BindWidget))
	TObjectPtr<UButton> Btn_KickPlayer; // 강퇴 버튼

protected:
	UPROPERTY(BlueprintReadWrite)
	TObjectPtr<ALobbyPlayerState> PlayerState;


};
