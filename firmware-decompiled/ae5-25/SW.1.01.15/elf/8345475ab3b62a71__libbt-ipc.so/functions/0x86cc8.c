// 功能：功能未能确认；可见将 0x5dc 写入 param_1 偏移 0x118 处的操作。
// 名称：WebRtcAgc_SpeakerInactiveCtrl
// 地址：0x86cc8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_SpeakerInactiveCtrl(Agc_t*) */

void WebRtcAgc_SpeakerInactiveCtrl(Agc_t *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = (int)*(short *)(param_1 + 0x188);
  if (iVar1 < 0x9c4) {
    *(undefined2 *)(param_1 + 0x118) = 0x5dc;
    return;
  }
  iVar2 = iVar1;
  if (iVar1 < 0x1194) {
    iVar2 = 0x1180 - iVar1;
  }
  if (iVar1 < 0x1194) {
    uVar3 = (iVar2 + 0x14 >> 1) + 400U & 0xffff;
  }
  else {
    uVar3 = 400;
  }
  *(short *)(param_1 + 0x118) = (short)((int)(*(short *)(param_1 + 0x118) * 0x1f + uVar3) >> 5);
  return;
}
