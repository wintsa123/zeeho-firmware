// 功能：功能未能确认；可见对 bw_debug、a2dp_sink_get_state 的调用。
// 名称：BTSrv_isA2dpInOn
// 地址：0x35178
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_isA2dpInOn(undefined4 param_1)

{
  int iVar1;

  bw_debug("[IF]\t","%s","BTSrv_isA2dpInOn");
  iVar1 = a2dp_sink_get_state();
  *(bool *)param_1 = iVar1 == 5;
  return 0;
}
