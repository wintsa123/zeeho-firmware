// 功能：实现 __distance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>：处理相关业务逻辑；调用 __gnu_cxx::__normal_iterator<char const*, std::vector<char, std::allocator<char> > > >、__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std:…
// 名称：__distance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
// 地址：0x247b3e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > > >::difference_type std::__distance<__gnu_cxx::__normal_iterator<char
   const*, std::vector<char, std::allocator<char> > > >(__gnu_cxx::__normal_iterator<char const*,
   std::vector<char, std::allocator<char> > >, __gnu_cxx::__normal_iterator<char const*,
   std::vector<char, std::allocator<char> > >, std::random_access_iterator_tag) */

undefined4
std::__distance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
          (undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  uVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
  return uVar1;
}
