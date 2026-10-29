/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edevinas <edevinas@student.42angouleme.fr>     +#+  +:+       +#+    */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 11:56:42 by edevinas          #+#    #+#             */
/*   Updated: 2026/10/26 16:50:04 by edevinas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *memBlock, int searchChar, size_t size)
{
	const unsigned char	*ptr;
	size_t				i;

	i = 0;
	ptr = (const unsigned char *)memBlock;
	while (i < size)
	{
		if (ptr[i] == (unsigned char)searchChar)
			return ((void *)&ptr[i]);
		i++;
	}
	return (NULL);
}
