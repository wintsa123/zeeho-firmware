// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0xca6e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<double>::allocator(std::allocator<double> const&) */

allocator * std::allocator<double>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<double>::new_allocator((new_allocator *)param_1);
  return param_1;
}
