// 功能：功能未能确认；可见对 bw_debug、hfp_sink_get_state 的调用。
// 名称：BTPhoneMgr_isCallProgressing
// 地址：0x365c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_isCallProgressing(undefined4 param_1)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTPhoneMgr_isCallProgressing");
  uVar1 = hfp_sink_get_state();
  *(bool *)param_1 = 3 < uVar1;
  return 0;
}
