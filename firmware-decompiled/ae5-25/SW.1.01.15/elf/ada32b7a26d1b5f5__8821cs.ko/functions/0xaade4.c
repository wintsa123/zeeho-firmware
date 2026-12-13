// 功能：功能未能确认；可见对 halbtcoutsrc_DisplayCoexStatistics、halbtcoutsrc_DisplayWifiStatus 的调用。
// 名称：halbtcoutsrc_DisplayDbgMsg
// 地址：0xaade4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_DisplayDbgMsg(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    halbtcoutsrc_DisplayCoexStatistics();
  }
  else if (param_2 == 2) {
    halbtcoutsrc_DisplayWifiStatus();
  }
  return;
}
