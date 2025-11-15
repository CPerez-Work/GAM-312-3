// Fill out your copyright notice in the Description page of Project Settings.


#include "gam312_char.h"

// Sets default values
Agam312_char::Agam312_char()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	PlayerCamComp = CreateDefaultSubobject<UCameraComponent>(TEXT("First Person Cam"));

	PlayerCamComp->SetupAttachment(GetMesh(), "Head");

	PlayerCamComp->bUsePawnControlRotation = true;

}

// Called when the game starts or when spawned
void Agam312_char::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void Agam312_char::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void Agam312_char::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	PlayerInputComponent->BindAxis("MoveForward", this, &Agam312_char::MoveForward);
	PlayerInputComponent->BindAxis("MoveRight", this, &Agam312_char::MoveRight);
	PlayerInputComponent->BindAxis("LookUp", this, &Agam312_char::AddControllerPitchInput);
	PlayerInputComponent->BindAxis("Turn", this, &Agam312_char::AddControllerYawInput);
	PlayerInputComponent->BindAction("JumpEvent", IE_Pressed, this, &Agam312_char::StartJump);
	PlayerInputComponent->BindAction("JumpEvent", IE_Released, this, &Agam312_char::StopJump);

}

void Agam312_char::MoveForward(float axisValue)
{
	FVector Direction = FRotationMatrix(Controller->GetControlRotation()).GetScaledAxis(EAxis::X);
	AddMovementInput(Direction, axisValue);
}

void Agam312_char::MoveRight(float axisValue)
{
	FVector Direction = FRotationMatrix(Controller->GetControlRotation()).GetScaledAxis(EAxis::Y);
	AddMovementInput(Direction, axisValue);
}

void Agam312_char::StartJump()
{
	bPressedJump = true;
}

void Agam312_char::StopJump()
{
	bPressedJump = false;
}

void Agam312_char::FindObject()
{
}

