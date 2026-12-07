/* Copyright 2019 Thomas Baart <thomas@splitkb.com>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <http://www.gnu.org/licenses/>.
 */
#include QMK_KEYBOARD_H
#include "transactions.h"
enum layers {
    _BASE = 0,
    _SYMBOLS,
    _NUMBERS,
    _FKEYS,
    _NAV,
    _SPECIAL,
};

enum custom_keycodes {
    // SAFE_RANGE ensures that custom keycode doesn't conflict with QMK's built-in keycodes.
    NIGHT_MODE = SAFE_RANGE,
};

enum led_index {
    // Left half - top row
    LED_FN = 24,
    LED_Q = 23,
    LED_W = 22,
    LED_E = 21,
    LED_R = 20,
    LED_T = 19,

    // Left half - home row
    LED_LCTRL = 18,
    LED_A = 17,
    LED_S = 16,
    LED_D = 15,
    LED_F = 14,
    LED_G = 13,

    // Left half - bottom row
    LED_LSHIFT = 12,
    LED_Z = 11,
    LED_X = 10,
    LED_C = 9,
    LED_V = 8,
    LED_B = 7,

    // Left half - upper thumb and encoder
    L_THUMB_UPPER = 6,
    L_ENCODER = 5,

    // Left half - lower thumb keys
    L_THUMB_4 = 4,
    L_THUMB_3 = 3,
    L_THUMB_2 = 2,
    L_THUMB_1 = 1,
    L_THUMB_0 = 0,

    // Right half - top row
    LED_Y = 50,
    LED_U = 51,
    LED_I = 52,
    LED_O = 53,
    LED_P = 54,
    LED_CAPS = 55,

    // Right half - home row
    LED_H = 44,
    LED_J = 45,
    LED_K = 46,
    LED_L = 47,
    LED_SEMICOLON = 48,
    LED_QUOTE = 49,

    // Right half - bottom row
    LED_N = 38,
    LED_M = 39,
    LED_COMMA = 40,
    LED_PERIOD = 41,
    LED_EQUAL = 42,
    LED_RSHIFT = 43,

    // Right half - upper thumb and encoder
    R_THUMB_UPPER = 37,
    R_ENCODER = 36,

    // Right half - lower thumb keys
    R_THUMB_0 = 31,
    R_THUMB_1 = 32,
    R_THUMB_2 = 33,
    R_THUMB_3 = 34,
    R_THUMB_4 = 35,
};

// Note: LAlt/Enter (ALT_ENT) is not the same thing as the keyboard shortcut Alt+Enter.
// The notation `mod/tap` denotes a key that activates the modifier `mod` when held down, and
// produces the key `tap` when tapped (i.e. pressed and released).
// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_BASE] = LAYOUT(LT(_FKEYS, KC_ESC), KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, CW_TOGG,
            KC_LCTL, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN, RCTL_T(KC_QUOT),
            KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, LCTL(KC_S), LT(4,MS_BTN2), MS_BTN1, LCTL(KC_V), KC_N, KC_M, KC_COMM, KC_DOT, KC_EQL, KC_RSFT,
            KC_LGUI, MO(1), LT(2,KC_BSPC), LT(4,KC_ENT), LCTL(KC_C), LCTL(KC_X), LT(5,KC_TAB ), KC_SPC, TG(2), KC_RALT),
  [_SYMBOLS] = LAYOUT(KC_NO, KC_PSLS, KC_EXLM, KC_QUES, KC_HASH, KC_PAST, KC_DLR, KC_NO, KC_AMPR, KC_PIPE, KC_BSLS, KC_GRV,
            KC_TRNS, KC_AT, KC_LT, KC_LBRC, KC_LPRN, KC_LCBR, KC_RCBR, KC_RPRN, KC_RBRC, KC_GT, KC_TRNS, KC_TRNS,
            KC_TRNS, KC_PERC, KC_CIRC, RCTL(KC_SLSH), KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_UNDS, KC_PMNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
            KC_NO, KC_NO, KC_BSPC, KC_ENT, KC_NO, KC_TAB, TO(0), KC_TRNS, KC_TRNS, KC_RALT),
  [_NUMBERS] = LAYOUT(KC_NO, KC_SLSH, KC_EXLM, KC_QUES, KC_HASH, KC_PDOT, KC_DLR, KC_P7, KC_P8, KC_P9, KC_BSLS, KC_GRV,
            KC_TRNS, KC_AT, KC_LT, KC_LBRC, KC_LPRN, KC_LCBR, KC_P0, KC_P1, KC_P2, KC_P3, KC_SCLN, KC_TRNS,
            KC_TRNS, KC_PERC, KC_CIRC, NIGHT_MODE, KC_DEL, KC_PCMM, KC_NO, KC_NO, KC_NO, KC_NO, KC_MINS, KC_P4, KC_P5, KC_P6, KC_EQL, KC_TRNS,
            KC_NO, KC_NO, KC_BSPC, KC_ENT, KC_NO, KC_TAB, TO(0), KC_SPC, KC_TRNS, KC_RALT),
  [_FKEYS] = LAYOUT(KC_TRNS, KC_NO, KC_NO, KC_NO, KC_NO, EE_CLR, KC_NO, KC_F7, KC_F8, KC_F9, KC_F10, KC_NO,
            KC_LCTL, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_F1, KC_F2, KC_F3, KC_F11, KC_RCTL,
            KC_TRNS, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_F4, KC_F5, KC_F6, KC_F12, KC_TRNS,
            KC_NO, KC_NO, KC_BSPC, KC_ENT, KC_NO, KC_NO, TO(0), KC_SPC, KC_NO, KC_RALT),
  [_NAV] = LAYOUT(KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_HOME, KC_NO, KC_UP, KC_NO, KC_PGUP, KC_NO,
            KC_LCTL, KC_NO, KC_NO, KC_DEL, KC_ENT, KC_TAB, KC_END, KC_LEFT, KC_DOWN, KC_RGHT, KC_PGDN, KC_RCTL,
            KC_TRNS, KC_NO, KC_NO, KC_NO, KC_DEL, KC_NO, KC_NO, KC_ENT, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_TRNS,
            KC_NO, KC_NO, KC_BSPC, KC_NO, KC_ENT, KC_TAB, TO(0), KC_SPC, KC_NO, KC_RALT),
  [_SPECIAL] = LAYOUT(KC_NO, KC_APP, KC_LGUI, KC_ESC, KC_NO, KC_NO, LCA(KC_DEL), KC_NO, KC_NO, KC_NO, KC_NO, KC_CAPS,
            KC_LCTL, KC_NO, KC_NO, KC_DEL, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_RCTL,
            KC_TRNS, RCTL(KC_PSCR), KC_PSCR, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_MUTE, KC_VOLD, KC_VOLU, KC_F12, KC_TRNS,
            KC_NO, KC_NO, KC_BSPC, KC_ENT, KC_NO, KC_NO, TO(0), KC_SPC, KC_NO, KC_RALT)
// /*
//  * Layer template
//  *
//  * ,-------------------------------------------.                              ,-------------------------------------------.
//  * |        |      |      |      |      |      |                              |      |      |      |      |      |        |
//  * |--------+------+------+------+------+------|                              |------+------+------+------+------+--------|
//  * |        |      |      |      |      |      |                              |      |      |      |      |      |        |
//  * |--------+------+------+------+------+------+-------------.  ,-------------+------+------+------+------+------+--------|
//  * |        |      |      |      |      |      |      |      |  |      |      |      |      |      |      |      |        |
//  * `----------------------+------+------+------+------+------|  |------+------+------+------+------+----------------------'
//  *                        |      |      |      |      |      |  |      |      |      |      |      |
//  *                        |      |      |      |      |      |  |      |      |      |      |      |
//  *                        `----------------------------------'  `----------------------------------'
//  */
//     [_LAYERINDEX] = LAYOUT(
//       _______, _______, _______, _______, _______, _______,                                     _______, _______, _______, _______, _______, _______,
//       _______, _______, _______, _______, _______, _______,                                     _______, _______, _______, _______, _______, _______,
//       _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
//                                  _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
//     ),
};
/* The default rotary encoder code can be found at the bottom of qmk_firmware/keyboards/splitkb/kyria/rev1/rev1.c
 * These default settings can be overriden by your own settings in your keymap.c
 * For your convenience, here's a copy of those settings so that you can uncomment them if you wish to apply your own modifications.
 * DO NOT edit the rev1.c file; instead override the weakly defined default functions by your own.
 */
#ifdef ENCODER_ENABLE
bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index == 0) {
        // Horizontal mouse control
        if (clockwise) {
            tap_code(MS_RGHT);
        } else {
            tap_code(MS_LEFT);
        }
    } else if (index == 1) {
        // mouse up/down, mouse wheel up/down
        if (clockwise) {
            if(get_highest_layer(layer_state) == _NAV) {
                tap_code(MS_WHLD);
            } else {
                tap_code(MS_DOWN);
            }
        } else {
            if(get_highest_layer(layer_state) == _NAV) {
                tap_code(MS_WHLU);
            } else {
                tap_code(MS_UP);
            }
        }
    }
    return false;
}
#endif
layer_state_t layer_state_set_user(layer_state_t state){
    return state;
}

bool set_rgb(int index, uint8_t hue, uint8_t sat, uint8_t val){
    // Using HSV and then converting to RGB allows the brightness
    // to be limited (important when using the WS2812 driver).
    HSV hsv = {hue, sat, val};
    if (hsv.v > 0) {
        hsv.v = 128;
    }
    RGB rgb = hsv_to_rgb(hsv);
    rgb_matrix_set_color(index, rgb.r, rgb.g, rgb.b);
    return false;
}
bool set_rgb_all(uint8_t hue, uint8_t sat, uint8_t val){
    // Using HSV and then converting to RGB allows the brightness
    // to be limited (important when using the WS2812 driver).
    HSV hsv = {hue, sat, val};
    if (hsv.v > 0) {
        hsv.v = 128;
    }
    RGB rgb = hsv_to_rgb(hsv);
    rgb_matrix_set_color_all(rgb.r, rgb.g, rgb.b);
    return false;
}

// This code block syncs the 2 halves for RGB indicators based on 
// whether caps lock/caps word is active and whether night mode is active
typedef struct {
    bool caps_word;
    bool night_mode;
    // speakers_mutedonly tracks toggle state. If muted without this keyboard, this toggle may become out of sync.
    bool speakers_muted; 
} lighting_state_t;

static lighting_state_t lighting_state = {false, false, false};

void lighting_sync_handler(uint8_t in_buflen, const void* in_data,
                           uint8_t out_buflen, void* out_data) {
    lighting_state = *(const lighting_state_t*)in_data;
}

void keyboard_post_init_user(void) {
    transaction_register_rpc(LIGHTING_SYNC, lighting_sync_handler);
}

void housekeeping_task_user(void) {
    if (is_keyboard_master()) {
        static uint32_t last_sync = 0;

        if (timer_elapsed32(last_sync) >= 50) {
            last_sync = timer_read32();
            lighting_state.caps_word = is_caps_word_on();

            transaction_rpc_send(
                LIGHTING_SYNC,
                sizeof(lighting_state),
                &lighting_state
            );
        }
    }
}
// end lighting sync code

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_MUTE:
            // Toggle speakers_muted state when the mute key is pressed. 
            if (record->event.pressed) {
                lighting_state.speakers_muted = !lighting_state.speakers_muted;
            }
            return true;
        case NIGHT_MODE:
            // Toggle night mode when the key is pressed. Most LEDs will be turned off.
            if (record->event.pressed) {
                lighting_state.night_mode = !lighting_state.night_mode;
            }
            return false;
    }
    return true;
}

bool rgb_matrix_indicators_user(void) {
    if (lighting_state.night_mode) {
        set_rgb_all(HSV_BLACK);
        set_rgb(L_THUMB_2, HSV_RED);
        set_rgb(LED_C, HSV_RED);
        if (lighting_state.speakers_muted) {
            set_rgb(LED_M, HSV_RED);
        }
        return false;
    }

    bool caps = host_keyboard_led_state().caps_lock;
    bool numlock = host_keyboard_led_state().num_lock;

    if (caps || lighting_state.caps_word) {
        set_rgb_all(HSV_BLACK);
        set_rgb(LED_CAPS, HSV_RED); // caps lock
        set_rgb(LED_LSHIFT, HSV_RED); // Lshift
        set_rgb(LED_RSHIFT, HSV_RED); // Rshift
    } else if (!numlock) {
        // I pretty much never want numlock off.
        // So if it IS off, make sure that is obvious.
        set_rgb_all(HSV_BLACK);
        set_rgb(R_THUMB_3, HSV_RED); // toggle number layer
    } else {
        switch (get_highest_layer(layer_state)) {
            case _BASE:
                set_rgb_all(HSV_WHITE);
                set_rgb(L_THUMB_UPPER, HSV_TEAL); // save
                set_rgb(R_THUMB_UPPER, HSV_GREEN); 
                //set_rgb(LED_FN, HSV_RED); // Fn
                set_rgb(LED_LCTRL, HSV_TEAL); // LCtrl
                set_rgb(R_THUMB_3, HSV_MAGENTA); // Num (R_THUMB_3)
                set_rgb(R_THUMB_1, HSV_TEAL); // Tab 
                set_rgb(R_THUMB_0, HSV_RED); // Cut 
                set_rgb(L_THUMB_1, HSV_GREEN); // Enter (L_THUMB_1)
                set_rgb(L_THUMB_3, HSV_GREEN); // sym
                set_rgb(LED_CAPS, HSV_PURPLE); // caps word
                if (lighting_state.speakers_muted) {
                    set_rgb(LED_M, HSV_RED);
                }
                break;
            case _SYMBOLS:
                set_rgb_all(HSV_ORANGE);
                set_rgb(L_THUMB_UPPER, HSV_ORANGE); 
                set_rgb(R_THUMB_UPPER, HSV_ORANGE); 
                set_rgb(LED_FN, HSV_BLACK); // Fn
                set_rgb(LED_V, HSV_RED); // delete
                set_rgb(LED_B, HSV_BLACK); 
                set_rgb(LED_U, HSV_BLACK); 
                set_rgb(L_THUMB_3, HSV_BLACK); // Sym 
                set_rgb(L_THUMB_2, HSV_GREEN); // Back 
                set_rgb(L_THUMB_1, HSV_WHITE); // Enter 
                set_rgb(L_THUMB_0, HSV_BLACK); // enter 
                set_rgb(R_THUMB_0, HSV_TEAL); // tab 
                set_rgb(R_THUMB_3, HSV_BLACK); // Num 
                break;
            case _NUMBERS:
                set_rgb_all(HSV_ORANGE);
                set_rgb(L_THUMB_UPPER, HSV_MAGENTA); 
                set_rgb(R_THUMB_UPPER, HSV_MAGENTA); 
                set_rgb(LED_V, HSV_BLACK); 
                set_rgb(LED_C, HSV_BLACK);
                set_rgb(LED_Y, HSV_TEAL); // $
                set_rgb(LED_N, HSV_TEAL); // -_
                set_rgb(LED_T, HSV_TEAL); // .
                set_rgb(LED_B, HSV_TEAL); // ,
                set_rgb(LED_U, HSV_MAGENTA); // 7
                set_rgb(LED_I, HSV_MAGENTA); // 8
                set_rgb(LED_O, HSV_MAGENTA); // 9
                set_rgb(LED_H, HSV_MAGENTA); // 0
                set_rgb(LED_J, HSV_MAGENTA); // 1
                set_rgb(LED_K, HSV_MAGENTA); // 2
                set_rgb(LED_L, HSV_MAGENTA); // 3
                set_rgb(LED_M, HSV_MAGENTA); // 4
                set_rgb(LED_COMMA, HSV_MAGENTA); // 5
                set_rgb(LED_PERIOD, HSV_MAGENTA); // 6
                set_rgb(L_THUMB_3, HSV_BLACK); // Sym (L_THUMB_3)
                set_rgb(L_THUMB_2, HSV_GREEN); // Back (L_THUMB_2)
                set_rgb(L_THUMB_1, HSV_WHITE); // Enter (L_THUMB_1)
                set_rgb(L_THUMB_0, HSV_BLACK); // enter (L_THUMB_0)
                set_rgb(R_THUMB_0, HSV_TEAL); // tab (R_THUMB_0)
                set_rgb(R_THUMB_3, HSV_MAGENTA); // Num (R_THUMB_3)
                set_rgb(LED_FN, HSV_BLACK); // Fn
                break;
            case _FKEYS:
                set_rgb_all(HSV_BLACK);
                set_rgb(LED_T, HSV_RED); // EEPROM reset
                set_rgb(LED_U, HSV_TEAL); // F7
                set_rgb(LED_I, HSV_TEAL); // F8
                set_rgb(LED_O, HSV_TEAL); // F9
                set_rgb(LED_P, HSV_TEAL); // F10
                set_rgb(LED_J, HSV_TEAL); // F1
                set_rgb(LED_K, HSV_TEAL); // F2
                set_rgb(LED_L, HSV_TEAL); // F3
                set_rgb(LED_SEMICOLON, HSV_TEAL); // F11
                set_rgb(LED_M, HSV_TEAL); // F4
                set_rgb(LED_COMMA, HSV_TEAL);; // F5
                set_rgb(LED_PERIOD, HSV_TEAL);; // F6
                set_rgb(LED_EQUAL, HSV_TEAL);; // F12
                set_rgb(LED_FN, HSV_TEAL); // Fn
                break;
            case _NAV:
                set_rgb_all(HSV_BLACK);
                set_rgb(L_THUMB_UPPER, HSV_TEAL);
                set_rgb(R_THUMB_UPPER, HSV_TEAL);
                set_rgb(LED_V, HSV_RED); // V - Delete
                set_rgb(LED_I, HSV_TEAL); // up arrow
                set_rgb(LED_J, HSV_TEAL); // left arrow
                set_rgb(LED_K, HSV_TEAL); // down arrow
                set_rgb(LED_L, HSV_TEAL); // right arrow
                set_rgb(LED_Y, HSV_WHITE); // home
                set_rgb(LED_H, HSV_WHITE); // end
                set_rgb(LED_P, HSV_WHITE); // page up
                set_rgb(LED_SEMICOLON, HSV_WHITE); // page down
                set_rgb(L_THUMB_0, HSV_MAGENTA); // enter (L_THUMB_0)
                set_rgb(R_THUMB_0, HSV_MAGENTA); // tab (R_THUMB_0)
                break;
            case _SPECIAL:
                set_rgb_all(HSV_BLACK);
                set_rgb(LED_W, HSV_WHITE); // win
                set_rgb(LED_Z, HSV_WHITE); // ctrl+prtscr
                set_rgb(LED_X, HSV_ORANGE); // prtscr
                set_rgb(LED_R, HSV_RED); // esc
                set_rgb(LED_Y, HSV_RED); // alt ctrl del
                set_rgb(LED_COMMA, HSV_GREEN); // Volume down
                set_rgb(LED_PERIOD, HSV_GREEN); // Volume up
                set_rgb(LED_EQUAL, HSV_TEAL); // F12
                set_rgb(LED_D, HSV_RED); // del
                set_rgb(LED_CAPS, HSV_PURPLE); // caps lock
                if (lighting_state.speakers_muted) {
                    set_rgb(LED_M, HSV_GREEN); // unmute
                } else {
                    set_rgb(LED_M, HSV_RED); // mute
                }
                break;
            default:
                set_rgb_all(HSV_BLACK);
                break;
        }
        // these are virtually the same on all layers
        set_rgb(LED_LSHIFT, HSV_WHITE); // Lshift
        set_rgb(LED_RSHIFT, HSV_WHITE); // Rshift
        set_rgb(LED_QUOTE, HSV_WHITE); // RCtrl/'
        set_rgb(R_THUMB_4, HSV_GREEN); // Alt (R_THUMB_4)
        set_rgb(R_THUMB_2, HSV_WHITE); // Space (R_THUMB_2)
        set_rgb(L_ENCODER, HSV_BLACK); // L encoder
        set_rgb(R_ENCODER, HSV_BLACK); // R encoder
        if(get_highest_layer(layer_state) != _BASE) {
            set_rgb(L_THUMB_4, HSV_BLACK); // nothing (L_THUMB_4)
            set_rgb(R_THUMB_1, HSV_WHITE); // TO(0) (R_THUMB_1)
            set_rgb(LED_LCTRL, HSV_WHITE); // LCtrl
        }
    }
    return false;
}