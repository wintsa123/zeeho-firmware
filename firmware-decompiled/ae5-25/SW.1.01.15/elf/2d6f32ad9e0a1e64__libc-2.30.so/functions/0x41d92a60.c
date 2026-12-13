// 功能：功能未能确认；可见返回表达式 __c & 0x7f。
// 名称：toascii
// 地址：0x41d92a60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int toascii(int __c)

{
  return __c & 0x7f;
}
