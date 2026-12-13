// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x246a66
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char const*, std::vector<char, std::allocator<char> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<char_const*,std::vector<char,std::allocator<char>>> * __thiscall
__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>::operator++
          (__normal_iterator<char_const*,std::vector<char,std::allocator<char>>> *this)

{
  *(int *)this = *(int *)this + 1;
  return this;
}
