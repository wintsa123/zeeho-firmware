// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2409f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >::end() */

undefined4 __thiscall
std::
vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::end(vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
      *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
  ::__normal_iterator((__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                       *)&local_c,(_RegexMask **)(this + 4));
  return local_c;
}
