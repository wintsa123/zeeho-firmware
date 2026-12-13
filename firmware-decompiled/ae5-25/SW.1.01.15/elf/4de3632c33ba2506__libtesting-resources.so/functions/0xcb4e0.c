// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<char,char_const*>>
// 地址：0xcb4e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_List_node<std::pair<char, char const*> > >
   >::destroy<std::pair<char, char const*> >(std::allocator<std::_List_node<std::pair<char, char
   const*> > >&, std::pair<char, char const*>*) */

void std::allocator_traits<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::
     destroy<std::pair<char,char_const*>>(allocator *param_1,pair *param_2)

{
  __gnu_cxx::new_allocator<std::_List_node<std::pair<char,char_const*>>>::
  destroy<std::pair<char,char_const*>>((pair *)param_1);
  return;
}
