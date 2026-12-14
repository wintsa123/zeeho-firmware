// 功能：实现 phy_reload_default_tx_power_ext_info：处理相关业务逻辑；调用 phy_load_tx_power_ext_info、op_class_pref_apply_regulatory。
// 名称：phy_reload_default_tx_power_ext_info
// 地址：0xa116e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_reload_default_tx_power_ext_info(undefined4 param_1)

{
  phy_load_tx_power_ext_info(param_1,0);
  op_class_pref_apply_regulatory(param_1,1);
  return;
}
