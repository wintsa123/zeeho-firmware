// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x2fbf28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::mutex>::allocator(std::allocator<std::mutex> const&) */

allocator * std::allocator<std::mutex>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::mutex>::new_allocator((new_allocator *)param_1);
  return param_1;
}
