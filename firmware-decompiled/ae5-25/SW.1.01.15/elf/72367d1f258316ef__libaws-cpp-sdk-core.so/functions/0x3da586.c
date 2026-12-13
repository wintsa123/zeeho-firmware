// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3da586
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::ofstream >::allocator(std::allocator<std::ofstream > const&) */

allocator * std::allocator<std::ofstream>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::ofstream>::new_allocator((new_allocator *)param_1);
  return param_1;
}
