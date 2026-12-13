// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>
// 地址：0x99aa0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator<std::__detail::_Hash_node_base*>::
     allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>(allocator *param_1)

{
  allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>(param_1);
  return;
}
