// 功能：将调用转交给 rtw_hal_get_tx_power_index，不传入参数。
// 名称：phy_get_tx_power_index_ex
// 地址：0x9e532
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_get_tx_power_index_ex(void)

{
  rtw_hal_get_tx_power_index();
  return;
}
