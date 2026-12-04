#ifndef FLIPPER_CONFIG_H

#define FLIPPER_CONFIG_H

#include <Arduino.h>

enum FlipperType {
  DESTINATION,
  STOP_PATTERN,
  HOUR,
  TENS_MINUTE,
  ONES_MINUTE,
  DEPARTURE,
  TRACK_NUMBER,
};

struct Flipper {
  FlipperType type;
  int in1;
  int in2;
  int homeOrError;
};

// Milliseconds between consecutive flips for a single split-flap display.
// REQUIRED: must be >= 75 to function properly
#define LATCH_TIME 120
// the number of entries in the flippers array
#define FLIPPER_AMOUNT 4
// the GPIO pin connected to both hall sensors. When set to HIGH it causes 
// homeOrError to sense when the flipper reaches home, when set to LOW it causes
// homeOrError to sense if a flip actually occured (i.e. there was some 
// mechanical failire).
#define HOME_OR_ERROR_PIN 2

// Pin data
Flipper flippers[FLIPPER_AMOUNT] = {
    {DESTINATION, 15, 4, 25},
    {STOP_PATTERN, 22, 23, 34},
    {TENS_MINUTE, 14, 27, 36},
    {ONES_MINUTE, 13, 12, 39},
};

#endif