// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
// 地址：0x30df68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

basic_string **
std::
__get_helper<0u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
          (_Tuple_impl *param_1)

{
  basic_string **ppbVar1;

  ppbVar1 = __get_helper<0u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                      (param_1);
  return ppbVar1;
}
