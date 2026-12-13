// 功能：功能未能确认；可见对 bw_debug、stop_main 的调用。
// 名称：BTSrv_deinitBTService
// 地址：0x3465c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_deinitBTService(void)

{
  bw_debug("[IF]\t","%s","BTSrv_deinitBTService");
  stop_main();
  initBTService = 0;
  return;
}
