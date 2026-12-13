// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*&>
// 地址：0x3eab28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >*&>::type&& std::move<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >*&>(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >*&) */

type * std::
       move<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*&>
                 (basic_string **param_1)

{
  return (type *)param_1;
}
