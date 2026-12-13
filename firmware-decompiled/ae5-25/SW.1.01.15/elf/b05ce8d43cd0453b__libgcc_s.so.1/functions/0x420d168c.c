// 功能：功能未能确认。
// 名称：__paritysi2
// 地址：0x420d168c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __paritysi2(uint param_1)

{
  param_1 = param_1 ^ param_1 >> 0x10;
  param_1 = param_1 ^ param_1 >> 8;
  return 0x6996 >> ((param_1 ^ param_1 >> 4) & 0xf) & 1;
}
