#include QMK_KEYBOARD_H

#ifdef LAYOUT_split_3x6_3_ex2

/*uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case SM(KC_C):
            return TAPPING_TERM;
        case SM(KC_H):
            return TAPPING_TERM;
        case ZM(KC_S):
            return TAPPING_TERM;
        case ZM(KC_R):
            return TAPPING_TERM;
        case CM(KC_I):
            return TAPPING_TERM+200;
        case CM(KC_N):
            return TAPPING_TERM+200;
        case WM(KC_E):
            return TAPPING_TERM+200;
        case WM(KC_T):
            return TAPPING_TERM+200;
        default:
            return TAPPING_TERM;
    }
}*/
/*bool get_permissive_hold(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case SM(KC_C):
            return TRUE;
        case SM(KC_H):
            return TRUE;
        case ZM(KC_S):
            return TRUE;
        case ZM(KC_R):
            return TRUE;
        case CM(KC_I):
            return TRUE;
        case CM(KC_N):
            return TRUE;
        case WM(KC_E):
            return TRUE;
        case SM(KC_T):
            return TRUE;
        default:
            // Do not select the hold action when another key is tapped.
            return false;
    }
}*/

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    
    [0] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            KC_TAB,  KC_Y,    KC_Z,     KC_U,     KC_A,   KC_Q,   DF(0),      KC_VOLU,  KC_P,    KC_B,   KC_M,   KC_L,     KC_F,     KC_J,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            KC_ESC,   SM(KC_C),ZM(KC_S), CM(KC_I),WM(KC_E), KC_O,  DF(6),      KC_VOLD,  KC_D,  WM(KC_T),CM(KC_N),ZM(KC_R),SM(KC_H),     KC_J,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            KC_CAPS,  KC_V,    KC_X,   KC_LBRC,KC_QUOTE, KC_COLON,                     KC_W,    KC_G,   KC_COMMA,  KC_DOT,  KC_K,   KC_RSFT,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                MO(7),   MO(3),   KC_SPC,      MO(3),  TD(1),   MO(8)
        //                                    `--------------------------'  `--------------------------'
    ),

    [1] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            KC_TAB,  KC_Q,    KC_W,     KC_E,     KC_R,   KC_T,   DF(0),      KC_VOLU,  KC_Y,    KC_U,   KC_I,   KC_O,     KC_P,     KC_BSPC,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            KC_LCTL, KC_A,    KC_S,     KC_D,     KC_F,   KC_G,   DF(6),      KC_VOLD,  KC_H,    KC_J,   KC_K,   KC_L,     KC_SCLN,  KC_QUOT,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            KC_LSFT, KC_Z,    KC_X,     KC_C,     KC_V,   KC_B,                        KC_N,    KC_M,   KC_COMM,  KC_DOT,  KC_SLSH,  KC_ESC,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, MO(3),  KC_SPC,      MO(3),  MO(2),   MO(9)
        //                                    `--------------------------'  `--------------------------'
    ),

        [2] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, L2_Y,     L2_U,     L2_A,   L2_Q,   DF(0),      XXXXXXX,  L2_P,    L2_B,   L2_M,   L2_L,     L2_F,     L2_J,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, L2_C,    L2_S,     L2_I,     L2_E,   L2_O,   DF(6),      XXXXXXX,  L2_D,    L2_T,   L2_N,   L2_R,     L2_H,     XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, L2_V,    L2_X,     L2_UE,    L2_AE,  L2_OE,                       L2_W,    L2_G,   L2_DOT,  L2_COM,  L2_K,     XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      MO(4),  _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
    ),


    [3] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, KC_PGDN, TD(0),   KC_UP,  KC_DELETE, KC_PGUP, DF(0),   XXXXXXX,  M4_STAR, KC_7,   KC_8,   KC_9,    M4_SLSH, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, KC_HOME, KC_LEFT,KC_DOWN,KC_RIGHT, KC_END,  XXXXXXX,    XXXXXXX,  M4_MIN,  KC_4,   KC_5,   KC_6,    KC_KP_DOT, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, KC_ESCAPE,KC_TAB,  KC_TAB,   KC_ENTER,  KC_MINUS,                 M4_PLU,  KC_1,   KC_2,   KC_3,    KC_KP_COMMA, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, KC_LALT, KC_LCTL,     KC_0,   KC_NO,   KC_TRNS
        //                                    `--------------------------'  `--------------------------'
    ),

    [4] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            KC_ESCAPE,KC_TAB,  KC_Q,     KC_W,    KC_E,   KC_R,   DF(0),      XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, KC_ESCAPE,KC_A,     KC_S,    KC_D,   KC_F,   DF(7),      XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, KC_Z,     KC_X,    KC_C,   KC_V,                        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      KC_ENT, _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
    ),

        [5] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, KC_PGDN, TD(0),    KC_UP,  KC_DELETE, KC_PGUP, DF(0),   XXXXXXX,  KC_KP_ASTERISK, KC_7,   KC_8,   KC_9,   KC_KP_SLASH, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+-------- | |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, KC_HOME, KC_LEFT, KC_DOWN, KC_RIGHT, KC_END,  DF(6),     XXXXXXX,  KC_KP_MINUS,   KC_4,   KC_5,   KC_6,   KC_KP_DOT,   XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, KC_ESCAPE,KC_TAB,  KC_TAB,   KC_ENTER,  KC_RBRC,               KC_KP_PLUS, KC_1,   KC_2,   KC_3,   KC_KP_COMMA, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, KC_LALT, KC_LCTL,     KC_0,   KC_NO,   KC_TRNS
        //                                    `--------------------------'  `--------------------------'
    ),

    [6] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, DF(0),      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, DF(6),      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      DF(5),   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, DF(5),      DF(6),  DF(1),   DF(10)
        //                                    `--------------------------'  `--------------------------'
    ),

    [7] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            LGUI(LCTL(KC_SLASH)), XXXXXXX, KC_F1,   KC_F2,   KC_F3,   KC_F4,   DF(0),      KC_VOLU,  XXXXXXX, LGUI(KC_7), LGUI(KC_8), LGUI(KC_9), XXXXXXX, LGUI(LCTL(KC_SLASH)),
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, KC_LSFT, KC_F5,   KC_F6,   KC_F7,   KC_F8,   DF(6),      KC_VOLD,  XXXXXXX, LGUI(KC_4), LGUI(KC_5), LGUI(KC_6), RGB_VAI, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, KC_F9,   KC_F10,  KC_F11,  KC_F12,                      XXXXXXX, LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), RGB_VAD, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      LGUI(KC_0), KC_BRID, KC_BRIU
        //                                    `--------------------------'  `--------------------------'
    ),

    [8] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, KC_BTN1, KC_MS_U, KC_BTN2, XXXXXXX, DF(0),      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, KC_MS_L, KC_MS_D, KC_MS_R, XXXXXXX, DF(6),      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      KC_ENT, _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
    ),

    [9] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, LALT(KC_Q), LALT(KC_UP), LALT(KC_H), DF(0), DF(0),      XXXXXXX, XXXXXXX, KC_7,   KC_8,   KC_9,   XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, LALT(KC_LEFT), LALT(KC_DOWN), LALT(KC_RIGHT), XXXXXXX, DF(6),      XXXXXXX, XXXXXXX, KC_4,   KC_5,   KC_6,   XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, RCTL(KC_1), XXXXXXX,         XXXXXXX, KC_1,   KC_2,   KC_3,   XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                RCTL(KC_2), RCTL(KC_3), KC_ENTER, KC_0, _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
    ),

    [10] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, DF(0),      XXXXXXX, XXXXXXX, RGUI(KC_U), RGUI(KC_I), RGUI(KC_O), RGUI(KC_P), RGUI(KC_LBRC),
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, DF(6),      XXXXXXX, XXXXXXX, RGUI(KC_J), RGUI(KC_K), RGUI(KC_L), RGUI(LSFT(KC_COLON)), XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                     RGUI(KC_N), XXXXXXX, XXXXXXX, XXXXXXX, RGUI(KC_SLASH), XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      KC_ENT, _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
    ),

    [11] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, DF(0),      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, RCTL(KC_L), XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, DF(7),      XXXXXXX, XXXXXXX, RCTL(KC_T), XXXXXXX, RCTL(KC_H), XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,             RCTL(KC_W), XXXXXXX, XXXXXXX, RCTL(KC_K), XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      KC_ENT, _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
    ),

    [12] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,             XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      KC_ENT, _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
    ),

    [13] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,             XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      KC_ENT, _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
    ),
    [14] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,             XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      KC_ENT, _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
    ),

    [15] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.  ,--------------------------------------------------------------.
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'  `--------+--------+--------+--------+--------+--------+--------|
            XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,             XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.  ,--------+--------+--------+--------+--------+--------+--------|
                                                KC_LGUI, _______, KC_SPC,      KC_ENT, _______, KC_RGUI
        //                                    `--------------------------'  `--------------------------'
        )};
#endif
#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [0] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [1] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [2] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [3] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [4] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [5] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [6] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [7] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [8] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [9] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [10] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [11] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [12] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [13] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [14] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
    [15] = {
        ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
        ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
        ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
        ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
    },
};
#endif