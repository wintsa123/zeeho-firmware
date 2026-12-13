// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x23a736
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>::~allocator() */

allocator<std::__cxx11::regex_traits<char>::_RegexMask> * __thiscall
std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>::~allocator
          (allocator<std::__cxx11::regex_traits<char>::_RegexMask> *this)

{
  __gnu_cxx::new_allocator<std::__cxx11::regex_traits<char>::_RegexMask>::~new_allocator
            ((new_allocator<std::__cxx11::regex_traits<char>::_RegexMask> *)this);
  return this;
}
