// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：select_on_container_copy_construction
// 地址：0x1a326a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<unsigned char>
   >::select_on_container_copy_construction(std::allocator<unsigned char> const&) */

allocator *
std::allocator_traits<std::allocator<unsigned_char>>::select_on_container_copy_construction
          (allocator *param_1)

{
  allocator<unsigned_char>::allocator(param_1);
  return param_1;
}
