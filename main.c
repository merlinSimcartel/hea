#include <atmel_start.h>
#include <clock_config.h>
#include <stdio.h>

// DS3231 Real Time Clock functions for TWI
#include <port.h>
#include  "avr_inc/gpio.h"
#include "avr_inc/RTC_I2C.h"
#include "avr_inc/Temprature.h"
#include "avr_inc/Task.h"
#include "avr_inc/Display.h"
#include "avr_inc/UI.h"
#include "avr_inc/E2PROM.h"

extern uint8_t low_valve,low_fan, FLAG_OUT ,initial_valve,stable_valve,stable_fan,initial_fan;
#define default_low_fan 30
#define default_low_valve 40
#define default_stable_fan 50
#define default_stable_valve 60
#define default_initial_fan  30
#define default_initial_valve 40
//// Declare your global variables here
//#define DATA_REGISTER_EMPTY (1<<UDRE)
//#define RX_COMPLETE (1<<RXC)
//#define FRAMING_ERROR (1<<FE)
//#define PARITY_ERROR (1<<UPE)
//#define DATA_OVERRUN (1<<DOR)

 ////USART Receiver buffer
//#define RX_BUFFER_SIZE 8
//char rx_buffer[RX_BUFFER_SIZE];
//
//#if RX_BUFFER_SIZE <= 256
//unsigned char rx_wr_index=0,rx_rd_index=0;
//#else
//unsigned int rx_wr_index=0,rx_rd_index=0;
//#endif
//
//#if RX_BUFFER_SIZE < 256
//unsigned char rx_counter=0;
//#else
//unsigned int rx_counter=0;
//#endif

// This flag is set on USART Receiver buffer overflow
//bool rx_buffer_overflow;
//int counter = 0;

// USART Receiver interrupt service routine
//-*******************************************************
//ISR(USART2_RXC_vect)
////interrupt [USART_RXC] void usart_rx_isr(void)
//{
	//....................
//}

//

//#ifndef _DEBUG_TERMINAL_IO_
//// Get a character from the USART Receiver buffer
//#define _ALTERNATE_GETCHAR_
////#pragma used+
////*********************
//getchar();
////char getchar(void)
////{
////char data;
////while (rx_counter==0);
////data=rx_buffer[rx_rd_index++];
////#if RX_BUFFER_SIZE != 256
////if (rx_rd_index == RX_BUFFER_SIZE) rx_rd_index=0;
////#endif
//////asm("cli");
////cli();
////
////--rx_counter;
//////#asm("sei")
//////asm("sei");
////sei();
////return data;
////}
////#pragma used-
//#endif

// Standard Input/Output functions
#include <stdio.h>

 //uint8_t                   wdataa[] = {0, 1, 2, 3};
 //uint8_t                   rdataa[4];


int main(void)
{
	/* Initializes MCU, drivers and middleware */
	//extern uint8_t valve;
	//extern uint8_t fan;
	atmel_start_init();
	
	//ADC_0_test_adc_basic();
	
	//int adcvalue=0;
	//float volt=0;
	//E2PROM_Fault_Clear();
	Display_Set_Alarm();//***********************************//

	SYS_Init();//***********************************//
	Display_Set_Buzzer(0);//***********************************//
	
	
	///////////////////////////////////////////////////////////////////eeprom test
	    //FLASH_0_write_eeprom_byte(0, 20);
		//rdataa[1] = FLASH_0_read_eeprom_byte(0);
		//if (rdataa[1] == 20)
		//printf("ok20"); 
	///////////////////////////////////////////////////////////////////////eeprom test- it print ok40 
		//_delay_ms(10);
	//E2PROM_Fault_Clear();
	//fan = E2PROM_Read(EEPROM_Fan_Value);
	//valve = E2PROM_Read(EEPROM_Valve_Value);
	//printf("hello \n");
    //int BuzzerCounter=0;+++++++++
	//extern uint8_t Buzzer;
	/* Replace with your application code */
	//*****************************************
	//E2PROM_Write(EEPROM_Low_Valve,10);
	//E2PROM_Write(EEPROM_Low_Fan,40);
	
	//!!!!!!!!!!!!!!!!!
	//FLASH_0_write_eeprom_byte(0, 5);
	//_delay_ms(200);
	//low_valve =FLASH_0_read_eeprom_byte(0);
	//!!!!!!!!!!!!!!!!!
		
	//////eeprom_write_byte(EEPROM_Low_Valve,46);
	//////delay_ms(10);
    //////low_valve = eeprom_read_byte(EEPROM_Low_Valve);
	//
	low_valve = E2PROM_Read(EEPROM_Low_Valve);
	low_fan = E2PROM_Read(EEPROM_Low_Fan);
	initial_valve =E2PROM_Read(EEPROM_Initial_Valve);
	initial_fan =E2PROM_Read(EEPROM_Initial_Fan);
	stable_valve=E2PROM_Read(EEPROM_Stable_Valve);
	stable_fan=E2PROM_Read(EEPROM_Stable_Fan);
	
	
			 if (100<low_valve  || low_valve<10)
			 {
				 low_valve=default_low_valve;
			 }
			 if(100<low_fan  || low_fan<10)
			 {
				 low_fan=default_low_fan;
			 }
			 
	//printf("fan=%d , valve=%d\n",low_fan,low_valve );
	//delay_ms(1000);
	//if (100<low_valve  || low_valve<10)
	//{
		//low_valve=40;
	//}
	//if(100<low_fan  || low_fan<10)
	//{
		//low_fan=40;
	//}
	
	FLAG_OUT=1;
	//TASK_Temp_Out();
	//*******************************
	//sei();
	//oooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooo
	//E2PROM_Write(EEPROM_Low_Valve,46);
	//rdataa[1] = E2PROM_Read(EEPROM_Low_Valve);
	//if (rdataa[1] == 46)
	printf("ok46 salam mor");
	//oooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooo
	while (1) {
		
		
		//FLASH_0_test_nvmctrl_basic();
		//_delay_ms(500);
		Task_handler();
		//printf("ok");
		//printf("valve=%d",low_valve );
		 //Serial();
		
		//delay_ms(500);
		//uint8_t TimeTmp=RTC_Get_Sec();
		//if(TimeTmp>=4){
		//IO_Sparker_set_level(true);
		//TimeTmp=0;
		//}
		//else
		//IO_Sparker_set_level(false);
		  //buzzercounter++;
		  //if(buzzercounter>1000)     buzzercounter=0;
		   //Buzzer =LED_Off;
		   //IO_sparker_toggle_level();
		   //_delay_ms(1000);
		//LEDs();
		
		//Set_IO_Motor_Ctrl;
		//_delay_ms(3000);
		//Reset_IO_Motor_Ctrl;
		//_delay_ms(3000);
		//TASK_Display ();
		//printf("22");
		//TASK_Temp_Out();
		//Temprature_Update_Out ();
		//ADC_0_test_adc_basic();
		//ADC_0_OUTTEMP_adc_basic();
		
		//adcvalue=ADC_0_get_conversion(4);
		//volt=(adcvalue*5.00)/1023;
		//printf("volt=%f",volt);
		//volt2=(adcvalue*5)/65535;
		
		
	}
	//return 0;
}
