/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <jaemyu@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/23 20:03:19 by jaemyu            #+#    #+#             */
/*   Updated: 2025/05/23 20:03:19 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

# ifndef OPEN_MAX
#  define OPEN_MAX 64
# endif

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

int		gnl_strlen(const char *str);
char	*gnl_strjoin(char *str1, char *str2);
char	*gnl_strdup(char *str);
int		new_line_check(char *str);
char	*mine_line(int fd, char *buf, char *storage);
char	*residue(char *line);
char	*get_next_line(int fd);
void	buf_free(char **storage, char **buf);

#endif
