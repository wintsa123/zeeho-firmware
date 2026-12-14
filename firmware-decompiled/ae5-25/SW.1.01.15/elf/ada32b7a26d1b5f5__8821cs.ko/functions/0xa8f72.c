// 功能：实现 hal_btcoex_wifionly_hw_config：处理相关业务逻辑；调用 ex_hal8821c_wifi_only_hw_config，根据条件分支处理，读写参数对象字段。
// 名称：hal_btcoex_wifionly_hw_config
// 地址：0xa8f72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_wifionly_hw_config(int param_1)

{
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x23U) < 3) {
    ex_hal8821c_wifi_only_hw_config(&GLBtCoexistWifiOnly);
  }
  return;
}
