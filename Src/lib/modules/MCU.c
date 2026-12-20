#include "./MCU.h"

#ifdef ADC_EN

ad7812_context_t* adc_init()
{
    return ad7812_init(ADC_DIN, ADC_DOUT, ADC_SCLK, ADC_CONVST);
}

#endif
