// 功能：__alloc_on_move<allocator<Hash_node<string>>>：转调 __do_alloc_on_move 处理哈希节点分配器的移动传递。
// 名称：__alloc_on_move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
// 地址：0xca524
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   >(std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >&,
   std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >&) */

void std::__alloc_on_move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
            (param_1,param_2);
  return;
}
