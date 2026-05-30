// Fill out your copyright notice in the Description page of Project Settings.


#include "HelloWorldCPlus.h"

// Sets default values
AHelloWorldCPlus::AHelloWorldCPlus()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AHelloWorldCPlus::BeginPlay()
{
	Super::BeginPlay();
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Magenta, "Ad Astra Abyssosque");
}

// Called every frame
void AHelloWorldCPlus::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

