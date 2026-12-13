// 功能：功能未能确认。
// 名称：finitef
// 地址：0x41f3828c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int finitef(float __value)

{
  return ((uint)__value & 0x7f800000) + 0x80800000 >> 0x1f;
}
