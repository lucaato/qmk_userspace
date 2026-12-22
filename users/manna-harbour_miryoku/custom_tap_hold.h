#pragma once

enum {
    U_TH_GRAVE = SAFE_RANGE,
    U_TH_ACUTE,
};

#define GRAVE_HOLD LT(0, U_TH_GRAVE)
#define ACUTE_HOLD LT(0, U_TH_ACUTE)

bool process_record_user(uint16_t keycode, keyrecord_t *record);
