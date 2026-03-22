#include <Arduino.h>

static bool ledOn = false;
static uint32_t blinkCount = 0;

void setup()
{
    Serial.begin(115200);
    delay(1000);

    Serial.println("=== ESP32-C5 Blink Test ===");
    Serial.printf("LED pin: GPIO%d (onboard RGB)\n", PIN_RGB_LED);
    Serial.println("Starting blink loop...");
}

void loop()
{
    ledOn = !ledOn;
    blinkCount++;

    if (ledOn) {
        rgbLedWrite(RGB_BUILTIN, 0, 0, RGB_BRIGHTNESS); // blue
        Serial.printf("[%lu] LED ON  (cycle #%lu, uptime %lu ms)\n",
                      millis(), blinkCount, millis());
    } else {
        rgbLedWrite(RGB_BUILTIN, 0, 0, 0);  // off
        Serial.printf("[%lu] LED OFF (cycle #%lu, uptime %lu ms)\n",
                      millis(), blinkCount, millis());
    }

    delay(500);
}
