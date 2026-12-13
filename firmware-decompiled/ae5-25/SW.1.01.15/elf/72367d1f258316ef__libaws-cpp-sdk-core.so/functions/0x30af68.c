// 功能：通过过程链接表转发对 std::vector::_S_use_relocate 的调用。
// 名称：_S_use_relocate
// 地址：0x30af68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::_S_use_relocate(void)

{
  _S_use_relocate();
  return;
}
