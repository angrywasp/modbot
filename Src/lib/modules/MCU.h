#ifndef __MCU_H
#define __MCU_H

//todo: MCU module comes in two flavours, with and without ADC.
//need to move this to the build script, but this is fine for now
#ifndef ADC_EN
#define ADC_EN
#endif

#ifdef ADC_EN
#include "../drivers/AD7812.h"
#define ADC_DIN 6
#define ADC_DOUT 7
#define ADC_SCLK 5
#define ADC_CONVST 4

ad7812_context_t* adc_init();
#endif

#define EEPROM_START_ADDR 32768

#endif