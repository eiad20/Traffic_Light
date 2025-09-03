#include "STD_TYPES.h"
#include "BIT_MATH.h"
#include "DIO_interface.h"
#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>
uint8_t arr[10] = {
		0b11101111,  //9
		0xFF,        //8
		0b00000111,  //7
		0b11111101,  //6
		0b01101101,  // 5
		0b01100110,  // 4
		0b01001111,  // 3
		0b01011011,  // 2
		0b00000110,  // 1
		0b00111111  //0
		};
uint8_t hold[6] = {
		0b01101101,  // 5
		0b01100110,  // 4
		0b01001111,  // 3
		0b01011011,  // 2
		0b00000110,  // 1
		0b00111111  //0
		};
int main(void) {
	DIO_voidInit();

 while (1)
	{
		DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN0,DIO_HIGH);
		PORTC = 0b01011011;
		PORTD = 0b00111111;
		_delay_ms(1000);
		PORTC = 0b00000110;
		for (int i = 0; i < 10; i++)
	 	    {
			PORTD = arr[i];
			_delay_ms(1000);
		    }

		PORTC = 0b00111111;
		for (int i = 0; i < 10; i++)
				{
					PORTD = arr[i];
					_delay_ms(1000);
				}
		DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN0,DIO_LOW);
		DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN1,DIO_HIGH);
		for (int i = 0; i < 6; i++)
	     	{
							PORTD = hold[i];
							_delay_ms(1000);
			}
		DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN1,DIO_LOW);
		DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN2,DIO_HIGH);
		PORTC = 0b01011011;
				PORTD = 0b00111111;
				_delay_ms(1000);
				PORTC = 0b00000110;
				for (int i = 0; i < 10; i++)
			 	    {
					PORTD = arr[i];
					_delay_ms(1000);
				    }

				PORTC = 0b00111111;
				for (int i = 0; i < 10; i++)
						{
							PORTD = arr[i];
							_delay_ms(1000);
						}
				DIO_u8SetPinValue(DIO_u8_PORTA,DIO_u8_PIN2,DIO_LOW);

	}

}

