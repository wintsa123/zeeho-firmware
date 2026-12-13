// 功能：功能未能确认；可见对 select_on_container_copy_construction 的调用。
// 名称：_S_select_on_copy
// 地址：0x22fd40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<std::allocator<char>, char>::_S_select_on_copy(std::allocator<char>
   const&) */

allocator *
__gnu_cxx::__alloc_traits<std::allocator<char>,char>::_S_select_on_copy(allocator *param_1)

{
  std::allocator_traits<std::allocator<char>>::select_on_container_copy_construction(param_1);
  return param_1;
}
