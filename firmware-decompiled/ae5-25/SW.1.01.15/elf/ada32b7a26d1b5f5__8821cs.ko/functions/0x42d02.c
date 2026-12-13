// 功能：更新 hw_vht_param。
// 名称：update_hw_vht_param
// 地址：0x42d02
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_hw_vht_param(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0xb52) & 3;
  if (bVar1 < *(byte *)(param_1 + 0x5c9)) {
    rtw_hal_set_hwreg(param_1,0x20,param_1 + 0x5c9,bVar1,param_4);
  }
  return;
}
