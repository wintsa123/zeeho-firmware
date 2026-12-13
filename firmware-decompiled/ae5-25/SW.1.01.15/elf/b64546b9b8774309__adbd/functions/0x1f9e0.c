// 功能：功能未能确认。
// 名称：FUN_0001f9e0
// 地址：0x1f9e0
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0001f9e0(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  uVar1 = uVar1 >> 0xc & 0xfff ^ uVar1 >> 0x18 ^ uVar1;
  return uVar1 ^ (uVar1 % 0x13) * 0xd;
}
