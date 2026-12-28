#pragma once

#include <stdbool.h>
#include <stdint.h>

typedef struct HalTime {
    bool present;
    bool valid;
    bool low_voltage;
    bool stopped;
    bool century;
    uint16_t year;
    uint8_t month;
    uint8_t day;
    uint8_t hour;
    uint8_t minute;
    uint8_t second;
    uint8_t weekday;
} HalTime;

enum {
    HAL_TIME_PROBE_FOUND = 8,
    HAL_TIME_PROBE_REGISTERS = 9
};

typedef struct HalTimeProbe {
    uint8_t found[HAL_TIME_PROBE_FOUND];
    uint8_t count;
    bool answered;
    uint8_t registers[HAL_TIME_PROBE_REGISTERS];
} HalTimeProbe;

bool hal_time_read(HalTime *time);
void hal_time_probe(HalTimeProbe *probe);
bool hal_time_write(const HalTime *time);
