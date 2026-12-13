// 功能：功能未能确认；可见对 hfp_sink_mic_is_muted、bw_debug 的调用。
// 名称：BTPhoneMgr_isMicMute
// 地址：0x36b20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_isMicMute(undefined4 param_1)

{
  int iVar1;

  iVar1 = hfp_sink_mic_is_muted();
  *(bool *)param_1 = iVar1 != 0;
  bw_debug("[IF]\t","%s,%d","BTPhoneMgr_isMicMute");
  return 0;
}
