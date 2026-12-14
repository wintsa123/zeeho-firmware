// 功能：返回可发现超时时间固定值 120 秒。
// 名称：BTSrv_getDiscoverableTimeout
// 地址：0x350f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getDiscoverableTimeout(undefined4 *param_1)

{
  bw_debug("[IF]\t","%s","BTSrv_getDiscoverableTimeout");
  *param_1 = 0x78;
  return 0;
}
