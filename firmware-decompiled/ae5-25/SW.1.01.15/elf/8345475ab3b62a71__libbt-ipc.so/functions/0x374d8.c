// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BTAudioMgr_allowAudioIn
// 地址：0x374d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTAudioMgr_allowAudioIn(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTAudioMgr_allowAudioIn");
  DAT_000fc5dc = 1;
  uVar1 = send_at_cmd("%s=%u","AT+A2DPMUTE",0);
  return uVar1 >> 0x1f;
}
