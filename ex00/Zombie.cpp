/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azghibat <azghibat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:52:07 by azghibat          #+#    #+#             */
/*   Updated: 2025/11/25 12:02:53 by azghibat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string added_name) : name(added_name) { std::cout << }

Zombie::~Zombie() 
{
        
}

void Zombie::announce( void )
{
    std::cout << "<" << name << "e>: BraiiiiiiinnnzzzZ..." << std::endl;
}