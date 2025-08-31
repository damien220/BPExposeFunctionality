// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "FunctionLibrary.generated.h"

UCLASS()
class BPEXPOSEFUNCTIONALITY_API AFunctionLibrary : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AFunctionLibrary();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	UFUNCTION(BlueprintPure, Category = "BP_expose|String", meta = (DisplayName = "Reverse String", CompactNodeTitle = "Reverse"))
		static FString ReverseString(const FString& In);
	UFUNCTION(BlueprintCallable, Category = "BP_expose|Math", meta = (DisplayName = "Add Ints", CompactNodeTitle = "+"))
		static int32 AddInts(int32 A, int32 B);

};
