// 功能：功能未能确认；可见对 phy_set_rf_path_switch_8733b 的调用。
// 名称：FUN_001183c0
// 地址：0x1183c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_001183c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + 1);
  if ((0x11 < bVar1) && ((byte)(bVar1 - 0x30) < 2)) {
    phy_set_rf_path_switch_8733b
              (*(int *)(param_1 + 0x44f0) + 0x3e98,param_2 != 0,param_3,0x44f0,param_4);
  }
  return;
}
