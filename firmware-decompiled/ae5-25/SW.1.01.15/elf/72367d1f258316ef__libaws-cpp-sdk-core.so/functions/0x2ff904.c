// 功能：通过过程链接表转发对 Aws::Crt::basic_string_view::compare 的调用。
// 名称：compare
// 地址：0x2ff904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::basic_string_view<char,std::char_traits<char>>::compare
          (basic_string_view<char,std::char_traits<char>> *this,basic_string_view *param_1)

{
  compare(this,param_1);
  return;
}
