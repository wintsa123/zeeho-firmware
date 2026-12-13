// 功能：功能未能确认；可见对 WebRtcSpl_DivW32W16ResW16 的调用。
// 名称：WebRtcAgc_UpdateAgcThresholds
// 地址：0x86a9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_UpdateAgcThresholds(Agc_t*) */

void WebRtcAgc_UpdateAgcThresholds(Agc_t *param_1)

{
  short sVar1;

  sVar1 = WebRtcSpl_DivW32W16ResW16((int)(short)((*(short *)(param_1 + 4) + 1) * 5),0xb);
  *(undefined2 *)(param_1 + 0x38) = 0x14;
  if ((short)(sVar1 + 4) < 4) {
    *(undefined2 *)(param_1 + 0x3a) = 4;
  }
  else {
    *(short *)(param_1 + 0x3a) = sVar1 + 4;
  }
  if (*(short *)(param_1 + 8) == 3) {
    *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_1 + 4);
  }
  *(undefined8 *)(param_1 + 0x1c) = 0x101cfec00ccc996;
  *(undefined8 *)(param_1 + 0x24) = 0x14490fc00a2ab20;
  *(undefined4 *)(param_1 + 0x2c) = 0x813652;
  *(undefined4 *)(param_1 + 0x30) = 0x287984c;
  *(undefined4 *)(param_1 + 0x34) = 0x40c270;
  *(undefined4 *)(param_1 + 0x5c) = 0x101cfec;
  *(undefined4 *)(param_1 + 0x60) = 0xa2ab20;
  return;
}
