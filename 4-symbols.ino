#include "Arduino_LED_Matrix.h"   // Include the LED_Matrix library

ArduinoLEDMatrix matrix;          // Create an instance of the ArduinoLEDMatrix class

void setup() {
  matrix.begin();                 // Initialize the LED matrix
}

void loop() {
  // Load and display the "big heart" frame provided by the library
  matrix.loadFrame(LEDMATRIX_HEART_BIG);
  delay(500);

  matrix.loadFrame(LEDMATRIX_HEART_SMALL);
  delay(500);

  matrix.loadFrame(LEDMATRIX_LIKE);
  delay(500);

  matrix.loadFrame(LEDMATRIX_MUSIC_NOTE);
  delay(500);
  // Turn off the display
  matrix.clear();
  delay(1000);
}
