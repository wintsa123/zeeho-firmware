// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>>
// 地址：0x3f5146
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >*>
   std::__make_move_if_noexcept_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   std::move_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >*>
   >(Aws::Crt::basic_string_view<char, std::char_traits<char> >*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>>
          (basic_string_view *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::move_iterator
            ((move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *)&local_c,
             param_1);
  return local_c;
}
