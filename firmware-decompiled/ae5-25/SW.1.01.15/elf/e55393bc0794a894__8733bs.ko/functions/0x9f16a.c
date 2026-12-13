// 功能：功能未能确认；可见对 phy_load_tx_power_ext_info、op_class_pref_apply_regulatory 的调用。
// 名称：phy_reload_default_tx_power_ext_info
// 地址：0x9f16a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_reload_default_tx_power_ext_info(undefined4 param_1)

{
  phy_load_tx_power_ext_info(param_1,0);
  op_class_pref_apply_regulatory(param_1,1);
  return;
}
