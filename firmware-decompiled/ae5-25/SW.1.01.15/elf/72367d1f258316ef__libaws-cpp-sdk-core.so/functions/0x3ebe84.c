// 功能：取 unique_ptr<字符串> 的指针成员：__get_helper<0u> 返回 tuple 首项对应 basic_string* 的地址，供 get/操作访问。
// 名称：__get_helper<0u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
// 地址：0x3ebe84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >* const&
   std::__get_helper<0u, std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >*, std::default_delete<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > > >(std::_Tuple_impl<0u,
   std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >*,
   std::default_delete<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > > > const&) */

basic_string **
std::
__get_helper<0u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
          (_Tuple_impl *param_1)

{
  basic_string **ppbVar1;

  ppbVar1 = (basic_string **)
            _Tuple_impl<0u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
            ::_M_head(param_1);
  return ppbVar1;
}
