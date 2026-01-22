#include "MoveSparta.h"


AMoveSparta::AMoveSparta()
{
	PrimaryActorTick.bCanEverTick = true;

	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);
}


void AMoveSparta::BeginPlay()
{
	Super::BeginPlay();
	
	StartLocation = GetActorLocation();
	MoveDirection = GetActorForwardVector();
}

void AMoveSparta::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector CurrentLocation = GetActorLocation();
	FVector NewLocation = CurrentLocation + (MoveDirection * MoveSpeed * DeltaTime);

	SetActorLocation(NewLocation);

	Dist = FVector::Distance(StartLocation, CurrentLocation);

	if (Dist > MaxRange)
	{
		MoveDirection *= -1;

		StartLocation = GetActorLocation();
	}
}

