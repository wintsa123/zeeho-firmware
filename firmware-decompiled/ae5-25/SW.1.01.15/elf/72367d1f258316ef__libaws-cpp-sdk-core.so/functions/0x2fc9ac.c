// 功能：通过过程链接表转发对 std::__make_move_if_noexcept_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>>
// 地址：0x2fc9ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __make_move_if_noexcept_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>>
               (basic_string_view *param_1)

{
  __make_move_if_noexcept_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>>
            (param_1);
  return;
}
