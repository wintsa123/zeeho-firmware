// 功能：通过过程链接表转发对 std::__pair_get::__const_get 的调用。
// 名称：__const_get<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
// 地址：0x2e9ab8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

basic_string_view *
std::__pair_get<0u>::
__const_get<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
          (pair *param_1)

{
  basic_string_view *pbVar1;

  pbVar1 = __const_get<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                     (param_1);
  return pbVar1;
}
