// 功能：通过过程链接表转发对 std::unordered_map::unordered_map 的调用。
// 名称：unordered_map
// 地址：0x2efcc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
::unordered_map(unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
                *this,unordered_map *param_1)

{
  unordered_map(this,param_1);
  return;
}
