// 功能：通过过程链接表转发对 std::equal_to::operator() 的调用。
// 名称：operator()
// 地址：0x2f66dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator()
          (equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this,
          basic_string_view *param_1,basic_string_view *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
