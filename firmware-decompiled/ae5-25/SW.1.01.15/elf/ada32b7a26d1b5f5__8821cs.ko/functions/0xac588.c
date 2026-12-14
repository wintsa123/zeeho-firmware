// 功能：实现 hal_btcoex_rx_rate_change_notify：处理相关业务逻辑；调用 EXhalbtcoutsrc_rate_id_to_btc_rate_id、EXhalbtcoutsrc_rx_rate_change_notify。
// 名称：hal_btcoex_rx_rate_change_notify
// 地址：0xac588
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_rx_rate_change_notify(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = EXhalbtcoutsrc_rate_id_to_btc_rate_id(param_3);
  EXhalbtcoutsrc_rx_rate_change_notify(GLBtCoexist,param_2,uVar1);
  return;
}
