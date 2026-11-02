// Native build only: Rewritten's player guns, implemented in
// FrontlineRewritten's game/native/weapons.cpp.
//
// Originally every gun fires for as long as the trigger is held, a shot each
// m_refireRate frames from the level's weapon table (weapbul_*.dat), so the
// semi-automatics are slow automatics and tapping faster gains nothing. In
// Rewritten single player the player's guns fire faster, and the
// semi-automatics (the pistols, the M1 Garand and the Gewehr 43) fire once a
// trigger pull, as fast as the trigger is pulled. The Springfield stays a
// bolt action, a faster one, unless Full Auto (NativeFullAutoSpringfield in
// native/hooks.h) is on. Enemies' and allies' weapons, and multiplayer, are
// left as they were.
#ifndef _NATIVE_WEAPONS_H_
#define _NATIVE_WEAPONS_H_

#ifdef FRONTLINE_NATIVE

class CPlayerObject;
class CWeapon;

// Frames between `weapon`'s shots (FireBullet; PlayerGetWeaponRefireRate,
// which times the wait before an empty gun reloads).
int NativeRefireRate(const CWeapon* weapon);

// FireBullet: `weapon` fired a shot, which spends a semi-automatic's pull.
void NativeWeaponFired(const CWeapon* weapon);

// CPlayerObject's firing, each frame: the fire input to act on. A
// semi-automatic's held trigger reads as released once it has fired.
float NativeTriggerInput(const CPlayerObject* player, float fire);

#endif

#endif
