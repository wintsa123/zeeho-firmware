// 功能：功能未能确认；可见对 EXhalbtcoutsrc_bt_info_notify 的调用。
// 名称：hal_btcoex_BtInfoNotify
// 地址：0xa94e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_BtInfoNotify
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (GLBtcWiFiInIQKState != '\x01') {
    EXhalbtcoutsrc_bt_info_notify(GLBtCoexist,param_3,param_2,GLBtcWiFiInIQKState,param_4);
  }
  return;
}
