// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
// 地址：0x3f5dc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::basic_string_view<char, std::char_traits<char> > const&
   std::forward<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const&>(std::remove_reference<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const&>::type&) */

basic_string_view *
std::forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>(type *param_1)

{
  return (basic_string_view *)param_1;
}
