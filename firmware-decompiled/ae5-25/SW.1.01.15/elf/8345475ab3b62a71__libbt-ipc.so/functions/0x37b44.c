// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BtExtra_SetAudioOutputSource
// 地址：0x37b44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BtExtra_SetAudioOutputSource(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BtExtra_SetAudioOutputSource",in_r3,in_r3);
  return 0;
}
