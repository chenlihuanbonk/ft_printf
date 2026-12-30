/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:28:54 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/24 16:28:56 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

int	ft_putnbr(int n)
{
	long	nb;
	int		answer;

	nb = n;
	answer = 0;
	if (nb < 0)
	{
		answer = answer + ft_putchar_pf('-');
		/*
		int	ft_putchar_pf (char c)
		{
			write (1, &c, 1);
		}
		*/
		nb = -nb;
	}
	if (nb > 9)
		answer = answer + ft_putnbr(nb / 10);
	answer = answer + ft_putchar_pf(nb % 10 + '0');
	return (answer);


}
