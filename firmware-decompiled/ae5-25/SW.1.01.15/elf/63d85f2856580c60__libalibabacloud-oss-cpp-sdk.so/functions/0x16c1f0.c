// 功能：通过过程链接表转发对 std::allocator_traits::select_on_container_copy_construction 的调用。
// 名称：select_on_container_copy_construction
// 地址：0x16c1f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>::
     select_on_container_copy_construction(allocator *param_1)

{
  select_on_container_copy_construction(param_1);
  return;
}
