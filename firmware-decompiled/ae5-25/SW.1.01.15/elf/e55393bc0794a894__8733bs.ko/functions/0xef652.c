// 功能：将调用转交给 phydm_reset_bb_hw_cnt，不传入参数。
// 名称：phydm_mp_reset_rx_counters_phy
// 地址：0xef652
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_reset_rx_counters_phy(void)

{
  phydm_reset_bb_hw_cnt();
  return;
}
