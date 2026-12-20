#ifndef ROOMS_DATA_H
#define ROOMS_DATA_H

#include "bn_regular_bg_items_z1_r01.h"
#include "bn_regular_bg_items_z1_r02.h"
#include "bn_regular_bg_items_z1_r03.h"
#include "bn_regular_bg_items_z1_r04.h"
#include "bn_regular_bg_items_z1_r05.h"
#include "bn_regular_bg_items_z1_r06.h"
#include "bn_regular_bg_items_z1_r07.h"
#include "bn_regular_bg_items_z1_r08.h"
#include "bn_regular_bg_items_z1_r09.h"
#include "bn_regular_bg_items_z1_r10.h"
#include "bn_regular_bg_items_z1_r11.h"
#include "bn_regular_bg_items_z1_r12.h"
#include "bn_regular_bg_items_z1_r13.h"
#include "bn_regular_bg_items_z1_r14.h"
#include "bn_regular_bg_items_z1_r15.h"
#include "bn_regular_bg_items_z1_r16.h"
#include "bn_regular_bg_items_z2_r01.h"
#include "bn_regular_bg_items_z2_r02.h"
#include "bn_regular_bg_items_z2_r03.h"
#include "bn_regular_bg_items_z2_r04.h"
#include "bn_regular_bg_items_z2_r05.h"
#include "bn_regular_bg_items_z2_r06.h"
#include "bn_regular_bg_items_z2_r07.h"
#include "bn_regular_bg_items_z2_r08.h"
#include "bn_regular_bg_items_z2_r09.h"
#include "bn_regular_bg_items_z2_r10.h"
#include "bn_regular_bg_items_z2_r11.h"
#include "bn_regular_bg_items_z2_r12.h"
#include "bn_regular_bg_items_z2_r13.h"
#include "bn_regular_bg_items_z2_r14.h"
#include "bn_regular_bg_items_z2_r15.h"
#include "bn_regular_bg_items_z2_r16.h"

namespace rooms
{
    struct platform_data { int x1; int x2; int top; };
    struct enemy_data { int kind; int x; int y; int min_x; int max_x; };
    struct room_data
    {
        const platform_data* platforms;
        int platform_count;
        const enemy_data* enemies;
        int enemy_count;
        int left;    // sala a la que lleva el borde izquierdo (-1 = ninguna)
        int right;   // sala a la que lleva el borde derecho (-2 = puerta de la zona)
        int down;    // sala a la que se llega al caer
    };
    struct zone_extra { int boss_min_x; int boss_max_x; int boss_top; int door_x; int door_top; };

    constexpr platform_data z1_r01_platforms[] = { {-120, -60, -13}, {15, 63, -13}, {75, 120, 12}, {-49, -1, 19}, {-11, 83, 55}, {-115, -60, 56} };
    constexpr enemy_data z1_r01_enemies[] = { {0, 0, 0, 0, 0} };
    constexpr platform_data z1_r02_platforms[] = { {-64, -16, -13}, {59, 120, -13}, {-120, -76, 12}, {0, 48, 19}, {-84, 10, 55}, {59, 114, 56} };
    constexpr enemy_data z1_r02_enemies[] = { {0, -37, 55, -76, 2}, {1, 60, -58, -110, 110} };
    constexpr platform_data z1_r03_platforms[] = { {-120, -38, 4}, {55, 114, 4}, {-26, 35, 43} };
    constexpr enemy_data z1_r03_enemies[] = { {0, -79, 4, -112, -46}, {0, 4, 43, -18, 27} };
    constexpr platform_data z1_r04_platforms[] = { {-16, 43, 4}, {58, 120, 34}, {-97, -36, 43} };
    constexpr enemy_data z1_r04_enemies[] = { {0, 89, 34, 66, 112}, {1, -60, -41, -110, 110} };
    constexpr platform_data z1_r05_platforms[] = { {-120, -77, -16}, {20, 79, -16}, {95, 120, 14}, {-60, -2, 23}, {-120, -75, 69}, {-11, 100, 69} };
    constexpr enemy_data z1_r05_enemies[] = { {0, 44, 69, -3, 92}, {0, 49, -16, 28, 71} };
    constexpr platform_data z1_r06_platforms[] = { {-25, 34, 3}, {-105, -39, 49}, {40, 76, 49}, {94, 120, 49} };
    constexpr enemy_data z1_r06_enemies[] = { {0, -72, 49, -97, -47}, {1, 60, -42, -110, 110} };
    constexpr platform_data z1_r07_platforms[] = { {59, 120, -6}, {-96, -37, 3}, {-48, 64, 49} };
    constexpr enemy_data z1_r07_enemies[] = { {0, 8, 49, -40, 56}, {0, 89, -6, 67, 112}, {1, -60, -51, -110, 110} };
    constexpr platform_data z1_r08_platforms[] = { {-83, -23, -17}, {79, 120, -17}, {1, 62, 24}, {-108, 11, 72}, {78, 112, 73} };
    constexpr enemy_data z1_r08_enemies[] = { {0, -49, 72, -100, 3} };
    constexpr platform_data z1_r09_platforms[] = { {-109, -80, -13}, {17, 44, -13}, {75, 112, 12}, {-48, -2, 19}, {-10, 82, 55}, {-113, -60, 56} };
    constexpr enemy_data z1_r09_enemies[] = { {0, 36, 55, -2, 74}, {0, -87, 56, -105, -68} };
    constexpr platform_data z1_r10_platforms[] = { {-120, -60, -13}, {15, 63, -13}, {75, 120, 12}, {-49, -1, 19}, {-11, 83, 55}, {-115, -60, 56} };
    constexpr enemy_data z1_r10_enemies[] = { {0, 36, 55, -3, 75}, {1, 60, -58, -110, 110} };
    constexpr platform_data z1_r11_platforms[] = { {-120, -60, -13}, {16, 63, -13}, {75, 120, 12}, {-49, -1, 19}, {-11, 83, 55}, {-114, -60, 56} };
    constexpr enemy_data z1_r11_enemies[] = { {0, 36, 55, -3, 75}, {0, -90, -13, -112, -68} };
    constexpr platform_data z1_r12_platforms[] = { {-110, -60, -13}, {15, 63, -13}, {75, 120, 12}, {-49, -1, 19}, {-11, 83, 55}, {-114, -60, 56} };
    constexpr enemy_data z1_r12_enemies[] = { {0, 36, 55, -3, 75} };
    constexpr platform_data z1_r13_platforms[] = { {-55, -18, -13}, {59, 109, -13}, {-114, -76, 12}, {0, 48, 19}, {-83, 10, 55}, {59, 113, 56} };
    constexpr enemy_data z1_r13_enemies[] = { {0, -37, 55, -75, 2}, {0, 86, 56, 67, 105}, {1, -60, -58, -110, 110} };
    constexpr platform_data z1_r14_platforms[] = { {-55, -8, -13}, {69, 120, -13}, {4, 50, 12}, {-120, -72, 19}, {-82, 12, 55} };
    constexpr enemy_data z1_r14_enemies[] = { {0, -35, 55, -74, 4}, {0, 94, -13, 77, 112}, {0, -96, 19, -112, -80}, {1, 0, -58, -110, 110} };
    constexpr platform_data z1_r15_platforms[] = { {-84, 1, -13}, {78, 120, -13}, {20, 67, 12}, {-120, -94, 19}, {58, 120, 55}, {-84, -30, 56} };
    constexpr enemy_data z1_r15_enemies[] = { {0, 0, 0, 0, 0} };
    constexpr platform_data z1_r16_platforms[] = { {-73, 11, -13}, {86, 120, -13}, {-120, -70, 12}, {22, 71, 19}, {-43, 11, 56}, {60, 120, 56} };
    constexpr enemy_data z1_r16_enemies[] = { {0, 0, 0, 0, 0} };
    constexpr room_data z1[] = {
        { z1_r01_platforms, 6, z1_r01_enemies, 0, 9, 8, 4 },
        { z1_r02_platforms, 6, z1_r02_enemies, 2, 7, 7, 7 },
        { z1_r03_platforms, 3, z1_r03_enemies, 2, 1, 1, 9 },
        { z1_r04_platforms, 3, z1_r04_enemies, 2, 7, 6, 10 },
        { z1_r05_platforms, 6, z1_r05_enemies, 2, 3, 11, 11 },
        { z1_r06_platforms, 4, z1_r06_enemies, 2, 9, 10, 0 },
        { z1_r07_platforms, 3, z1_r07_enemies, 3, 3, 13, 7 },
        { z1_r08_platforms, 5, z1_r08_enemies, 1, 3, 3, 0 },
        { z1_r09_platforms, 6, z1_r09_enemies, 2, 0, 12, 2 },
        { z1_r10_platforms, 6, z1_r10_enemies, 2, 2, 5, 8 },
        { z1_r11_platforms, 6, z1_r11_enemies, 2, 4, 2, 8 },
        { z1_r12_platforms, 6, z1_r12_enemies, 1, 4, 9, 2 },
        { z1_r13_platforms, 6, z1_r13_enemies, 3, 9, 4, 10 },
        { z1_r14_platforms, 5, z1_r14_enemies, 4, 1, 14, 8 },
        { z1_r15_platforms, 6, z1_r15_enemies, 0, -1, 15, 14 },
        { z1_r16_platforms, 6, z1_r16_enemies, 0, 14, -2, 15 },
    };
    inline const bn::regular_bg_item* const z1_bgs[] = {
        &bn::regular_bg_items::z1_r01,
        &bn::regular_bg_items::z1_r02,
        &bn::regular_bg_items::z1_r03,
        &bn::regular_bg_items::z1_r04,
        &bn::regular_bg_items::z1_r05,
        &bn::regular_bg_items::z1_r06,
        &bn::regular_bg_items::z1_r07,
        &bn::regular_bg_items::z1_r08,
        &bn::regular_bg_items::z1_r09,
        &bn::regular_bg_items::z1_r10,
        &bn::regular_bg_items::z1_r11,
        &bn::regular_bg_items::z1_r12,
        &bn::regular_bg_items::z1_r13,
        &bn::regular_bg_items::z1_r14,
        &bn::regular_bg_items::z1_r15,
        &bn::regular_bg_items::z1_r16,
    };

    constexpr platform_data z2_r01_platforms[] = { {-1, 75, -16}, {-120, -70, 2}, {-48, 54, 55}, {-102, -54, 64}, {69, 99, 64} };
    constexpr enemy_data z2_r01_enemies[] = { {0, 0, 0, 0, 0} };
    constexpr platform_data z2_r02_platforms[] = { {-76, 0, -16}, {69, 120, 2}, {-55, 47, 55}, {-100, -70, 64}, {53, 101, 64} };
    constexpr enemy_data z2_r02_enemies[] = { {0, -4, 55, -47, 39}, {1, 0, -61, -110, 110} };
    constexpr platform_data z2_r03_platforms[] = { {34, 120, 0}, {-120, -52, 22} };
    constexpr enemy_data z2_r03_enemies[] = { {0, 77, 0, 42, 112}, {0, -86, 22, -112, -60} };
    constexpr platform_data z2_r04_platforms[] = { {-37, 63, 0}, {86, 120, 22} };
    constexpr enemy_data z2_r04_enemies[] = { {0, 13, 0, -29, 55}, {1, 60, -45, -110, 110} };
    constexpr platform_data z2_r05_platforms[] = { {-1, 98, -20}, {-120, -88, 2}, {-69, -43, 3}, {-63, 67, 69}, {-120, -63, 78}, {88, 120, 80} };
    constexpr enemy_data z2_r05_enemies[] = { {0, 2, 69, -55, 59}, {0, 48, -20, 7, 90} };
    constexpr platform_data z2_r06_platforms[] = { {-120, -53, -18}, {-24, 102, 49}, {-91, -32, 60} };
    constexpr enemy_data z2_r06_enemies[] = { {0, 39, 49, -16, 94}, {1, -60, -62, -110, 110} };
    constexpr platform_data z2_r07_platforms[] = { {87, 120, -18}, {-95, 32, 49}, {51, 87, 60} };
    constexpr enemy_data z2_r07_enemies[] = { {0, -32, 49, -87, 24}, {1, 60, -62, -110, 110} };
    constexpr platform_data z2_r08_platforms[] = { {-104, 0, -21}, {92, 120, 2}, {45, 72, 3}, {-72, 63, 72} };
    constexpr enemy_data z2_r08_enemies[] = { {0, -5, 72, -64, 55} };
    constexpr platform_data z2_r09_platforms[] = { {-1, 73, -15}, {-120, -70, 2}, {-46, 53, 55}, {-98, -58, 64}, {70, 98, 64} };
    constexpr enemy_data z2_r09_enemies[] = { {0, 3, 55, -38, 45}, {0, 36, -15, 7, 65} };
    constexpr platform_data z2_r10_platforms[] = { {-1, 75, -16}, {-120, -70, 2}, {-48, 54, 55}, {-102, -54, 64}, {69, 100, 64} };
    constexpr enemy_data z2_r10_enemies[] = { {0, 3, 55, -40, 46}, {1, 0, -61, -110, 110} };
    constexpr platform_data z2_r11_platforms[] = { {-1, 75, -16}, {-120, -70, 2}, {-48, 54, 55}, {-102, -54, 64}, {69, 99, 64} };
    constexpr enemy_data z2_r11_enemies[] = { {0, 3, 55, -40, 46}, {0, 37, -16, 7, 67} };
    constexpr platform_data z2_r12_platforms[] = { {-1, 63, -15}, {-120, -70, 2}, {-46, 53, 55}, {-98, -56, 65}, {70, 96, 65} };
    constexpr enemy_data z2_r12_enemies[] = { {0, 3, 55, -38, 45} };
    constexpr platform_data z2_r13_platforms[] = { {-74, 0, -16}, {69, 120, 2}, {-54, 47, 55}, {-99, -71, 64}, {57, 97, 64} };
    constexpr enemy_data z2_r13_enemies[] = { {0, -4, 55, -46, 39}, {0, -37, -16, -66, -8}, {1, 0, -61, -110, 110} };
    constexpr platform_data z2_r14_platforms[] = { {-72, 4, -16}, {28, 120, 2}, {-120, -17, 55}, {-2, 29, 64} };
    constexpr enemy_data z2_r14_enemies[] = { {0, -69, 55, -112, -25}, {0, 74, 2, 36, 112}, {0, -34, -16, -64, -4}, {1, -60, -61, -110, 110} };
    constexpr platform_data z2_r15_platforms[] = { {66, 120, -16}, {-73, 42, 2}, {-120, -95, 55}, {87, 120, 55}, {-89, -41, 64}, {41, 72, 64} };
    constexpr enemy_data z2_r15_enemies[] = { {0, 0, 0, 0, 0} };
    constexpr platform_data z2_r16_platforms[] = { {70, 120, -16}, {-114, 1, 2}, {23, 120, 55}, {-31, 17, 64} };
    constexpr enemy_data z2_r16_enemies[] = { {0, 0, 0, 0, 0} };
    constexpr room_data z2[] = {
        { z2_r01_platforms, 5, z2_r01_enemies, 0, 5, 3, 3 },
        { z2_r02_platforms, 5, z2_r02_enemies, 2, 13, 7, 12 },
        { z2_r03_platforms, 2, z2_r03_enemies, 2, 5, 4, 10 },
        { z2_r04_platforms, 2, z2_r04_enemies, 2, 0, 6, 8 },
        { z2_r05_platforms, 6, z2_r05_enemies, 2, 2, 10, 10 },
        { z2_r06_platforms, 3, z2_r06_enemies, 2, 11, 2, 10 },
        { z2_r07_platforms, 3, z2_r07_enemies, 2, 9, 1, 1 },
        { z2_r08_platforms, 4, z2_r08_enemies, 1, 3, 11, 3 },
        { z2_r09_platforms, 5, z2_r09_enemies, 2, 9, 13, 13 },
        { z2_r10_platforms, 5, z2_r10_enemies, 2, 12, 8, 7 },
        { z2_r11_platforms, 5, z2_r11_enemies, 2, 4, 12, 3 },
        { z2_r12_platforms, 5, z2_r12_enemies, 1, 7, 5, 10 },
        { z2_r13_platforms, 5, z2_r13_enemies, 3, 0, 9, 10 },
        { z2_r14_platforms, 4, z2_r14_enemies, 4, 10, 14, 4 },
        { z2_r15_platforms, 6, z2_r15_enemies, 0, -1, 15, 14 },
        { z2_r16_platforms, 4, z2_r16_enemies, 0, 14, -2, 15 },
    };
    inline const bn::regular_bg_item* const z2_bgs[] = {
        &bn::regular_bg_items::z2_r01,
        &bn::regular_bg_items::z2_r02,
        &bn::regular_bg_items::z2_r03,
        &bn::regular_bg_items::z2_r04,
        &bn::regular_bg_items::z2_r05,
        &bn::regular_bg_items::z2_r06,
        &bn::regular_bg_items::z2_r07,
        &bn::regular_bg_items::z2_r08,
        &bn::regular_bg_items::z2_r09,
        &bn::regular_bg_items::z2_r10,
        &bn::regular_bg_items::z2_r11,
        &bn::regular_bg_items::z2_r12,
        &bn::regular_bg_items::z2_r13,
        &bn::regular_bg_items::z2_r14,
        &bn::regular_bg_items::z2_r15,
        &bn::regular_bg_items::z2_r16,
    };

    constexpr int zone_count = 2;
    inline const room_data* const zone_rooms[] = { z1, z2 };
    inline const bn::regular_bg_item* const* const zone_bg_tables[] = { z1_bgs, z2_bgs };
    constexpr zone_extra zone_extras[] = {
        { -64, -19, -13, 104, -13 },
        { -53, 22, 2, 104, -16 },
    };
}

#endif
