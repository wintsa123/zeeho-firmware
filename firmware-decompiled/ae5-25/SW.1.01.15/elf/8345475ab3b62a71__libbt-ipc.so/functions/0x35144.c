// 功能：功能未能确认；可见对 bw_debug、hfp_sink_get_aud_state 的调用。
// 名称：BTSrv_isScoAudioOn
// 地址：0x35144
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_isScoAudioOn(undefined4 param_1)

{
  int iVar1;

  bw_debug("[IF]\t","%s","BTSrv_isScoAudioOn");
  iVar1 = hfp_sink_get_aud_state();
  *(bool *)param_1 = iVar1 != 0;
  return;
}
