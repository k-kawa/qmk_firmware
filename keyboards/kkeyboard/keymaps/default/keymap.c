// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

// Document https://docs.qmk.fm/keycodes

#include QMK_KEYBOARD_H


// Disable overrides
//
// // CTRL + H = Backspace
// const key_override_t h_key_override = ko_make_basic(MOD_MASK_CTRL, KC_H, KC_BSPC);
//
// // This globally defines all key overrides to be used
const key_override_t *key_overrides[] = {
// 	&h_key_override,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * ┌───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┐
     * │Esc│ 1 │ 2 │ 3 │ 4 │ 5 │ _ │ _ │ _ │ 6 │ 7 │ 8 │ 9 │ 0 │ - │ = │
     * ├───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┤
     * │Tab│ Q │ W │ E │ R │ T │ _ │ _ │ _ │ Y │ U │ I │ O │ P │ [ │ ] │
     * ├───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┤
     * │Ctr| A │ S │ D │ F │ G │ _ │ _ │ _ │ H │ J │ K │ L │ ; │ ' │Ent│
     * ├───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┤
     * │Sft│ Z │ X │ C │ V │ B | _ │ _ │ B │ N │ M │ , │ . │ / │ \ │ _ |
     * ├───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┤
     * │ _ │ _ │GUI│Alt│Lng│Ctl│ _ │ _ │ _ │Sft│Ent│   │←  │ ↓ │ u | → │
     * └───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴───┘
     */
    [0] = LAYOUT_ortho_5x16(
        KC_ESC,  KC_1,    KC_2,   KC_3,    KC_4,    KC_5,                  _______, _______, _______, KC_6,                 KC_7,   KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,
        KC_TAB,  KC_Q,    KC_W,   KC_E,    KC_R,    KC_T,                  _______, _______, _______, KC_Y,                 KC_U,   KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC,
        KC_LCTL, KC_A,    KC_S,   KC_D,    KC_F,    KC_G,                  _______, _______, _______, KC_H,                 KC_J,   KC_K,    KC_L,    KC_SCLN, KC_QUOT, KC_ENT,
        KC_LSFT, KC_Z,    KC_X,   KC_C,    KC_V,    KC_B,                  _______, _______, KC_B,    KC_N,                 KC_M,   KC_COMM, KC_DOT,  KC_SLSH, KC_BSLS, KC_DEL,
        KC_GRV, _______, _______, KC_LGUI, KC_LALT, MT(MOD_LCTL, KC_SPC),  _______, _______, MO(1),   MT(MOD_LSFT, KC_SPC), KC_ENT, _______, KC_LEFT, KC_DOWN,   KC_UP, KC_RGHT
    ),
    [1] = LAYOUT_ortho_5x16(
        KC_ESC,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                _______, _______, _______, KC_F6,               KC_F7,      KC_F8,   KC_F9,     KC_F10,  KC_F11,  KC_F12,
        KC_TAB,  S(KC_1), S(KC_2), S(KC_3), S(KC_4), S(KC_5),              _______, _______, _______, S(KC_6),             S(KC_7),    S(KC_8), S(KC_9),   S(KC_0), KC_LBRC, KC_RBRC,
        KC_LCTL, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                 _______, _______, _______, KC_6,                KC_7,       KC_8,    KC_9,      KC_0,    KC_QUOT, KC_ENT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                 _______, _______, KC_B,    KC_MINS,             S(KC_MINS), KC_EQL,  S(KC_EQL), KC_SLSH, KC_BSLS, KC_DEL,
        KC_LCTL, KC_LGUI, TT(0),   KC_LALT, TT(2),   MT(KC_LCTL, KC_SPC),  _______, _______, _______, MT(KC_LSFT, KC_SPC), KC_ENT,     _______, KC_LEFT,   KC_DOWN, KC_UP,   KC_RGHT
    ),
    //[2] = LAYOUT_ortho_5x16(
    //    KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                 _______, _______, _______, KC_6,                 KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_GRV,
    //    KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                 _______, _______, _______, KC_Y,                 KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC,
    //    KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                 _______, _______, _______, KC_H,                 KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT, KC_ENT,
    //    KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                 _______, _______, KC_B,   KC_N,                 KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_BSLS, KC_DEL,
    //    KC_LCTL, KC_LGUI, TT(0),   KC_LALT, TT(2),   MT(KC_LCTL, KC_SPC),  _______, _______, _______, MT(KC_LSFT, KC_SPC),  _______,  _______,  KC_LEFT, KC_DOWN,   KC_UP, KC_RGHT
    //),
};
