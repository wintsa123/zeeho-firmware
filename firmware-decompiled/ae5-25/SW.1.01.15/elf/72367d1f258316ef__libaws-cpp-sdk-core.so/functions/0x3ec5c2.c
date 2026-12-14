// 功能：从 C 字符串构造 ByteCursor：调用 aws_byte_cursor_from_c_str，以字符串指针和 strlen 长度返回游标。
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
