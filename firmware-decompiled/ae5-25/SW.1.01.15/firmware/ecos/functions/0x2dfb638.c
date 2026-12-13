// 功能：功能未能确认。
// 名称：FUN_ram_02dfb638
// 地址：0x2dfb638
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb638(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x74c);
  *param_2 = *(undefined4 *)(param_1 + 0x748);
  param_2[1] = uVar1;
  return 0;
}
