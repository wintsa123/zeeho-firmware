// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：begin
// 地址：0x3b340e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::basic_string_view<char, std::char_traits<char> >::begin() const */

undefined4 __thiscall
Aws::Crt::basic_string_view<char,std::char_traits<char>>::begin
          (basic_string_view<char,std::char_traits<char>> *this)

{
  return *(undefined4 *)(this + 4);
}
