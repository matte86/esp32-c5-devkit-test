# ESP32-C5 DevKit Test

A simple blink test project for the **[ESP32-C5-DevKitC-1 (N16R8)](https://www.waveshare.com/wiki/ESP32-C5-WIFI6-KIT-NXRX)** board — 16 MB Flash, 8 MB PSRAM.

## What it does

Toggles the onboard RGB LED (blue) at 500 ms intervals and prints status over USB Serial.

## Hardware

| Component | Detail |
|-----------|--------|
| Board | ESP32-C5-DevKitC-1 N16R8 |
| MCU | ESP32-C5 (RISC-V, Wi-Fi 6, BLE 5) |
| Flash | 16 MB (Quad SPI) |
| PSRAM | 8 MB (Octal SPI) |

## Project Setup

- **Framework:** Arduino (via PlatformIO)
- **Platform:** `espressif32@55.03.37` (fork from [pioarduino](https://github.com/espressif/arduino-esp32/discussions/11472))
- **Custom board:** [`boards/esp32-c5-devkitc1-n16r8.json`](boards/esp32-c5-devkitc1-n16r8.json)
- **Serial monitor:** 115200 baud
- **Debug:** Built-in JTAG @ 12 MHz

### Build flags

| Flag | Purpose |
|------|---------|
| `ARDUINO_USB_MODE=1` | Native USB mode |
| `ARDUINO_USB_CDC_ON_BOOT=1` | USB CDC serial on boot |

## Build & Flash

```bash
# Build
pio run

# Upload
pio run -t upload

# Monitor serial output
pio device monitor
```
