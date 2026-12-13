// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35ced0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultCRC32CFactory>::allocator(std::allocator<DefaultCRC32CFactory> const&) */

allocator * std::allocator<DefaultCRC32CFactory>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DefaultCRC32CFactory>::new_allocator((new_allocator *)param_1);
  return param_1;
}
