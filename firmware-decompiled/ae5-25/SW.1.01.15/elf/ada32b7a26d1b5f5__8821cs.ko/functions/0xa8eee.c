// 功能：实现 hal_btcoex_wifionly_switchband_notify：处理相关业务逻辑；调用 ex_hal8821c_wifi_only_switchbandnotify，根据条件分支处理，读写参数对象字段。
// 名称：hal_btcoex_wifionly_switchband_notify
// 地址：0xa8eee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_wifionly_switchband_notify
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x23U) < 3) {
    ex_hal8821c_wifi_only_switchbandnotify
              (&GLBtCoexistWifiOnly,*(int *)(*(int *)(param_1 + 0x4558) + 0x44) == 1,param_3,
               *(int *)(param_1 + 0x4558),param_4);
  }
  return;
}
