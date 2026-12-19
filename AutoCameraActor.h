#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CineCameraComponent.h"
#include "AutoCameraActor.generated.h"

UCLASS()
class AUTOFOCUS_API AAutoCameraActor : public AActor // <-- Replace YOURPROJECT_API with YOUR_PROJECT_NAME_API!
{
	GENERATED_BODY()
	
public:	
	AAutoCameraActor();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

	// --- COMPONENTS ---
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	USceneComponent* RootComp;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	UCineCameraComponent* CineCameraComp;

	// --- AUTO FOCUS SETTINGS ---
	
	/** Enables or disables auto focus */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Auto Focus")
	bool bEnableAutoFocus = true;

	/** Maximum trace distance (cm) */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Auto Focus", meta = (EditCondition = "bEnableAutoFocus"))
	float TraceDistance = 10000.0f;

	/** Focus interpolation speed (Higher = Faster) */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Auto Focus", meta = (EditCondition = "bEnableAutoFocus"))
	float FocusInterpSpeed = 5.0f;

	/** Default focus distance when the trace hits nothing */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Auto Focus", meta = (EditCondition = "bEnableAutoFocus"))
	float DefaultFocusDistance = 5000.0f;

	/** Enables the visual debug trace ray */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Auto Focus")
	bool bShowDebugTrace = false;

private:
	void UpdateAutoFocus(float DeltaTime);
};
