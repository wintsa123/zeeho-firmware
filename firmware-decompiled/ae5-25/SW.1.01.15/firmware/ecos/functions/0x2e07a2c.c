// 功能：功能未能确认。
// 名称：FUN_ram_02e07a2c
// 地址：0x2e07a2c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e07a2c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  param_2[1] = uVar1;
  return;
}
