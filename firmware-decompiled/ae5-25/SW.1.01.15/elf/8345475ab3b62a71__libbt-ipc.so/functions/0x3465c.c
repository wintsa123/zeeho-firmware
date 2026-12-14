// 功能：停止蓝牙服务：关闭主流程并清除初始化标志。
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
