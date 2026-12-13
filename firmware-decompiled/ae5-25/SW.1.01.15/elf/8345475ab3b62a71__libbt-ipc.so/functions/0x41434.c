// 功能：功能未能确认；可见对 bw_debug、MessageCancel 的调用。
// 名称：app_stop_watchdog
// 地址：0x41434
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_stop_watchdog(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug(0,"watchdog stopped",param_3,param_4,param_4);
  MessageCancel(6);
  theAPP._60_4_ = 0;
  bt_heartbeat = 0;
  return;
}
