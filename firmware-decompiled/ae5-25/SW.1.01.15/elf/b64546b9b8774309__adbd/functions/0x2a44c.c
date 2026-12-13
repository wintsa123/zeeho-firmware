// 功能：功能未能确认。
// 名称：FUN_0002a44c
// 地址：0x2a44c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002a44c(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  return (uVar1 >> 4) * 0xfb + uVar1 * 0x45bb + (uVar1 >> 0xe) * 7;
}
