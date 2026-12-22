#include QMK_KEYBOARD_H

#include "custom_tap_hold.h"

static bool th_unicode_key(keyrecord_t *record, uint16_t key, uint32_t unicode) {
    if (record->tap.count > 0 && record->event.pressed) {
        tap_code16(key);
        return false;
    } else if (record->event.pressed) {
        register_unicode(unicode);
        return false;
    }

    // Process all other keycodes normally
    return true;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
    case ACUTE_HOLD:
        return th_unicode_key(record, KC_QUOTE, 0x301);
    case GRAVE_HOLD:
        return th_unicode_key(record, KC_GRV, 0x300);
    default:
        // Process all other keycodes normally
        return true;
  }
}
