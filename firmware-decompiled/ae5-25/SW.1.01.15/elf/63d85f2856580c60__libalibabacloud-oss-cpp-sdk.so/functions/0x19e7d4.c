// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x19e7d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__cxx11::stringstream >::allocator(std::allocator<std::__cxx11::stringstream
   > const&) */

allocator * std::allocator<std::__cxx11::stringstream>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::__cxx11::stringstream>::new_allocator((new_allocator *)param_1);
  return param_1;
}
