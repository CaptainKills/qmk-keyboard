#include QMK_KEYBOARD_H

// Mod-Tap
#define MOD_A    MT(MOD_LALT, KC_A)
#define MOD_S    MT(MOD_LGUI, KC_S)
#define MOD_D    MT(MOD_LSFT, KC_D)
#define MOD_F    MT(MOD_LCTL, KC_F)
#define MOD_J    MT(MOD_RCTL, KC_J)
#define MOD_K    MT(MOD_RSFT, KC_K)
#define MOD_L    MT(MOD_RGUI, KC_L)
#define MOD_SCLN MT(MOD_RALT, KC_SEMICOLON)

// Layer-Tap
#define LAY_SPC LT(L_SYM, KC_SPACE)
#define LAY_ESC LT(L_NAV, KC_ESC)
#define LAY_ENT LT(L_FUN, KC_ENTER)

#include "g/keymap_combo.h"

enum layer_t {
    L_KBD, // Alpha Layer
    L_NAV, // Navigation Layer
    L_SYM, // Symbol Layer
    L_FUN, // Function Layer
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    //        ┌────────┬────────┬────────┬────────┬────┐   ┌────┬────────┬────────┬────────┬────────┐
    //        │   q    │   w    │   e    │   r    │ t  │   │ y  │   u    │   i    │   o    │   p    │
    //        ├────────┼────────┼────────┼────────┼────┤   ├────┼────────┼────────┼────────┼────────┤
    //        │ a / 󰘳  │ s /   │ d / 󰘶  │ f / 󰘴  │ g  │   │ h  │ j / 󰘴  │ k / 󰘶  │ l /   │ ; / 󰘳  │
    //        ├────────┼────────┼────────┼────────┼────┤   ├────┼────────┼────────┼────────┼────────┤
    //        │   z    │   x    │   c    │   v    │ b  │   │ n  │   m    │   ,    │   .    │   /    │
    //        └────────┴────────┴────────┼────────┼────┤   ├────┼────────┼────────┴────────┴────────┘
    //                                   │   󱁐    │ 󱊷  │   │ 󰘲  │   󰌑    │
    //                                   └────────┴────┘   └────┴────────┘
    [L_KBD] = LAYOUT_split_3x5_2(
          KC_Q  , KC_W  , KC_E  , KC_R    , KC_T    ,     KC_Y    , KC_U    , KC_I    , KC_O   , KC_P    ,
          MOD_A , MOD_S , MOD_D , MOD_F   , KC_G    ,     KC_H    , MOD_J   , MOD_K   , MOD_L  , MOD_SCLN,
          KC_Z  , KC_X  , KC_C  , KC_V    , KC_B    ,     KC_N    , KC_M    , KC_COMM , KC_DOT , KC_SLSH ,
                                  LAY_SPC , LAY_ESC ,     CW_TOGG , LAY_ENT
    ),

    //        ┌─────┬─────┬─────┬─────┬─────┐   ┌─────┬─────┬─────┬─────┬────┐
    //        │  1  │  2  │  3  │  4  │  5  │   │  6  │  7  │  8  │  9  │ 0  │
    //        ├─────┼─────┼─────┼─────┼─────┤   ├─────┼─────┼─────┼─────┼────┤
    //        │     │     │     │     │     │   │  󰧀  │  󰦿  │  󰧇  │  󰧂  │ 󰭜  │
    //        ├─────┼─────┼─────┼─────┼─────┤   ├─────┼─────┼─────┼─────┼────┤
    //        │     │     │     │     │     │   │  -  │  /  │  ,  │  .  │ 󰹿  │
    //        └─────┴─────┴─────┼─────┼─────┤   ├─────┼─────┼─────┴─────┴────┘
    //                          │     │     │   │    │    │
    //                          └─────┴─────┘   └─────┴─────┘
    [L_NAV] = LAYOUT_split_3x5_2(
          KC_1    , KC_2    , KC_3    , KC_4    , KC_5    ,     KC_6       , KC_7          , KC_8    , KC_9     , KC_0   ,
          KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,     KC_LEFT    , KC_DOWN       , KC_UP   , KC_RIGHT , KC_BSPC,
          KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO   ,     KC_MINS    , KC_SLSH       , KC_COMM , KC_DOT   , KC_DEL ,
                                        KC_NO   , KC_TRNS ,     LCTL(KC_B) , OSM(MOD_LGUI)
    ),

    //        ┌───┬───┬───┬─────┬─────┐   ┌────┬────┬───┬───┬───┐
    //        │ ! │ @ │ { │  }  │  |  │   │ \  │ +  │ - │ * │ / │
    //        ├───┼───┼───┼─────┼─────┤   ├────┼────┼───┼───┼───┤
    //        │ # │ $ │ ( │  )  │  ~  │   │ _  │ :  │ = │ " │ ' │
    //        ├───┼───┼───┼─────┼─────┤   ├────┼────┼───┼───┼───┤
    //        │ % │ ^ │ [ │  ]  │  `  │   │ ;  │ <  │ > │ ? │ & │
    //        └───┴───┴───┼─────┼─────┤   ├────┼────┼───┴───┴───┘
    //                    │     │     │   │ 󰌒  │ 󰭜  │
    //                    └─────┴─────┘   └────┴────┘
    [L_SYM] = LAYOUT_split_3x5_2(
          KC_EXLM , KC_AT   , KC_LCBR , KC_RCBR , KC_PIPE ,     KC_BSLS , KC_PLUS , KC_MINS , KC_ASTR , KC_SLSH,
          KC_HASH , KC_DLR  , KC_LPRN , KC_RPRN , KC_TILD ,     KC_UNDS , KC_COLN , KC_EQL  , KC_DQUO , KC_QUOT,
          KC_PERC , KC_CIRC , KC_LBRC , KC_RBRC , KC_GRV  ,     KC_SCLN , KC_LT   , KC_GT   , KC_QUES , KC_AMPR,
                                        KC_TRNS , KC_NO   ,     KC_TAB  , KC_BSPC
    ),

    //        ┌─────┬─────┬─────┬─────┬─────┐   ┌─────┬─────┬─────┬─────┬─────┐
    //        │ f1  │ f2  │ f3  │ f4  │ f5  │   │ f6  │ f7  │ f8  │ f9  │ f10 │
    //        ├─────┼─────┼─────┼─────┼─────┤   ├─────┼─────┼─────┼─────┼─────┤
    //        │     │     │     │     │ f11 │   │ f12 │     │     │     │     │
    //        ├─────┼─────┼─────┼─────┼─────┤   ├─────┼─────┼─────┼─────┼─────┤
    //        │     │     │     │     │     │   │     │     │     │     │     │
    //        └─────┴─────┴─────┼─────┼─────┤   ├─────┼─────┼─────┴─────┴─────┘
    //                          │     │     │   │     │     │
    //                          └─────┴─────┘   └─────┴─────┘
    [L_FUN] = LAYOUT_split_3x5_2(
          KC_F1   , KC_F2   , KC_F3   , KC_F4   , KC_F5   ,     KC_F6   , KC_F7   , KC_F8   , KC_F9   , KC_F10 ,
          KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_F11  ,     KC_F12  , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
          KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS ,     KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS , KC_TRNS,
                                        KC_NO   , KC_NO   ,     KC_NO   , KC_TRNS
    )
};
