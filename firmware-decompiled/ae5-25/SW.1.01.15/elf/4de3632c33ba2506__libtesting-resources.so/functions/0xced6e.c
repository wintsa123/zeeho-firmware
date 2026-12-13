// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<char,char_const*>,std::pair<char,char_const*>>
// 地址：0xced6e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_List_node<std::pair<char, char const*> > >
   >::construct<std::pair<char, char const*>, std::pair<char, char const*>
   >(std::allocator<std::_List_node<std::pair<char, char const*> > >&, std::pair<char, char
   const*>*, std::pair<char, char const*>&&) */

void std::allocator_traits<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::
     construct<std::pair<char,char_const*>,std::pair<char,char_const*>>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<char,char_const*>>((type *)param_3);
  __gnu_cxx::new_allocator<std::_List_node<std::pair<char,char_const*>>>::
  construct<std::pair<char,char_const*>,std::pair<char,char_const*>>
            ((new_allocator<std::_List_node<std::pair<char,char_const*>>> *)param_1,param_2,ppVar1);
  return;
}
