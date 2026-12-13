// 功能：将调用转交给 phy_set_tx_power_index_by_rate_section。
// 名称：odm_set_tx_power_index_by_rate_section
// 地址：0xd07d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_set_tx_power_index_by_rate_section(undefined4 *param_1)

{
  phy_set_tx_power_index_by_rate_section(*param_1);
  return;
}
