#include "stm32f10x.h"                  // Device header
#include "OLED.h"
#include "HCSR04.h"
#include "Delay.h"

uint16_t T;

int main(void)
{
	OLED_Init();
	HCSR04_Init();
	
	OLED_ShowString(1, 1, "distance:");
	OLED_ShowString(1, 13, "cm");
	
	while (1)
	{
		T = HCSR04_GetValue();
		OLED_ShowNum(1, 10, T, 3);
		Delay_ms(100);
	}
}
