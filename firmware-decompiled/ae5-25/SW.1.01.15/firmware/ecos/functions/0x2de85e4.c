// 功能：功能未能确认；调用 FUN_ram_02de8492。
// 名称：FUN_ram_02de85e4
// 地址：0x2de85e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de85e4(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  *param_4 = *(undefined4 *)(param_1 + 0x380);
  uVar1 = FUN_ram_02de8492();
  *param_3 = uVar1;
  return 0;
}
