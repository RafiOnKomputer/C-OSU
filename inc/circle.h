#ifndef CIRCLE_H
#define CIRCLE_H
#include "raylib.h"
#include <stdbool.h>

typedef struct {
  float ApproachingTime;
  float endtime;
  float xcord;
  float ycord;
  float CircleAP;
  float HitSoundVol;
  Color ComboColor;

  unsigned int time;

  unsigned short x;
  unsigned short y;
  short Score;

  unsigned char type;
  unsigned char soundtype;
  unsigned char soundbank;
  unsigned char normalset;
  unsigned char additionBank;
  unsigned char color;
  unsigned char combo_number;

  bool active;
  bool exiting;
  bool missed;
  bool ClockRunning;

} HitCircle;

int Render_HitObjects(HitCircle *circle);
int Hit_Checker(HitCircle *circle, HitCircle *prev, bool FirstCircle,
                Vector2 cursor, bool HitInput);
int Draw_Guide(HitCircle *circle, HitCircle *next);
void RestWindow(HitCircle *circle);

extern int P300;
extern int P100;
extern int P50;
extern int miss;

#endif
