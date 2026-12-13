// 功能：将调用转交给 halbtcoutsrc_reduce_wl_tx_power。
// 名称：hal_btcoex_do_reduce_wl_pwr_lvl
// 地址：0xa97da
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_do_reduce_wl_pwr_lvl
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  halbtcoutsrc_reduce_wl_tx_power(GLBtCoexist,0,param_3,param_4,param_4);
  return;
}
