// 功能：实现 hal_btcoex_wifionly_connect_notify：初始化、分配或创建对象并建立所需关联；调用 ex_hal8733b_wifi_only_connectnotify，根据条件分支处理，读写参数对象字段。
// 名称：hal_btcoex_wifionly_connect_notify
// 地址：0xa6484
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_wifionly_connect_notify
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x30U) < 2) {
    ex_hal8733b_wifi_only_connectnotify
              (&GLBtCoexistWifiOnly,*(int *)(*(int *)(param_1 + 0x44f0) + 0x44) == 1,param_3,
               *(int *)(param_1 + 0x44f0),param_4);
  }
  return;
}
