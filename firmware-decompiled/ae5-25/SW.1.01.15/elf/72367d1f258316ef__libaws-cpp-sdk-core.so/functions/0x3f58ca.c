// 功能：原样返回传入的 param_1。
// 名称：__niter_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>
// 地址：0x3f58ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::basic_string_view<char, std::char_traits<char> >*
   std::__niter_base<Aws::Crt::basic_string_view<char, std::char_traits<char>
   >*>(Aws::Crt::basic_string_view<char, std::char_traits<char> >*) */

basic_string_view *
std::__niter_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>
          (basic_string_view *param_1)

{
  return param_1;
}
