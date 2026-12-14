// 功能：通过 AT+HFPMUTE=1 禁止 HFP 音频（静音）并返回失败标志。
// 名称：BTPhoneMgr_disallowHfpAudio
// 地址：0x36a78
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_disallowHfpAudio(void)

{
  uint uVar1;
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTPhoneMgr_disallowHfpAudio",in_r3,in_r3);
  uVar1 = send_at_cmd("%s=%u","AT+HFPMUTE",1);
  return uVar1 >> 0x1f;
}
