// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x2f70e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::_M_realloc_insert<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(void)

{
  _M_realloc_insert<Aws::Crt::basic_string_view<char,std::char_traits<char>>>();
  return;
}
