/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:36:29 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/20 13:46:24 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n && s1[i] != '\0' && s2[i] != '\0')
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i ++;
	}
	if (i < n)
		return (s1[i] - s2[i]);
	return (0);
}

// int	main(void)
// {
// 	char *s1 = "Mundo";
// 	char *s2 = "";
// 	unsigned int n;
//
// 	n = 5;
// 	printf("%d", ft_strncmp(s2, s1, n));
// }