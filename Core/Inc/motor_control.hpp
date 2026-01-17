/*
 * motor_control.hpp
 *
 *  Created on: Jan 13, 2026
 *      Author: 12751(L66yeeeee)
 */

#ifndef INC_MOTOR_CONTROL_HPP_
#define INC_MOTOR_CONTROL_HPP_
extern "C"{
#include "dma.h"
#include "tim.h"
#include "usart.h"
#include "gpio.h"
}
typedef struct {
	GPIO_TypeDef* gpio_port;

	uint16_t gpio_pin_in1;
	uint16_t gpio_pin_in2;
	uint16_t gpio_pin_pwm;
	uint16_t gpio_pin_e1;
	uint16_t gpio_pin_e2;
}Motor_Config;//声明电机的结构体

void motor_forward(Motor_Config* motor_ForConfig);//电机正转控制函数声明
void motor_backward(Motor_Config* motor_forward);//电机反转控制函数声明
void motor_stop(Motor_Config* motor_forward);//电机刹车函数声明

#endif /* INC_MOTOR_CONTROL_HPP_ */
