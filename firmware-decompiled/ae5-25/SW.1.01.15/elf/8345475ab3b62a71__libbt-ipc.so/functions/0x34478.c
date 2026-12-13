// 功能：功能未能确认；可见对 init_global_config、bw_debug 的调用。
// 名称：BTSrv_regBTServiceCallback
// 地址：0x34478
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_regBTServiceCallback(undefined4 param_1)

{
  init_global_config(0);
  bw_debug("[IF]\t","%s","BTSrv_regBTServiceCallback");
  mBTSrv_ServiceCBK = param_1;
  return 0;
}
