// 功能：通过过程链接表转发对 std::vector::_S_nothrow_relocate 的调用。
// 名称：_S_nothrow_relocate
// 地址：0x2fb878
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::_S_nothrow_relocate(void)

{
  _S_nothrow_relocate();
  return;
}
