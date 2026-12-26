// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H
enum sofle_layers {
    /* _M_XYZ = Mac Os, _W_XYZ = Win/Linux */
    _QWERTY,
    _FUNCTION,
    _LOWER,
    _RAISE,
    _ADJUST,
};

enum custom_keycodes {
    KC_QWERTY = QK_USER,
    KC_FUNCTION,
    KC_OS_TOGGLE,
    KC_PRVWD,
    KC_NXTWD,
    KC_LSTRT,
    KC_LEND
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/*
 * QWERTY
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * | ESC  |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  | Bspc |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   P  |  |   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | OS   |   A  |   S  |   D  |   F  |   G  |-------.    ,-------|   H  |   J  |   K  |   L  |   ;  |  '   |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LCTL | LGUI | LALT |LOWER | /Space  /       \Enter \  |RAISE | DEL  | MENU | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */

[_QWERTY] = LAYOUT(
  KC_ESC,   KC_1,   KC_2,    KC_3,    KC_4,    KC_5,                     KC_6,    KC_7,    KC_8,    KC_9,    KC_0,  KC_BSPC,
  KC_TAB,   KC_Q,   KC_W,    KC_E,    KC_R,    KC_T,                     KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,  KC_BSLS,
  KC_OS_TOGGLE, KC_A,   KC_S,    KC_D,    KC_F,    KC_G,               KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN,  KC_QUOT,
  KC_LSFT,  KC_Z,   KC_X,    KC_C,    KC_V,    KC_B, KC_MUTE,     XXXXXXX,KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
                 KC_LCTL,KC_LGUI,KC_LALT, TL_LOWR, KC_SPC,      KC_ENT,  TL_UPPR, KC_DEL, KC_MENU, KC_RGUI
),
/*
 * FUNCTION
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |  `   |  F1  |  F2  |  F3  |  F4  |  F5  |                    |  F6  |  F7  |  F8  |  F9  |  F10 | DEL  |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | TAB  |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   [  |  ]   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | OS   |   A  |   S  |   D  |   F  |   G  |-------.    ,-------| LEFT | DOWN |  UP  | RIGHT|   ;  |  '   |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */

[_FUNCTION] = LAYOUT(
  KC_GRV,   KC_F1,   KC_F2,    KC_F3,    KC_F4,    KC_F5,                     KC_F6,    KC_F7,    KC_F8,    KC_F9,  KC_F10,  KC_DEL,
  KC_TAB,   KC_Q,   KC_W,    KC_E,    KC_R,    KC_T,                     KC_Y,    KC_U,    KC_I,    KC_O,    KC_LBRC,  KC_RBRC,
  KC_OS_TOGGLE, KC_A,   KC_S,    KC_D,    KC_F,    KC_G,               KC_LEFT,    KC_DOWN,    KC_UP,    KC_RIGHT, KC_SCLN,  KC_QUOT,
  KC_LSFT,  KC_Z,   KC_X,    KC_C,    KC_V,    KC_B, KC_MUTE,     XXXXXXX,KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
                 KC_LGUI,KC_LALT,KC_LCTL,TL_LOWR, KC_ENT,        KC_SPC,  TL_UPPR, KC_RCTL, KC_RALT, KC_RGUI
),
/*
 * LOWER
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |  `   |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   -  |  +   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | TAB  |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   [  |  ]   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | OS   |   A  |   S  |   D  |   F  |   G  |-------.    ,-------| LEFT | DOWN |  UP  | RIGHT|   ;  |  '   |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LCTL | LGUI | LALT |LOWER | /Space  /       \Enter \  |RAISE | DEL  | MENU | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */
[_LOWER] = LAYOUT(
  KC_GRV,   KC_1,   KC_2,    KC_3,    KC_4,    KC_5,                     KC_6,    KC_7,    KC_8,    KC_9,  KC_MINS,  KC_EQL,
  KC_TAB,   KC_Q,   KC_W,    KC_E,    KC_R,    KC_T,                     KC_Y,    KC_U,    KC_I,    KC_O,    KC_LBRC,  KC_RBRC,
  KC_OS_TOGGLE, KC_A,   KC_S,    KC_D,    KC_F,    KC_G,               KC_LEFT,    KC_DOWN,    KC_UP,    KC_RIGHT, KC_SCLN,  KC_QUOT,
  KC_LSFT,  KC_Z,   KC_X,    KC_C,    KC_V,    KC_B, KC_MUTE,     XXXXXXX,KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  KC_RSFT,
                 KC_LCTL,KC_LGUI,KC_LALT, TL_LOWR, KC_SPC,      KC_ENT,  TL_UPPR, KC_DEL, KC_MENU, KC_RGUI
),
/* RAISE
 * ,----------------------------------------.                    ,-----------------------------------------.
 * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Esc  | Ins  | Pscr | Menu |      |      |                    |      | PWrd |  Up  | NWrd | DLine| Bspc |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  | LAt  | LCtl |LShift|      | Caps |-------.    ,-------|      | Left | Down | Rigth|  Del | Bspc |
 * |------+------+------+------+------+------|  MUTE  |    |       |------+------+------+------+------+------|
 * |Shift | Undo |  Cut | Copy | Paste|      |-------|    |-------|      | LStr |      | LEnd |      | Shift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */
[_RAISE] = LAYOUT(
  _______, _______ , _______ , _______ , _______ , _______,                           _______,  _______  , _______,  _______ ,  _______ ,_______,
  _______,  KC_INS,  KC_PSCR,   KC_APP,  XXXXXXX, XXXXXXX,                        KC_PGUP, KC_PRVWD,   KC_UP, KC_NXTWD,C(KC_BSPC), KC_BSPC,
  _______, KC_LALT,  KC_LCTL,  KC_LSFT,  XXXXXXX, KC_CAPS,                       KC_PGDN,  KC_LEFT, KC_DOWN, KC_RGHT,  KC_DEL, KC_BSPC,
  _______, C(KC_Z), C(KC_X), C(KC_C), C(KC_V), XXXXXXX,  _______,       _______,  XXXXXXX, KC_LSTRT, XXXXXXX, KC_LEND,   XXXXXXX, _______,
                         _______, _______, _______, _______, _______,       _______, _______, _______, _______, _______
),
/* ADJUST
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | QK_BOOT|      |QWERTY|   FN  |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      |      |MACWIN|      |      |      |-------.    ,-------|      | VOLDO| MUTE | VOLUP|      |      |
 * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
 * |      |      |      |      |      |      |-------|    |-------|      | PREV | PLAY | NEXT |      |      |
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *            | LGUI | LAlt | LCTR |LOWER | /Enter  /       \Space \  |RAISE | RCTR | RAlt | RGUI |
 *            |      |      |      |      |/       /         \      \ |      |      |      |      |
 *            `----------------------------------'           '------''---------------------------'
 */
  [_ADJUST] = LAYOUT(
  XXXXXXX , XXXXXXX,  XXXXXXX ,  XXXXXXX , XXXXXXX, XXXXXXX,                     XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  QK_BOOT  , XXXXXXX,KC_QWERTY,KC_FUNCTION,XXXXXXX,XXXXXXX,                    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  XXXXXXX , XXXXXXX,KC_OS_TOGGLE, XXXXXXX,    XXXXXXX,  XXXXXXX,               XXXXXXX, KC_VOLD, KC_MUTE, KC_VOLU, XXXXXXX, XXXXXXX,
  XXXXXXX , XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX,  XXXXXXX, XXXXXXX,     XXXXXXX, XXXXXXX, KC_MPRV, KC_MPLY, KC_MNXT, XXXXXXX, XXXXXXX,
                   _______, _______, _______, _______, _______,     _______, _______, _______, _______, _______
  )
};

static bool mac_mode(void) {
    return keymap_config.swap_lctl_lgui && keymap_config.swap_rctl_rgui;
}

static os_variant_t host_os = OS_UNSURE;
static bool os_mode_override = false;

static void set_mac_mode(bool enabled) {
    if (mac_mode() == enabled) {
        return;
    }

    keymap_config.swap_lctl_lgui = enabled;
    keymap_config.swap_rctl_rgui = enabled;
    eeconfig_update_keymap(&keymap_config);
    clear_keyboard();
}

bool process_detected_host_os_user(os_variant_t detected_os) {
    host_os = detected_os;
    os_mode_override = false;
    switch (detected_os) {
        case OS_MACOS:
        case OS_IOS:
            set_mac_mode(true);
            break;
        case OS_WINDOWS:
        case OS_LINUX:
            set_mac_mode(false);
            break;
        case OS_UNSURE:
            break;
    }
    return true;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_QWERTY:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_QWERTY);
            }
            return false;
        case KC_FUNCTION:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_FUNCTION);
            }
            return false;
        case KC_OS_TOGGLE:
            if (record->event.pressed) {
                set_mac_mode(!mac_mode());
                os_mode_override = true;
            }
            return false;
        case KC_PRVWD:
            if (record->event.pressed) {
                if (keymap_config.swap_lctl_lgui) {
                    register_mods(mod_config(MOD_LALT));
                    register_code(KC_LEFT);
                } else {
                    register_mods(mod_config(MOD_LCTL));
                    register_code(KC_LEFT);
                }
            } else {
                if (keymap_config.swap_lctl_lgui) {
                    unregister_mods(mod_config(MOD_LALT));
                    unregister_code(KC_LEFT);
                } else {
                    unregister_mods(mod_config(MOD_LCTL));
                    unregister_code(KC_LEFT);
                }
            }
            break;
        case KC_NXTWD:
             if (record->event.pressed) {
                if (keymap_config.swap_lctl_lgui) {
                    register_mods(mod_config(MOD_LALT));
                    register_code(KC_RIGHT);
                } else {
                    register_mods(mod_config(MOD_LCTL));
                    register_code(KC_RIGHT);
                }
            } else {
                if (keymap_config.swap_lctl_lgui) {
                    unregister_mods(mod_config(MOD_LALT));
                    unregister_code(KC_RIGHT);
                } else {
                    unregister_mods(mod_config(MOD_LCTL));
                    unregister_code(KC_RIGHT);
                }
            }
            break;
        case KC_LSTRT:
            if (record->event.pressed) {
                if (keymap_config.swap_lctl_lgui) {
                     //CMD-arrow on Mac, but we have CTL and GUI swapped
                    register_mods(mod_config(MOD_LCTL));
                    register_code(KC_LEFT);
                } else {
                    register_code(KC_HOME);
                }
            } else {
                if (keymap_config.swap_lctl_lgui) {
                    unregister_mods(mod_config(MOD_LCTL));
                    unregister_code(KC_LEFT);
                } else {
                    unregister_code(KC_HOME);
                }
            }
            break;
        case KC_LEND:
            if (record->event.pressed) {
                if (keymap_config.swap_lctl_lgui) {
                    //CMD-arrow on Mac, but we have CTL and GUI swapped
                    register_mods(mod_config(MOD_LCTL));
                    register_code(KC_RIGHT);
                } else {
                    register_code(KC_END);
                }
            } else {
                if (keymap_config.swap_lctl_lgui) {
                    unregister_mods(mod_config(MOD_LCTL));
                    unregister_code(KC_RIGHT);
                } else {
                    unregister_code(KC_END);
                }
            }
            break;
    }
    return true;
}

// #ifdef OLED_DRIVER_ENABLE

oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    // Sofle's master OLED is rotated 270 degrees by the keyboard driver.
    // Rotate the other half the opposite way so both panels read in portrait.
    return is_keyboard_master() ? rotation : OLED_ROTATION_90;
}

static void render_host_name(void) {
    switch (host_os) {
        case OS_MACOS:   oled_write("MACOS", false); break;
        case OS_IOS:     oled_write("IOS  ", false); break;
        case OS_WINDOWS: oled_write("WIN  ", false); break;
        case OS_LINUX:   oled_write("LINUX", false); break;
        default:         oled_write("UNK  ", false); break;
    }
}

static void render_primary_oled(void) {
    oled_set_cursor(0, 0);
    oled_write("SOFLE", false);
    oled_set_cursor(0, 1);
    oled_write("-----", false);
    oled_set_cursor(0, 2);
    oled_write("HOST", false);
    oled_set_cursor(0, 3);
    render_host_name();
    oled_set_cursor(0, 4);
    oled_write("-----", false);
    oled_set_cursor(0, 5);
    oled_write("MODE", false);
    oled_set_cursor(0, 6);
    oled_write(mac_mode() ? "MAC  " : "PC   ", false);
    oled_set_cursor(0, 7);
    if (os_mode_override) {
        oled_write("MAN  ", false);
    } else if (host_os == OS_UNSURE) {
        oled_write("SAVED", false);
    } else {
        oled_write("AUTO ", false);
    }
    oled_set_cursor(0, 8);
    oled_write("-----", false);
    oled_set_cursor(0, 9);
    oled_write("MAP", false);
    oled_set_cursor(0, 10);
    switch (get_highest_layer(default_layer_state)) {
        case _QWERTY:   oled_write("QWRTY", false); break;
        case _FUNCTION: oled_write("FUNC ", false); break;
        default:        oled_write("UNK  ", false); break;
    }
    oled_set_cursor(0, 11);
    oled_write("LAYER", false);
    oled_set_cursor(0, 12);
    switch (get_highest_layer(layer_state)) {
        case _QWERTY:
        case _FUNCTION: oled_write("BASE ", false); break;
        case _RAISE:    oled_write("RAISE", false); break;
        case _LOWER:    oled_write("LOWER", false); break;
        case _ADJUST:   oled_write("ADJ  ", false); break;
        default:        oled_write("UNK  ", false); break;
    }
    oled_set_cursor(0, 13);
    oled_write("-----", false);
    oled_set_cursor(0, 14);
    oled_write("CAPS", false);
    oled_set_cursor(0, 15);
    led_t led_state = host_keyboard_led_state();
    oled_write(led_state.caps_lock ? "ON   " : "OFF  ", false);
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        render_primary_oled();
    } else {
        oled_set_cursor(0, 0);
        oled_write("GUIDE", false);
        oled_set_cursor(0, 1);
        oled_write("-----", false);
        oled_set_cursor(0, 2);
        oled_write("OSKEY", false);
        oled_set_cursor(0, 3);
        oled_write("TAP", false);
        oled_set_cursor(0, 4);
        oled_write("SWAP", false);
        oled_set_cursor(0, 5);
        oled_write("MODE", false);
        oled_set_cursor(0, 6);
        oled_write("-----", false);
        oled_set_cursor(0, 7);
        oled_write("LOWER", false);
        oled_set_cursor(0, 8);
        oled_write("+", false);
        oled_set_cursor(0, 9);
        oled_write("RAISE", false);
        oled_set_cursor(0, 10);
        oled_write("= ADJ", false);
        oled_set_cursor(0, 11);
        oled_write("-----", false);
        oled_set_cursor(0, 12);
        oled_write("CAPS", false);
        oled_set_cursor(0, 13);
        oled_write("KEY", false);
        oled_set_cursor(0, 14);
        oled_write("ON", false);
        oled_set_cursor(0, 15);
        oled_write("RAISE", false);
    }

	return 0;
}
// #endif
