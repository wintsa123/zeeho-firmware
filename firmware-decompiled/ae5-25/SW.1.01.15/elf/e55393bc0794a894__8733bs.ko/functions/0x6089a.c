// 功能：功能未能确认；可见对 hal_btcoex_ConnectNotify、rtw_btcoex_wifionly_connect_notify 的调用。
// 名称：rtw_btcoex_connect_notify
// 地址：0x6089a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_connect_notify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a5) == '\x01') {
    hal_btcoex_ConnectNotify(param_1,param_2 == 0,param_3,1,param_4);
  }
  else {
    rtw_btcoex_wifionly_connect_notify();
  }
  return;
}
