// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<char,char>>
// 地址：0x247f96
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::pair<char, char> > >::destroy<std::pair<char,
   char> >(std::allocator<std::pair<char, char> >&, std::pair<char, char>*) */

void std::allocator_traits<std::allocator<std::pair<char,char>>>::destroy<std::pair<char,char>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::new_allocator<std::pair<char,char>>::destroy<std::pair<char,char>>((pair *)param_1);
  return;
}
