/**
 ********************************************************************************
 * @file    GPIO.hpp
 * @author  Andrey Dimanchev
 * @date    now, 2026
 * @brief
 ********************************************************************************
 */

#ifndef PMB_GPIO_HPP_
#define PMB_GPIO_HPP_

/************************************
 * INCLUDES
 ************************************/
#include "SystemDefines.hpp"
#include "main.h"
#include "stm32g4xx_hal.h"

/************************************
 * MACROS AND DEFINES
 ************************************/

/************************************
 * TYPEDEFS
 ************************************/

/************************************
 * CLASS DEFINITIONS
 ************************************/

/************************************
 * FUNCTION DECLARATIONS
 ************************************/
namespace GPIO
{
	namespace UMBILICAL
	{
		inline void PowerOn() { 
			// UMB
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7, GPIO_PIN_SET);
			// BAT1
			HAL_GPIO_WritePin(GPIOE, GPIO_PIN_9, GPIO_PIN_RESET);
			// BAT2
			HAL_GPIO_WritePin(GPIOE, GPIO_PIN_15, GPIO_PIN_RESET);
		}
	}

	namespace BATTERY1
	{
		inline void PowerOn() { 
			// BAT1
			HAL_GPIO_WritePin(GPIOE, GPIO_PIN_9, GPIO_PIN_SET);
			// UMB
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7, GPIO_PIN_SET);
			// BAT2
			HAL_GPIO_WritePin(GPIOE, GPIO_PIN_15, GPIO_PIN_SET);
		}
	}

	namespace BATTERY2
	{
		inline void PowerOn() { 
			// BAT2
			HAL_GPIO_WritePin(GPIOE, GPIO_PIN_15, GPIO_PIN_SET);
			// BAT1
			HAL_GPIO_WritePin(GPIOE, GPIO_PIN_9, GPIO_PIN_RESET);
			// UMB
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7, GPIO_PIN_RESET);
		}
	}
}

#endif /* PMB_GPIO_HPP_ */
