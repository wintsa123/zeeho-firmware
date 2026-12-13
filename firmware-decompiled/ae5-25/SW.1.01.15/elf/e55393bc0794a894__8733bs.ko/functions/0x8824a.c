// 功能：功能未能确认；可见对 rtw_sta_traffic_info 的调用。
// 名称：proc_get_sta_tp_info
// 地址：0x8824a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_sta_tp_info(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x480) != 0) {
    rtw_sta_traffic_info();
  }
  return 0;
}
