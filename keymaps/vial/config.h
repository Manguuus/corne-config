#pragma once

#define TAPPING_TERM 200
//#define DYNAMIC_KEYMAP_LAYER_COUNT = 20
//#define TAPPING_TERM_PER_KEY
#define PERMISSIVE_HOLD
//#define PERMISSIVE_HOLD_PER_KEY
#define QUICK_TAP_TERM 0
//#define CHORDAL_HOLD
#define VIAL_KEYBOARD_UID {0x89, 0x36, 0x2A, 0xC7, 0xFA, 0xD8, 0x89, 0x45}
#define VIAL_UNLOCK_COMBO_ROWS {0, 0}
#define VIAL_UNLOCK_COMBO_COLS {0, 1}
//Defining keys
#define SM(kc) LSFT_T(kc)
#define ZM(kc) LT(2, kc)
#define CM(kc) LCTL_T(kc)
#define WM(kc) LT(10, kc)
//#define CM(N) RCTL_T(KC_N)
//#define WM(T) LT(10, KC_T)
//#define LM(R) LT(2, KC_R)
//#define SM(H) LSFT_T(KC_H)
// ----- Layer 2 symbols -----
#define L2_Y    LSFT(KC_SLASH)
#define L2_U    RALT(KC_8)
#define L2_A    RALT(KC_9)
#define L2_Q    LSFT(KC_LBRC)

#define L2_P    LSFT(KC_1)
#define L2_B    KC_NONUS_BACKSLASH
#define L2_M    LSFT(KC_NONUS_BACKSLASH)
#define L2_L    KC_KP_EQUAL
#define L2_F    KC_KP_EQUAL
#define L2_J    LSFT(KC_6)

#define L2_SS   RALT(KC_Q)                 // was ẞ
#define L2_C    RALT(KC_MINUS)
#define L2_S    KC_KP_SLASH
#define L2_I    RALT(KC_7)
#define L2_E    RALT(KC_0)
#define L2_O    KC_KP_ASTERISK

#define L2_D    LSFT(KC_MINUS)
#define L2_T    LSFT(KC_8)
#define L2_N    LSFT(KC_9)
#define L2_R    KC_KP_MINUS
#define L2_H    LSFT(KC_DOT)

#define L2_V    KC_NONUS_HASH
#define L2_X    LSFT(KC_4)
#define L2_UE   RALT(KC_NONUS_BACKSLASH)   // was Ü
#define L2_AE   RALT(KC_RBRC)              // was Ä
#define L2_OE   LSFT(KC_EQUAL)              // was Ö

#define L2_W    KC_KP_PLUS
#define L2_G    LSFT(KC_5)
#define L2_DOT  LSFT(KC_2)
#define L2_COM  LSFT(KC_NONUS_HASH)
#define L2_K    LSFT(KC_COMMA)
// ----- Layer 4 keypad helpers -----
#define M4_STAR KC_KP_ASTERISK
#define M4_SLSH KC_KP_SLASH
#define M4_MIN  KC_KP_MINUS
#define M4_PLU  KC_KP_PLUS

/*#define L2(Y) LSFT(KC_SLASH)
#define L2(U) ALT(KC_8)
#define L2(A) RALT(KC_9)
#define L2(Q) LSFT(KC_LBRC)
#define L2(P) LSFT(KC_1)
#define L2(B) KC_NONUS_BACKSLASH
#define L2(M) LSFT(KC_NONUS_BACKSLASH)
#define L2(L) KC_KP_EQUAL
#define L2(J) LSFT(KC_6)
#define L2(ẞ) RALT(KC_Q)
#define L2(C) RALT(KC_MINUS)
#define L2(S) KC_KP_SLASH
#define L2(I) RALT(KC_7)
#define L2(E) RALT(KC_0)
#define L2(O) KC_KP_ASTERISK
#define L2(D) LSFT(KC_MINUS)
#define L2(T) LSFT(KC_8)
#define L2(N) LSFT(KC_9)
#define L2(R) KC_KP_MINUS
#define L2(H) LSFT(KC_DOT)
#define L2(V) KC_NONUS_HASH
#define L2(X) LSFT(KC_4)
#define L2(Ü) RALT(KC_NONUS_BACKSLASH)
#define L2(Ä) RALT(KC_RBRC)
#define L2(Ö) LSFT(KC_EQUAL)
#define L2(W) KC_KP_PLUS
#define L2(G) LSFT(KC_5)
#define L2(DOT) LSFT(KC_2)
#define L2(COM) LSFT(KC_NONUS_HASH)
#define L2(K) LSFT(KC_COMMA)
#define M4(STAR) KC_KP_ASTERISKs
#define M4(SLSH) KC_KP_SLASH
#define M4(MIN) KC_KP_MINUS
#define M4(PLU) KC_KP_PLUS*/