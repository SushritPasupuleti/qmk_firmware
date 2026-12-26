# Sushrit_Lawliet Sofle keymap

This profile targets the Sofle `rev1` pinout used by Sofle v1, v2, and RGB PCBs.
Keyhive PCBs use `sofle/keyhive` instead. Choose the build command for the
controller installed in the Pro Micro socket:

| Controller | Build output | Build option |
| --- | --- | --- |
| ATmega32U4 Pro Micro | `.hex` | default, no converter |
| SparkFun Pro Micro RP2040 | `.uf2` | `-e CONVERT_TO=sparkfun_pm2040` |

If the controller identifies itself as `Raspberry Pi RP2 Boot`, use the RP2040
build. Do not send the AVR `.hex` to that bootloader. Other RP2040 replacement
boards may need a different QMK converter; see the [converter list](https://docs.qmk.fm/feature_converters).

## Install the build tools

Install the QMK CLI and dependencies using the
[QMK setup guide](https://docs.qmk.fm/newbs_getting_started), then run:

```sh
qmk doctor
```

On macOS, these Homebrew commands install the AVR tools and QMK’s ARM compiler
for RP2040 builds:

```sh
brew install qmk/qmk/qmk
brew tap osx-cross/avr
brew trust osx-cross/avr
brew install avr-gcc avrdude
brew link --force arm-none-eabi-binutils
brew link --force arm-none-eabi-gcc@8
```

The RP2040 build requires `arm-none-eabi-gcc`. Confirm it is on your `PATH`:

```sh
arm-none-eabi-gcc --version
```

## Get this profile

Set up this fork with QMK CLI:

```sh
qmk setup SushritPasupuleti/qmk_firmware
```

Change into the QMK folder printed by setup (normally `qmk_firmware`) before
running the build commands below. For an existing clone:

```sh
cd /path/to/qmk_firmware
git pull
qmk git-submodule --sync
```

The profile lives at `keyboards/sofle/keymaps/Sushrit_Lawliet/`.

## Compile

For an ATmega32U4 Pro Micro:

```sh
qmk compile -kb sofle/rev1 -km Sushrit_Lawliet
```

This creates `sofle_rev1_Sushrit_Lawliet.hex`.

For a SparkFun Pro Micro RP2040:

```sh
qmk compile -kb sofle/rev1 -km Sushrit_Lawliet -e CONVERT_TO=sparkfun_pm2040
```

This creates `sofle_rev1_Sushrit_Lawliet_sparkfun_pm2040.uf2`. The converter
matters: it builds for the RP2040 processor and the SparkFun Pro Micro pin
mapping.

## Flash with the GUI

Download [QMK Toolbox](https://github.com/qmk/qmk_toolbox/releases). Version
0.5.0 or newer supports RP2040 and UF2 files; older versions report that only
`.uf2` or `.bin` files can be flashed when given an RP2040 build.

Disconnect the TRRS cable and flash one half at a time. In QMK Toolbox, open the
firmware file that matches the controller, then enter its bootloader:

1. Connect one half to USB.
2. Double-tap its reset button, or use the `QK_BOOT` key from Adjust.
3. In QMK Toolbox, select the local firmware file and click **Flash**. With
   Auto-Flash enabled, Toolbox starts when it detects the bootloader.
4. Wait for success, disconnect that half, and repeat for the other half using
   the same firmware file.
5. Reconnect the TRRS cable and connect USB through the left half, which is the
   configured master.

For RP2040, QMK Toolbox 0.5.0 or newer can flash the UF2. The RP2 bootloader also
mounts as a drive, usually named `RPI-RP2`; copying the `.uf2` file to that drive
is a GUI fallback. Eject the drive after the copy completes. RP2040 flashing
does not use the AVR Caterina serial-port flow.

The command-line flash equivalents are:

```sh
# ATmega32U4 Pro Micro
qmk flash -kb sofle/rev1 -km Sushrit_Lawliet

# SparkFun Pro Micro RP2040
qmk flash -kb sofle/rev1 -km Sushrit_Lawliet -e CONVERT_TO=sparkfun_pm2040
```

Only connect one half by USB while flashing. Flash the same firmware to both
controllers.

### macOS AVR serial-port troubleshooting

For the AVR build only, Caterina should appear as a USB serial port such as
`/dev/cu.usbmodem...`. If QMK reports `/dev/ttys000` and then
`Resource temporarily unavailable`, cancel with `Ctrl+C`; QMK selected a
terminal pseudo-device. Close serial monitors and use the actual
`/dev/cu.usbmodem...` port. List likely ports with:

```sh
ls /dev/cu.usbmodem*
```

If needed, enter Caterina bootloader and immediately flash directly:

```sh
avrdude -p atmega32u4 -c avr109 -P /dev/cu.usbmodemXYZ \
  -U flash:w:sofle_rev1_Sushrit_Lawliet.hex
```

Replace `XYZ` with the port suffix. The warning that AVRDUDE config version
7.3 differs from AVRDUDE 8.3 is separate from the port error.

## Mode and modifier behavior

QMK estimates the host OS from USB setup traffic when the keyboard connects.
Detection is best-effort. macOS/iOS select Mac mode; Windows/Linux select PC
mode. Tap the OS key in the Caps Lock position on either base layout to override
the detected mode. The override stays active until the next USB reconnect. If
detection is unsure, the saved mode is retained. The actual Caps Lock key is on
Raise.

| Active mode | Physical Ctrl position sends | Physical GUI position sends |
| --- | --- | --- |
| PC | Ctrl | Win/Super |
| Mac | Command | Control |

```mermaid
flowchart LR
    H[USB host detected] --> C{Detected family}
    C -->|macOS or iOS| M[Mac mode<br/>Ctrl and GUI positions swapped]
    C -->|Windows or Linux| P[PC mode<br/>standard Ctrl and GUI positions]
    C -->|unknown| S[Keep saved mode]
    K[Tap OS key<br/>Caps Lock position] --> O[Manual mode override]
    O --> R[Next USB reconnect]
    R --> H
```

## Layers and key mapping

The second base is a **Function** layer, not Colemak: it has F keys and an arrow
cluster while retaining QWERTY letter positions. Adjust selects a base layer or
manually toggles the OS mode. Hold Lower and Raise together for Adjust.

```mermaid
flowchart TB
    Q[QWERTY base] <-->|Adjust: choose base| F[Function base]
    Q -->|hold Lower| L[Lower: symbols and arrows]
    Q -->|hold Raise| R[Raise: navigation and editing]
    F -->|hold Lower| L
    F -->|hold Raise| R
    L -->|Lower + Raise held| A[Adjust: boot, base select, OS toggle, media]
    R -->|Lower + Raise held| A
    A -->|release both| B[Return to selected base]
```

| Layer | Main contents |
| --- | --- |
| QWERTY | Number row, QWERTY letters, OS toggle in Caps Lock position |
| Function | F1–F10, arrows on the right home row, OS toggle in Caps Lock position |
| Lower | Number/symbol row and arrow keys on the right home row |
| Raise | Insert, screenshot, word/line navigation, arrows, delete/backspace, Caps Lock, undo/cut/copy/paste |
| Adjust | Bootloader, QWERTY/Function selection, OS toggle, volume and media controls |

The left encoder changes volume; the right encoder sends Page Down/Page Up.

## OLED guide

Each OLED is a 128×32 panel mounted in portrait. The UI rotates both panels to
32×128, giving five characters across and sixteen text rows. The master screen
is the live status card; the other screen is a short controls guide. Short
labels and separators keep each screen readable without scrolling.

```text
MASTER / LIVE STATUS      SECONDARY / QUICK GUIDE
┌─────┐                   ┌─────┐
│SOFLE│                   │GUIDE│
│-----│                   │-----│
│HOST │                   │OSKEY│
│MACOS│                   │TAP  │
│-----│                   │SWAP │
│MODE │                   │MODE │
│MAC  │                   │-----│
│AUTO │                   │LOWER│
│-----│                   │+    │
│MAP  │                   │RAISE│
│QWRTY│                   │= ADJ│
│LAYER│                   │-----│
│BASE │                   │CAPS │
│-----│                   │KEY  │
│CAPS │                   │ON   │
│OFF  │                   │RAISE│
└─────┘                   └─────┘
```

The live card uses `MACOS`, `IOS`, `WIN`, `LINUX`, or `UNK` for the detected
host; `MAC` or `PC` for the active modifier mode; `AUTO`, `MAN`, or `SAVED` for
how that mode was selected; and `QWRTY` or `FUNC` for the base layout. `CAPS`
shows the host LED state, separate from OS mode.

## Clean rebuild

```sh
qmk compile -c -kb sofle/rev1 -km Sushrit_Lawliet
```

Add `-e CONVERT_TO=sparkfun_pm2040` to clean-build for the SparkFun RP2040.
