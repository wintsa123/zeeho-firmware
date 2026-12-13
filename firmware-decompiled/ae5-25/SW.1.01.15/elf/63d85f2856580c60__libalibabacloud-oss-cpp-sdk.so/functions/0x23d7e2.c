// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x23d7e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::pair<char, char> >::allocator(std::allocator<std::pair<char, char> > const&)
    */

allocator * std::allocator<std::pair<char,char>>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::pair<char,char>>::new_allocator((new_allocator *)param_1);
  return param_1;
}
