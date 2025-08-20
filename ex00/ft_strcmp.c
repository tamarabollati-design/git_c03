/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 18:07:49 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/19 12:50:03 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] != '\0')
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

// int main(void)
// {
// 	char arr1[] = "hello tamara";
// 	char arr2[] = "hello tamaratamara";
//
// 	printf("%d", ft_strcmp(arr1, arr2));
// }
