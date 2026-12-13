// 功能：功能未能确认；可见对 phy_set_rf_path_switch_8821c 的调用。
// 名称：FUN_00114e48
// 地址：0x114e48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00114e48(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + 1);
  if ((0x11 < bVar1) && ((byte)(bVar1 - 0x23) < 3)) {
    phy_set_rf_path_switch_8821c
              (*(int *)(param_1 + 0x4558) + 0x4178,param_2 != 0,param_3,0x4558,param_4);
  }
  return;
}
