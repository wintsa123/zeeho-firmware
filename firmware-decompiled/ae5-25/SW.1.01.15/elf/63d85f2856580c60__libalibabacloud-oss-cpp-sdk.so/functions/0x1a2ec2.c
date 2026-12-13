// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x1a2ec2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<unsigned char>::allocator(std::allocator<unsigned char> const&) */

allocator * std::allocator<unsigned_char>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<unsigned_char>::new_allocator((new_allocator *)param_1);
  return param_1;
}
