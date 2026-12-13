// 功能：功能未能确认；可见对 rtw_hal_set_tx_power_level 的调用。
// 名称：PhySetTxPowerLevel
// 地址：0x119056
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void PhySetTxPowerLevel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x3179) == '\0') {
    rtw_hal_set_tx_power_level
              (param_1,*(undefined1 *)(param_1 + 0x3165),param_3,param_1 + 0x2fc0,param_4);
  }
  return;
}
