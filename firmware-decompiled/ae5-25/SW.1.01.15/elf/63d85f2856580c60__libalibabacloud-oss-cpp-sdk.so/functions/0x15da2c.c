// 功能：通过过程链接表转发对 std::allocator_traits::select_on_container_copy_construction 的调用。
// 名称：select_on_container_copy_construction
// 地址：0x15da2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::
     select_on_container_copy_construction(allocator *param_1)

{
  select_on_container_copy_construction(param_1);
  return;
}
