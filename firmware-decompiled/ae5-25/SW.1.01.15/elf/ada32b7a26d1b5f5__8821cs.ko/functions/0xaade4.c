// 功能：实现 halbtcoutsrc_DisplayDbgMsg：处理相关业务逻辑；调用 halbtcoutsrc_DisplayCoexStatistics、halbtcoutsrc_DisplayWifiStatus，根据条件分支处理。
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
