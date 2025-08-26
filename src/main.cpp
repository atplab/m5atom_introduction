#include <Arduino.h>

#include <FastLED.h>
CRGB monPixel;

void setup()
{
  FastLED.addLeds<WS2812, 27, GRB>(&monPixel, 1);
 
}

void loop()
{
  monPixel = CRGB(193, 84, 255);
  FastLED.show();
  delay(1000);

  monPixel = (0,0,0);
  FastLED.show();
  delay(1000);
}