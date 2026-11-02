// Native build only: Rewritten's corrected lighting on the game's side,
// implemented in FrontlineRewritten's game/native/render/scene_lights.cpp.
// Does nothing unless NativeCorrectedLighting().
#ifndef _NATIVE_LIGHTING_H_
#define _NATIVE_LIGHTING_H_

#ifdef FRONTLINE_NATIVE

class CMatrix;
struct CLightDrawList;

// CScene::Draw, once its lights are gathered: hands them to the renderer in
// the camera's eye space (native/render.h NativeSceneLights).
void NativeGatherSceneLights(const CLightDrawList* lights, const CMatrix& worldToCamera);

#endif  // FRONTLINE_NATIVE
#endif  // _NATIVE_LIGHTING_H_
