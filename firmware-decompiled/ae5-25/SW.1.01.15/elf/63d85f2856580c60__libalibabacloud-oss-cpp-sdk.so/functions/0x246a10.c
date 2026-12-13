// 功能：按给定距离移动迭代器。
// 名称：advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>
// 地址：0x246a10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::advance<__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, int>(__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >&, int) */

void std::
     advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>
               (__normal_iterator *param_1,int param_2)

{
  __iterator_category<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
            (param_1);
  __advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>
            (param_1,param_2);
  return;
}
