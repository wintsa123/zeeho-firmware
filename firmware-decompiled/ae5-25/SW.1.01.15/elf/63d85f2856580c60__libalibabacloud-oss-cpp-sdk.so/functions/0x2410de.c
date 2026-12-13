// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x2410de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::pair<char, char>
   >::new_allocator(__gnu_cxx::new_allocator<std::pair<char, char> > const&) */

new_allocator *
__gnu_cxx::new_allocator<std::pair<char,char>>::new_allocator(new_allocator *param_1)

{
  return param_1;
}
