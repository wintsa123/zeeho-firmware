// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BTAudioMgr_disallowAudioIn
// 地址：0x3751c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTAudioMgr_disallowAudioIn(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTAudioMgr_disallowAudioIn");
  DAT_000fc5dc = 0;
  uVar1 = send_at_cmd("%s=%u","AT+A2DPMUTE",1);
  return uVar1 >> 0x1f;
}
