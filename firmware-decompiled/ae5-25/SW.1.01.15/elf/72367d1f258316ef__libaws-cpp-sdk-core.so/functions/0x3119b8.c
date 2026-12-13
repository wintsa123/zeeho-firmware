// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
// 地址：0x3119b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

allocator *
std::
forward<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
          (type *param_1)

{
  allocator *paVar1;

  paVar1 = forward<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
                     (param_1);
  return paVar1;
}
