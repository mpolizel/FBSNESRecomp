/* Recomp Achievements (RecompLauncher). See fb_achievements.c. */
#ifndef FB_ACHIEVEMENTS_H
#define FB_ACHIEVEMENTS_H
void FbAchStart(void);        /* the game itself starts (not the menu, not the setup) */
void FbAchFrame(void);        /* after every game frame */
void FbAchStateLoaded(void);  /* a save state or rewind changed the game's memory */
void FbAchStop(void);
#endif
