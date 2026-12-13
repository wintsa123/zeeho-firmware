// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3c8f8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<unsigned char>::allocator(std::allocator<unsigned char> const&) */

allocator * std::allocator<unsigned_char>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<unsigned_char>::new_allocator((new_allocator *)param_1);
  return param_1;
}
