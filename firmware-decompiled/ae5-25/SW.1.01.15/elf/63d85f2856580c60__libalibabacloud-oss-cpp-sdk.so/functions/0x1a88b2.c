// 功能：实现 __alloc_on_copy<std::allocator<unsigned_char>>：初始化、分配或创建对象并建立所需关联；调用 std::__alloc_on_copy<std::allocator<unsigned char> >、std::__alloc_on_copy<std::allocator<unsigned_char>>、__do_alloc_on_copy<std::allocator<unsigned_char>>。
// 名称：__alloc_on_copy<std::allocator<unsigned_char>>
// 地址：0x1a88b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<unsigned char> >(std::allocator<unsigned char>&,
   std::allocator<unsigned char> const&) */

void std::__alloc_on_copy<std::allocator<unsigned_char>>(allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<unsigned_char>>(param_1,param_2);
  return;
}
