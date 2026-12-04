#pragma once

#define RGB_MATRIX_MAXIMUM_BRIGHTNESS 128
#define ENABLE_RGB_MATRIX_SOLID_COLOR

// Enable Light Layers implementation
#define RGBLIGHT_LAYERS
// Allow Light Layers to override RGB off configuration
#define RGBLIGHT_LAYERS_OVERRIDE_RGB_OFF

#define SPLIT_LAYER_STATE_ENABLE
#define SPLIT_LED_STATE_ENABLE
#define SPLIT_MODS_ENABLE 
#define SPLIT_TRANSACTION_IDS_USER CAPS_WORD_SYNC

// https://docs.qmk.fm/#/tap_hold
#define PERMISSIVE_HOLD
