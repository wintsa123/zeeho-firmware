// 功能：功能未能确认。
// 名称：finitel
// 地址：0x41d96c1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int finitel(double __value)

{
  return ((uint)((ulonglong)__value >> 0x20) & 0x7ff00000) + 0x80100000 >> 0x1f;
}
