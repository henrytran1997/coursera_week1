/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 * *****************************************************************************/
/**
 * @file stats.h 
 * @brief Header file for statistical analytics functions.
 *
 * This file contains the function prototypes and documentation for 
 * analyzing an array of unsigned char data items.
 *
 * @author Tran Huynh Hung
 * @date 2026-05-27
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief Prints the statistics of an array including minimum, maximum, mean, and median.
 *
 * @param array Pointer to the array of data
 * @param length Number of elements in the array
 */
void print_statistics(unsigned char *array, unsigned int length);

/**
 * @brief Given an array of data and a length, prints the array to the screen.
 *
 * @param array Pointer to the array of data to be printed
 * @param length Number of elements in the array
 */
void print_array(unsigned char *array, unsigned int length);

/**
 * @brief Given an array of data and a length, returns the median value.
 *
 * @param array Pointer to the array of data
 * @param length Number of elements in the array
 * @return unsigned char The median value
 */
unsigned char find_median(unsigned char *array, unsigned int length);

/**
 * @brief Given an array of data and a length, returns the mean.
 *
 * @param array Pointer to the array of data
 * @param length Number of elements in the array
 * @return unsigned char The mean value
 */
unsigned char find_mean(unsigned char *array, unsigned int length);

/**
 * @brief Given an array of data and a length, returns the maximum value.
 *
 * @param array Pointer to the array of data
 * @param length Number of elements in the array
 * @return unsigned char The maximum value
 */
unsigned char find_maximum(unsigned char *array, unsigned int length);

/**
 * @brief Given an array of data and a length, returns the minimum value.
 *
 * @param array Pointer to the array of data
 * @param length Number of elements in the array
 * @return unsigned char The minimum value
 */
unsigned char find_minimum(unsigned char *array, unsigned int length);

/**
 * @brief Given an array of data and a length, sorts the array from largest to smallest.
 *
 * @param array Pointer to the array of data
 * @param length Number of elements in the array
 */
void sort_array(unsigned char *array, unsigned int length);

#endif /* __STATS_H__ */