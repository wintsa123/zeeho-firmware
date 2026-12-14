// 功能：获取 A2DP 采样率编码：44100Hz 返回 2、48000Hz 返回 3、其他返回 0xff。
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
