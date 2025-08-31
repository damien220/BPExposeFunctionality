// Fill out your copyright notice in the Description page of Project Settings.


#include "FunctionLibrary.h"

// Sets default values
AFunctionLibrary::AFunctionLibrary()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AFunctionLibrary::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AFunctionLibrary::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

FString AFunctionLibrary::ReverseString(const FString& In)
{
    FString Out = In;
    Out.ReverseString();
    return Out;
}
int32 AFunctionLibrary::AddInts(int32 A, int32 B)
{
    return A + B;
}