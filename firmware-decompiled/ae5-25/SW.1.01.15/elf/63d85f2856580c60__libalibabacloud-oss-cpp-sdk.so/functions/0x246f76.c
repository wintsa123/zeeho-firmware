// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<char,char>,std::pair<char,char>>
// 地址：0x246f76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::pair<char, char> > >::construct<std::pair<char,
   char>, std::pair<char, char> >(std::allocator<std::pair<char, char> >&, std::pair<char, char>*,
   std::pair<char, char>&&) */

void std::allocator_traits<std::allocator<std::pair<char,char>>>::
     construct<std::pair<char,char>,std::pair<char,char>>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<char,char>>((type *)param_3);
  __gnu_cxx::new_allocator<std::pair<char,char>>::
  construct<std::pair<char,char>,std::pair<char,char>>
            ((new_allocator<std::pair<char,char>> *)param_1,param_2,ppVar1);
  return;
}
