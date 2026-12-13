// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x2f5170
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::emplace_back<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
          (vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
           *this,basic_string_view *param_1)

{
  emplace_back<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(this,param_1);
  return;
}
