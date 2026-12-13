// 功能：通过过程链接表转发对 std::__pair_get::__get 的调用。
// 名称：__get<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
// 地址：0x2ec150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

basic_string_view *
std::__pair_get<0u>::
__get<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
          (pair *param_1)

{
  basic_string_view *pbVar1;

  pbVar1 = __get<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                     (param_1);
  return pbVar1;
}
