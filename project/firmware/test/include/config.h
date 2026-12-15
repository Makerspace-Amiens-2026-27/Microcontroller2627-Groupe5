
#ifndef CONFIG_H
#define CONFIG_H

#include <Arduino.h>

// ======================================
// ECRAN TFT ST7789 (240x320)
// ======================================

#define PIN_TFT_CS      D3
#define PIN_TFT_DC      D2
#define PIN_TFT_RESET   D1

#define PIN_TFT_SCK     D8
#define PIN_TFT_MOSI    D10

// ======================================
// JOYSTICK
// ======================================

#define PIN_JOYSTICK_SELECT  D0
#define PIN_JOYSTICK_X       D4
#define PIN_JOYSTICK_Y       D5

// ======================================
// CALIBRATION JOYSTICK
// ======================================

#define JOYSTICK_CENTER_X 2048
#define JOYSTICK_CENTER_Y 2048

#endif
