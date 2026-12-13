// 功能：功能未能确认；可见对 bw_debug、a2dp_sink_get_samplerate 的调用。
// 名称：BTAudioMgr_getA2dpSampleRate
// 地址：0x375c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTAudioMgr_getA2dpSampleRate(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  bw_debug("[IF]\t","%s","BTAudioMgr_getA2dpSampleRate");
  iVar1 = a2dp_sink_get_samplerate();
  if (iVar1 == 0xac44) {
    *param_2 = 2;
    return 0;
  }
  if (iVar1 == 48000) {
    *param_2 = 3;
  }
  else {
    *param_2 = 0xff;
  }
  return 0;
}
