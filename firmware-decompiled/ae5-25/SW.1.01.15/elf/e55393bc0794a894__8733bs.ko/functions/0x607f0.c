// 功能：将调用转交给 hal_btcoex_query_reduced_wl_pwr_lvl，不传入参数。
// 名称：rtw_btcoex_get_reduce_wl_txpwr
// 地址：0x607f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_get_reduce_wl_txpwr(void)

{
  hal_btcoex_query_reduced_wl_pwr_lvl();
  return;
}
