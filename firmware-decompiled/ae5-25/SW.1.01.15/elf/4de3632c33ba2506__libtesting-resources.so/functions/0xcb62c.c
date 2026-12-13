// 功能：将调用转交给 std::__detail::_List_node_base::_M_transfer。
// 名称：_M_transfer
// 地址：0xcb62c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*> >
   >::_M_transfer(std::_List_iterator<std::pair<char, char const*> >,
   std::_List_iterator<std::pair<char, char const*> >, std::_List_iterator<std::pair<char, char
   const*> >) */

void std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
     _M_transfer(undefined4 param_1,_List_node_base *param_2,_List_node_base *param_3)

{
  std::__detail::_List_node_base::_M_transfer(param_2,param_3);
  return;
}
