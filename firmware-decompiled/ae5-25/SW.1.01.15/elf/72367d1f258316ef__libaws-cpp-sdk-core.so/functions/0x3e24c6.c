// 功能：取得对象地址。
// 名称：__addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x3e24c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::basic_string_view<char, std::char_traits<char> >*
   std::__addressof<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >(Aws::Crt::basic_string_view<char, std::char_traits<char> >&) */

basic_string_view *
std::__addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
          (basic_string_view *param_1)

{
  return param_1;
}
