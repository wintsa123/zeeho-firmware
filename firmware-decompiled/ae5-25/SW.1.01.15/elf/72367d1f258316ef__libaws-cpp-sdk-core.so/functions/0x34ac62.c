// 功能：构造 _List_impl 对象。
// 名称：_List_impl
// 地址：0x34ac62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<Aws::Utils::Array<unsigned char>,
   std::allocator<Aws::Utils::Array<unsigned char> > >::_List_impl::_List_impl() */

_List_impl * __thiscall
std::__cxx11::
_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_List_impl::_List_impl(_List_impl *this)

{
  allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::allocator
            ((allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *)this);
  __detail::_List_node_header::_List_node_header((_List_node_header *)this);
  return this;
}
