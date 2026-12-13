// 功能：通过过程链接表转发对 std::__alloc_on_move 的调用。
// 名称：__alloc_on_move<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
// 地址：0x2e71b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __alloc_on_move<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
               (allocator *param_1,allocator *param_2)

{
  __alloc_on_move<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
            (param_1,param_2);
  return;
}
