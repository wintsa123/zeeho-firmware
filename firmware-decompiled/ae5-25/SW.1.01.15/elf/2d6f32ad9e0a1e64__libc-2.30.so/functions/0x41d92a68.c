// 功能：功能未能确认。
// 名称：isascii
// 地址：0x41d92a68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isascii(int __c)

{
  return (uint)((__c & 0xffffff80U) == 0);
}
