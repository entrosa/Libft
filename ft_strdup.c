/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brfialho <brfialho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 05:25:50 by brfialho          #+#    #+#             */
/*   Updated: 2025/07/13 05:39:40 by brfialho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	char	*d;

	dup = malloc(ft_strlen((char *)s) + 1);
	if (!dup)
		return (0);
	d = dup;
	while (*s)
		*d++ = *s++;
	*d = 0;
	return (dup);
}
