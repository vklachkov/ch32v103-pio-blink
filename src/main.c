#include "ch32v10x.h"
#include "debug.h"

#define LED_PORT  GPIOA
#define LED_PIN   GPIO_Pin_7

int main(void)
{
    Delay_Init();

    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);

    GPIO_InitTypeDef gpio = {
        .GPIO_Pin = LED_PIN,
        .GPIO_Speed = GPIO_Speed_2MHz,
        .GPIO_Mode = GPIO_Mode_Out_PP,
    };
    GPIO_Init(LED_PORT, &gpio);

    for (;;) {
        GPIO_SetBits(LED_PORT, LED_PIN);
        Delay_Ms(500);
        GPIO_ResetBits(LED_PORT, LED_PIN);
        Delay_Ms(500);
    }
}
