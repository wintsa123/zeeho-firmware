// 功能：功能未能确认；可见对 phy_query_rf_path_switch_8821c 的调用。
// 名称：MP_PHY_QueryRFPathSwitch
// 地址：0x115b84
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void MP_PHY_QueryRFPathSwitch(int param_1)

{
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x23U) < 3) {
    phy_query_rf_path_switch_8821c(param_1);
  }
  return;
}
