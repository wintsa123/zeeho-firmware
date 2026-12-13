// 功能：功能未能确认；可见对 ex_hal8821c_wifi_only_connectnotify 的调用。
// 名称：hal_btcoex_wifionly_connect_notify
// 地址：0xa8f46
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_wifionly_connect_notify
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x23U) < 3) {
    ex_hal8821c_wifi_only_connectnotify
              (&GLBtCoexistWifiOnly,*(int *)(*(int *)(param_1 + 0x4558) + 0x44) == 1,param_3,
               *(int *)(param_1 + 0x4558),param_4);
  }
  return;
}
