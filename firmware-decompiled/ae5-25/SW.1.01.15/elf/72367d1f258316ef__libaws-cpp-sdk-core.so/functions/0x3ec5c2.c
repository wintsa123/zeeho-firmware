// 功能：功能未能确认；可见对 aws_byte_cursor_from_c_str 的调用。
// 名称：ByteCursorFromCString
// 地址：0x3ec5c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteCursorFromCString(char const*) */

Crt * __thiscall Aws::Crt::ByteCursorFromCString(Crt *this,char *param_1)

{
  aws_byte_cursor_from_c_str(this,param_1);
  return this;
}
