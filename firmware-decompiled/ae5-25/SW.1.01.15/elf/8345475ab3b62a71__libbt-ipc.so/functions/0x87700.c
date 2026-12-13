// 功能：功能未能确认。
// 名称：WebRtcNs_prior_speech_probability
// 地址：0x87700
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNs_prior_speech_probability(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xfa4) == 0)) {
    return 0xbf800000;
  }
  return *(undefined4 *)(param_1 + 0x2a20);
}
