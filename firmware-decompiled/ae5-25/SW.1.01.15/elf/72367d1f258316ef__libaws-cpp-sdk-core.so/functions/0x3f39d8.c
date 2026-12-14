// 功能：把 aws_byte_cursor 转 basic_string_view：取 cursor 的 ptr/len 构造字符串视图，不复制底层字节。
// 名称：ByteCursorToStringView
// 地址：0x3f39d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteCursorToStringView(aws_byte_cursor const&) */

Crt * __thiscall Aws::Crt::ByteCursorToStringView(Crt *this,aws_byte_cursor *param_1)

{
  basic_string_view<char,std::char_traits<char>>::basic_string_view
            ((basic_string_view<char,std::char_traits<char>> *)this,*(char **)(param_1 + 4),
             *(uint *)param_1);
  return this;
}
