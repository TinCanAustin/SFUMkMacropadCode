// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include "keymap_croatian.h"
#include "sendstring_croatian.h"

enum custom_keycodes{
    CHORME,
    SPOTIFY,
    FFXIV,
    COPY,
    PASTE,
    CUT,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        CHORME, SPOTIFY, FFXIV,
        COPY, PASTE, CUT,
        KC_VOLD, KC_VOLU, KC_MUTE
    )
};

bool process_record_user(uint16_t keycode, keyrecord_t *record){
    switch (keycode)
    {
        case CHORME:
            if(record->event.pressed){
                SEND_STRING(
                    SS_TAP(X_LGUI)
                    "chrome"
                    SS_DELAY(500)
                    SS_TAP(X_ENTER)
                );
            }
            return false;
        case SPOTIFY:
            if(record->event.pressed){
                SEND_STRING(
                    SS_TAP(X_LGUI)
                    "spotify"
                    SS_DELAY(800)
                    SS_TAP(X_ENTER)
                );
            }
            return false;
        case FFXIV:
            if(record->event.pressed){
                SEND_STRING(
                    SS_TAP(X_LGUI)
                    "XIVLauncher"
                    SS_DELAY(500)
                    SS_TAP(X_ENTER)
                );
            }
            return false;
        case COPY:
            if(record->event.pressed){
                SEND_STRING(
                    SS_DOWN(X_LCTL)
                    SS_TAP(X_C)
                    SS_UP(X_LCTL)
                );
            }
            return false;
        case PASTE:
            if(record->event.pressed){
                SEND_STRING(
                    SS_DOWN(X_LCTL)
                    SS_TAP(X_V)
                    SS_UP(X_LCTL)
                );
            }
            return false;
        case CUT:
            if(record->event.pressed){
                SEND_STRING(
                    SS_DOWN(X_LCTL)
                    SS_TAP(X_V)
                    SS_UP(X_LCTL)
                );
            }
            return false;
        default:
            return true;
    }
}