#include <math.h>
#include "chlorpyrifos_sensor.h"

void setup() {
  Serial1.begin(115200);
  if (!init_chlorpyrifos_sensor()) {
    return; // If init fails
  };
  chlorpyrifos_command(); // Type command to debug chloryrifos sensor
}

void loop() {
  float chlorpyrifos_ppb = chlorpyrifos_reading();
  if (chlorpyrifos_ppb <= 0) {
    // Do not send values that are less than 0, values less than 0 are errors
  }
  Serial1.println(chlorpyrifos_ppb);
  delay(1000);
}


