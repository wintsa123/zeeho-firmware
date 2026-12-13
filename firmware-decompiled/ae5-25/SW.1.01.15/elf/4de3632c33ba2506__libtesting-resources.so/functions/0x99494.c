// 功能：通过过程链接表转发对 std::pointer_traits::pointer_to 的调用。
// 名称：pointer_to
// 地址：0x99494
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::pointer_traits<std::__detail::_Hash_node<std::__cxx11::string,true>*>::pointer_to
               (_Hash_node *param_1)

{
  pointer_to(param_1);
  return;
}
