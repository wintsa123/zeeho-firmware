// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3eeabc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > >::Optional() */

Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>> *
__thiscall
Aws::Crt::
Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
Optional(Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
         *this)

{
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
