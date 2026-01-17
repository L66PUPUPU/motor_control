/*
 * motor_control.c
 *
 *  Created on: Jan 13, 2026
 *      Author: 12751(L66yeeeee)
 * @license MIT License
 */

#include "../Inc/motor_control.hpp"



void motor_forward(Motor_Config* motor_ForConfig)
{
	uint8_t Cplt_message[] = "motor_forward";
	HAL_GPIO_WritePin(motor_ForConfig->gpio_port,motor_ForConfig->gpio_pin_in1 , GPIO_PIN_SET);//可以在回调函数中使用
	HAL_GPIO_WritePin(motor_ForConfig->gpio_port, motor_ForConfig->gpio_port, GPIO_PIN_RESET);
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_13, GPIO_PIN_SET);
	 __HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,500);//设置一个很小的pwm占空比
	 HAL_UART_Transmit_DMA(&huart2,Cplt_message,sizeof(Cplt_message));

}

void motor_backward(Motor_Config* motor_forward)
{
	uint8_t Cplt_message[] = "motor_backward";
	HAL_GPIO_WritePin(GPIOA, GPIO_PIN_11, GPIO_PIN_RESET);//可以在回调函数中使用
	HAL_GPIO_WritePin(GPIOA, GPIO_PIN_12, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_13, GPIO_PIN_SET);
	 __HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,500);//设置一个很小的pwm占空比
	 HAL_UART_Transmit_DMA(&huart2,Cplt_message,sizeof(Cplt_message));

}

void motor_stop(Motor_Config* motor_forward)
{	uint8_t Cplt_message[] = "motor_stop";
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_13, GPIO_PIN_RESET);
	HAL_GPIO_WritePin(GPIOA, GPIO_PIN_12, GPIO_PIN_SET);//in1和2同high，电机刹车
	HAL_UART_Transmit_DMA(&huart2,Cplt_message,sizeof(Cplt_message));
}





