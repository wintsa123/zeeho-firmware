// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x3f3e32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::basic_string_view<char, std::char_traits<char> >&&
   std::forward<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >(std::remove_reference<Aws::Crt::basic_string_view<char, std::char_traits<char> > >::type&) */

basic_string_view *
std::forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(type *param_1)

{
  return (basic_string_view *)param_1;
}
