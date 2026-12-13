// 功能：功能未能确认；可见对 bw_debug、MessageSendLater 的调用。
// 名称：app_start_watchdog
// 地址：0x413f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_start_watchdog(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug(0,"watchdog started",param_3,param_4,param_4);
  theAPP._60_4_ = 0;
  MessageSendLater(6,0,0);
  bt_heartbeat = 0;
  return;
}
