// 功能：功能未能确认；可见对 aws_byte_cursor_from_array 的调用。
// 名称：ByteCursorFromArray
// 地址：0x3ec652
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ByteCursorFromArray(unsigned char const*, unsigned int) */

Crt * __thiscall Aws::Crt::ByteCursorFromArray(Crt *this,uchar *param_1,uint param_2)

{
  aws_byte_cursor_from_array(this,param_1,param_2);
  return this;
}
