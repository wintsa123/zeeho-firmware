// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35d1f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultSHA256Factory>::allocator(std::allocator<DefaultSHA256Factory> const&) */

allocator * std::allocator<DefaultSHA256Factory>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DefaultSHA256Factory>::new_allocator((new_allocator *)param_1);
  return param_1;
}
