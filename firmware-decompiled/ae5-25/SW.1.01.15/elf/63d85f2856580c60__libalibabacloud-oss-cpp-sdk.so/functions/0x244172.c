// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x244172
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask const*,
   std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
::operator++(__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
             *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
