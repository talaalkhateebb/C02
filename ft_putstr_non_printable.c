/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: talkhati <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 09:35:04 by talkhati          #+#    #+#             */
/*   Updated: 2025/02/16 12:14:38 by talkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	int	i;
	int	hex;
	int	hex1;

	i = 0;
	while (str[i] != 0 || str[i + 1])
	{
		if (str[i] >= 32 && str[i] <= 126)
		{
			write(1, &str[i], 1);
		}
		else
		{
			write(1, "\\", 1);
			hex1 = "0123456789abcdef"[str[i] / 16];
			hex = "0123456789abcdef"[str[i] % 16];
			write(1, &hex1, 1);
			write(1, &hex, 1);
		}
		i++;
	}
}
/*int main() {
    char test[] = "Coucou\ntu vas bien ?";
    ft_putstr_non_printable(test);
    return 0;
}*/
