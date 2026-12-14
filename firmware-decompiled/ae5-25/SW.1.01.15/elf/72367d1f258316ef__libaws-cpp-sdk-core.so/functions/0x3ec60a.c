// 功能：从 basic_string_view 构造 ByteCursor：取指针与长度调用 aws_byte_cursor_from_array，供不复制字符串的 C 接口使用。
// 名称：ByteCursorFromStringView
// 地址：0x3ec60a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteCursorFromStringView(Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const&) */

Crt * __thiscall Aws::Crt::ByteCursorFromStringView(Crt *this,basic_string_view *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = basic_string_view<char,std::char_traits<char>>::data
                    ((basic_string_view<char,std::char_traits<char>> *)param_1);
  uVar2 = basic_string_view<char,std::char_traits<char>>::length
                    ((basic_string_view<char,std::char_traits<char>> *)param_1);
  aws_byte_cursor_from_array(this,uVar1,uVar2);
  return this;
}
