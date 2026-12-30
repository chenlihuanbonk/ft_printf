/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 14:59:55 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/24 14:59:58 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <unistd.h>


int	ft_printf(const char *format, ...);
int	ft_putchar_pf (char c);
int ft_putstr_pf (char *str);
void	ft_putnbr(int n);

#endif