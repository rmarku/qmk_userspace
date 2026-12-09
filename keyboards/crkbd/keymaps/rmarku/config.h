// Copyright 2024-2026 rmarku
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Handedness stored in EEPROM of each half (flashed with :dfu-split-left/right or `qmk flash -bl avrdude-split-left`)
#define EE_HANDS

#define TAPPING_TERM 150
// Retro tapping removed: it sent Esc/Enter after Cmd/Ctrl+mouse chords.
// Permissive hold: a nested key press (mod down, key down+up) counts as hold, even within TAPPING_TERM.
#define PERMISSIVE_HOLD

#ifdef OLED_ENABLE
#    define SPLIT_LAYER_STATE_ENABLE
#    define SPLIT_LED_STATE_ENABLE
#    define SPLIT_MODS_ENABLE
#    define SPLIT_OLED_ENABLE
#    define OLED_FONT_H "keyboards/crkbd/keymaps/rmarku/glcdfont.c"
#    define OLED_TIMEOUT 30000
#endif

#ifdef RGB_MATRIX_ENABLE
#    define RGB_MATRIX_KEYPRESSES
#    define RGB_MATRIX_SLEEP
#    define RGB_MATRIX_FRAMEBUFFER_EFFECTS
#    define RGB_MATRIX_LED_PROCESS_LIMIT (RGB_MATRIX_LED_COUNT + 4) / 5
#    define RGB_MATRIX_LED_FLUSH_LIMIT 16
// Power budget: the right half is fed through the TRRS cable; at the old cap (150/255)
// a bright effect browned out its MCU. 120/255 (~47%) is the crkbd keyboard default.
#    undef RGB_MATRIX_MAXIMUM_BRIGHTNESS
#    define RGB_MATRIX_MAXIMUM_BRIGHTNESS 120
#    define RGB_MATRIX_HUE_STEP 8
#    define RGB_MATRIX_SAT_STEP 8
#    define RGB_MATRIX_VAL_STEP 8
#    define RGB_MATRIX_SPD_STEP 10

// Effects actually compiled in (everything else is off by default)
#    define RGB_MATRIX_DEFAULT_MODE RGB_MATRIX_ALPHAS_MODS
#    define ENABLE_RGB_MATRIX_ALPHAS_MODS
#    define ENABLE_RGB_MATRIX_RAINBOW_MOVING_CHEVRON
#    define ENABLE_RGB_MATRIX_TYPING_HEATMAP
#    define ENABLE_RGB_MATRIX_DIGITAL_RAIN
#    define ENABLE_RGB_MATRIX_MULTISPLASH
#endif
