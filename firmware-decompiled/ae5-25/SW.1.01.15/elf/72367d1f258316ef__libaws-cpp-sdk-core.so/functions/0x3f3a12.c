// 功能：把 aws_string 转 basic_string_view：先用 aws_byte_cursor_from_string 取游标，再经 ByteCursorToStringView 转字符串视图。
// 名称：CrtStringToStringView
// 地址：0x3f3a12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::CrtStringToStringView(aws_string const*) */

Endpoints * __thiscall
Aws::Crt::Endpoints::CrtStringToStringView(Endpoints *this,aws_string *param_1)

{
  aws_byte_cursor aaStack_10 [8];

  aws_byte_cursor_from_string(aaStack_10,param_1);
  ByteCursorToStringView((Crt *)this,aaStack_10);
  return this;
}
