#pragma once

#include <stdint.h>

#include "sort_fold_table.h"

typedef struct FoldTable {
    const FoldRun *runs;
    uint32_t run_count;
    const FoldText *texts;
    uint32_t text_count;
    const uint8_t *bytes;
} FoldTable;
