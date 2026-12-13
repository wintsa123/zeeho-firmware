// 功能：功能未能确认。
// 名称：FUN_0001f7a0
// 地址：0x1f7a0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

uint FUN_0001f7a0(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
          (uint)param_1[2] * 0x100;
  return uVar1 | (int)uVar1 >> 0x1f;
}
