// 功能：功能未能确认。
// 名称：FUN_ram_02e01e00
// 地址：0x2e01e00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e01e00(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *param_2 = *(undefined4 *)(param_1 + 0x18);
  param_2[1] = uVar1;
  return 0;
}
