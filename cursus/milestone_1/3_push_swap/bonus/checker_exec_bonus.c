/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_exec_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joquinta <joquinta@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:15:17 by joquinta          #+#    #+#             */
/*   Updated: 2026/11/26 13:53:23 by joquinta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	exec_error(t_data *data, char *line)
{
	if (line != NULL)
		free(line);
	close(0);
	get_next_line(0);
	handle_error(data);
}

static int	exec_instruction(t_data *data, char *line)
{
	if (ft_strcmp(line, "sa\n") == 0)
		sa(data);
	else if (ft_strcmp(line, "sb\n") == 0)
		sb(data);
	else if (ft_strcmp(line, "ss\n") == 0)
		ss(data);
	else if (ft_strcmp(line, "pa\n") == 0)
		pa(data);
	else if (ft_strcmp(line, "pb\n") == 0)
		pb(data);
	else if (ft_strcmp(line, "ra\n") == 0)
		ra(data);
	else if (ft_strcmp(line, "rb\n") == 0)
		rb(data);
	else if (ft_strcmp(line, "rr\n") == 0)
		rr(data);
	else if (ft_strcmp(line, "rra\n") == 0)
		rra(data);
	else if (ft_strcmp(line, "rrb\n") == 0)
		rrb(data);
	else if (ft_strcmp(line, "rrr\n") == 0)
		rrr(data);
	else
		return (0);
	return (1);
}

void	read_and_exec(t_data *data)
{
	char	*line;

	line = get_next_line(0);
	while (line != NULL)
	{
		if (!exec_instruction(data, line))
			exec_error(data, line);
		free(line);
		line = get_next_line(0);
	}
}
