// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>&>
// 地址：0x3072bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::
       forward<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>&>
                 (type *param_1)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>&>
                     (param_1);
  return ppVar1;
}
