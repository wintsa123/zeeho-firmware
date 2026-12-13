// 功能：构造 _List_impl 对象。
// 名称：_List_impl
// 地址：0xc110e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >::_List_impl::_List_impl() */

_List_impl * __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_List_impl::_List_impl(_List_impl *this)

{
  allocator<std::_List_node<std::pair<char,char_const*>>>::allocator
            ((allocator<std::_List_node<std::pair<char,char_const*>>> *)this);
  __detail::_List_node_header::_List_node_header((_List_node_header *)this);
  return this;
}
