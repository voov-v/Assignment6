#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MoveSparta.generated.h"

UCLASS()
class ASSIGNMENT6_API AMoveSparta : public AActor
{
	GENERATED_BODY()
	
public:	
	AMoveSparta();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Item|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Components")
	UStaticMeshComponent* StaticMeshComp;


	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Item|Properties")
	float MoveSpeed = 600;
	float Dist;
	float MaxRange = 400;
	FVector StartLocation;
	FVector MoveDirection;
	

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	

};
