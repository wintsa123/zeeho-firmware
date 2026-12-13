// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BTAudioMgr_SendCmd_getAvrcpMusicInfo
// 地址：0x378cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTAudioMgr_SendCmd_getAvrcpMusicInfo(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTAudioMgr_SendCmd_getAvrcpMusicInfo");
  uVar1 = send_at_cmd("%s","AT+TRACKINFO");
  return uVar1 >> 0x1f;
}
