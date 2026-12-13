// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTAudioMgr_SendCmd_getNowPlayingInfo
// 地址：0x37a68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTAudioMgr_SendCmd_getNowPlayingInfo(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTAudioMgr_SendCmd_getNowPlayingInfo",in_r3,in_r3);
  return 1;
}
