// 功能：执行 allocator<_Hash_node<string,true>> 的移动赋值（可传播分配器分支）。
// 名称：__do_alloc_on_move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
// 地址：0xce262
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__do_alloc_on_move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true>
   > >(std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >&,
   std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >&,
   std::integral_constant<bool, true>) */

void std::__do_alloc_on_move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
               (undefined4 param_1,allocator *param_2)

{
  move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>&>(param_2);
  return;
}
