// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator
// 地址：0x30a088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
     ::allocator(allocator *param_1)

{
  allocator(param_1);
  return;
}
