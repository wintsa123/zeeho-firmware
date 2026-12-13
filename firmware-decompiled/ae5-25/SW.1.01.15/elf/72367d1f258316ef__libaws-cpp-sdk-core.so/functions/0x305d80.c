// 功能：通过过程链接表转发对 Aws::Crt::basic_string_view::data 的调用。
// 名称：data
// 地址：0x305d80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::basic_string_view<char,std::char_traits<char>>::data
          (basic_string_view<char,std::char_traits<char>> *this)

{
  data(this);
  return;
}
