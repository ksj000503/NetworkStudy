// Fill out your copyright notice in the Description page of Project Settings.


#include "Lobby/UI/LobbyUserWidget.h"
#include "Lobby/Content/LobbyPlayerState.h"
#include "Components/TextBlock.h"
#include "Components/EditableTextbox.h"
#include "Components/Button.h"
#include <Kismet/KismetSystemLibrary.h>

void ULobbyUserWidget::SetInfo(ALobbyPlayerState* InPlayerState)
{
	PlayerState = InPlayerState;
	RefreshUI();
}


void ULobbyUserWidget::RefreshUI()
{
	if (PlayerState == nullptr) return;

	bool isLocalController = false;

	APlayerController* PlayerController = PlayerState->GetPlayerController();

	if (PlayerController)
	{
		isLocalController = PlayerController->IsLocalController();
	}

	bool isReady = PlayerState->Ready;

	bool isServer = UKismetSystemLibrary::IsServer(this);

	Txt_Ready->SetVisibility(ESlateVisibility::Hidden);

	Btn_KickPlayer->SetVisibility(ESlateVisibility::Hidden);

	Btn_Ready->SetVisibility(ESlateVisibility::Hidden);

	Editable_PlayerName->SetVisibility(ESlateVisibility::Hidden);

	if (isReady) Txt_Ready->SetVisibility(ESlateVisibility::Visible);

	if (isLocalController && !isReady)
	{
		Btn_Ready->SetVisibility(ESlateVisibility::Visible);
	}

	if (isServer && !isLocalController)
	{
			Btn_KickPlayer->SetVisibility(ESlateVisibility::Visible);
	}

	Editable_PlayerName->SetText(PlayerState->Nickname);

	Editable_PlayerName->SetVisibility(ESlateVisibility::Visible);

	if (isReady)
	{
		Editable_PlayerName->SetIsReadOnly(true);
	}
	else
	{
		Editable_PlayerName->SetIsReadOnly(!isLocalController);
	}
}
