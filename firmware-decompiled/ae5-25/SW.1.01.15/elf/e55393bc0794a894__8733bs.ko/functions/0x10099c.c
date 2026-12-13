// 功能：将调用转交给 phy_set_tx_power_limit，不传入参数。
// 名称：odm_config_bb_txpwr_lmt_8733b
// 地址：0x10099c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_config_bb_txpwr_lmt_8733b(void)

{
  phy_set_tx_power_limit();
  return;
}
