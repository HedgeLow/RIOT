/*
 * Copyright (C) 2023 Mesotic SAS
 *
 * This file is subject to the terms and conditions of the GNU Lesser
 * General Public License v2.1. See the file LICENSE in the top level
 * directory for more details.
 */

/**
 * @ingroup     cpu_nrf53
 * @{
 *
 * @file
 * @brief       nRF5340 interrupt vector definitions
 *
 * @author      Dylan Laduranty <dylan.laduranty@mesotic.com>
 *
 * @}
 */

#include <stdint.h>

#include "cpu.h"
#include "vectors_cortexm.h"

/* define a local dummy handler as it needs to be in the same compilation unit
 * as the alias definition */
void dummy_handler(void) {
    dummy_handler_default();
}

/* nRF54L15 specific interrupt vectors */
WEAK_DEFAULT void isr_swi00(void);
WEAK_DEFAULT void isr_swi01(void);
WEAK_DEFAULT void isr_swi02(void);
WEAK_DEFAULT void isr_swi03(void);
WEAK_DEFAULT void isr_spu00(void);
WEAK_DEFAULT void isr_mpc00(void);
WEAK_DEFAULT void isr_aar00_ccm00(void);
WEAK_DEFAULT void isr_ecb00(void);
WEAK_DEFAULT void isr_cracen(void);
WEAK_DEFAULT void isr_serial00(void);
WEAK_DEFAULT void isr_rramc(void);
WEAK_DEFAULT void isr_vpr00(void);
WEAK_DEFAULT void isr_ctrlap(void);
WEAK_DEFAULT void isr_cm33ss(void);
WEAK_DEFAULT void isr_timer00(void);
WEAK_DEFAULT void isr_spu10(void);
WEAK_DEFAULT void isr_timer10(void);
WEAK_DEFAULT void isr_egu10(void);
WEAK_DEFAULT void isr_radio_0(void);
WEAK_DEFAULT void isr_radio_1(void);
WEAK_DEFAULT void isr_spu20(void);
WEAK_DEFAULT void isr_serial20(void);
WEAK_DEFAULT void isr_serial21(void);
WEAK_DEFAULT void isr_serial22(void);
WEAK_DEFAULT void isr_egu20(void);
WEAK_DEFAULT void isr_timer20(void);
WEAK_DEFAULT void isr_timer21(void);
WEAK_DEFAULT void isr_timer22(void);
WEAK_DEFAULT void isr_timer23(void);
WEAK_DEFAULT void isr_timer24(void);
WEAK_DEFAULT void isr_pdm20(void);
WEAK_DEFAULT void isr_pdm21(void);
WEAK_DEFAULT void isr_pwm20(void);
WEAK_DEFAULT void isr_pwm21(void);
WEAK_DEFAULT void isr_pwm22(void);
WEAK_DEFAULT void isr_saadc(void);
WEAK_DEFAULT void isr_nfct(void);
WEAK_DEFAULT void isr_temp(void);
WEAK_DEFAULT void isr_gpiote20_0(void);
WEAK_DEFAULT void isr_gpiote20_1(void);
WEAK_DEFAULT void isr_tampc(void);
WEAK_DEFAULT void isr_i2s20(void);
WEAK_DEFAULT void isr_qdec20(void);
WEAK_DEFAULT void isr_qdec21(void);
WEAK_DEFAULT void isr_grtc_0(void);
WEAK_DEFAULT void isr_grtc_1(void);
WEAK_DEFAULT void isr_grtc_2(void);
WEAK_DEFAULT void isr_grtc_3(void);
WEAK_DEFAULT void isr_spu30(void);
WEAK_DEFAULT void isr_serial30(void);
WEAK_DEFAULT void isr_clock_power(void);
WEAK_DEFAULT void isr_comp_lpcomp(void);
WEAK_DEFAULT void isr_wdt30(void);
WEAK_DEFAULT void isr_wdt31(void);
WEAK_DEFAULT void isr_gpiote30_0(void);
WEAK_DEFAULT void isr_gpiote30_1(void);

/* CPU specific interrupt vector table */
ISR_VECTOR(1) const isr_t vector_cpu[CPU_IRQ_NUMOF] = {
 [28] = isr_swi00,
 [29] = isr_swi01,
 [30] = isr_swi02,
 [31] = isr_swi03,
 [64] = isr_spu00,
 [65] = isr_mpc00,
 [70] = isr_aar00_ccm00,
 [71] = isr_ecb00,
 [72] = isr_cracen,
 [74] = isr_serial00,
 [75] = isr_rramc,
 [76] = isr_vpr00,
 [82] = isr_ctrlap,
 [84] = isr_cm33ss,
 [85] = isr_timer00,
 [128] = isr_spu10,
 [133] = isr_timer10,
 [135] = isr_egu10,
 [138] = isr_radio_0,
 [139] = isr_radio_1,
 [192] = isr_spu20,
 [198] = isr_serial20,
 [199] = isr_serial21,
 [200] = isr_serial22,
 [201] = isr_egu20,
 [202] = isr_timer20,
 [203] = isr_timer21,
 [204] = isr_timer22,
 [205] = isr_timer23,
 [206] = isr_timer24,
 [208] = isr_pdm20,
 [209] = isr_pdm21,
 [210] = isr_pwm20,
 [211] = isr_pwm21,
 [212] = isr_pwm22,
 [213] = isr_saadc,
 [214] = isr_nfct,
 [215] = isr_temp,
 [218] = isr_gpiote20_0,
 [219] = isr_gpiote20_1,
 [220] = isr_tampc,
 [221] = isr_i2s20,
 [224] = isr_qdec20,
 [225] = isr_qdec21,
 [226] = isr_grtc_0,
 [227] = isr_grtc_1,
 [228] = isr_grtc_2,
 [229] = isr_grtc_3,
 [256] = isr_spu30,
 [260] = isr_serial30,
 [261] = isr_clock_power,
 [262] = isr_comp_lpcomp,
 [264] = isr_wdt30,
 [265] = isr_wdt31,
 [268] = isr_gpiote30_0,
 [269] = isr_gpiote30_1,
};
