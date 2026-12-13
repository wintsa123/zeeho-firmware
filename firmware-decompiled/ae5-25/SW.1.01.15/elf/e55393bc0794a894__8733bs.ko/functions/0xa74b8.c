// 功能：将调用转交给 rtw_dm_get_min_rssi，不传入参数。
// 名称：halbtcoutsrc_GetWifiRssi
// 地址：0xa74b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_GetWifiRssi(void)

{
  rtw_dm_get_min_rssi();
  return;
}
