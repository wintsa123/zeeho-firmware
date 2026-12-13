// 功能：功能未能确认；可见对 VectorAdd、VectorPairwiseAdd 的调用。
// 名称：WebRtcAgc_ZeroCtrl
// 地址：0x86c14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_ZeroCtrl(Agc_t*, int*, int*) */

void WebRtcAgc_ZeroCtrl(Agc_t *param_1,int *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];

  auVar4 = VectorAdd(*(undefined1 (*) [16])(param_3 + 4),*(undefined1 (*) [16])param_3,4);
  uVar3 = VectorAdd(auVar4._0_8_,auVar4._8_8_,4);
  uVar3 = VectorPairwiseAdd(uVar3,uVar3,4);
  if (499 < (int)uVar3 + param_3[8] + param_3[9]) {
    *(undefined2 *)(param_1 + 0x124) = 0;
    if (0 < *(short *)(param_1 + 300)) {
      *(short *)(param_1 + 300) = *(short *)(param_1 + 300) + -10;
    }
    return;
  }
  sVar1 = *(short *)(param_1 + 0x124);
  if (0 < *(short *)(param_1 + 300)) {
    *(short *)(param_1 + 300) = *(short *)(param_1 + 300) + -10;
  }
  *(short *)(param_1 + 0x124) = sVar1 + 10;
  if (500 < (short)(sVar1 + 10)) {
    *(undefined2 *)(param_1 + 0x124) = 0;
    if (*param_2 < *(int *)(param_1 + 0x144) + *(int *)(param_1 + 0x14c) + 1 >> 1) {
      iVar2 = *param_2 * 0x466 >> 10;
      *param_2 = iVar2;
      if (*(int *)(param_1 + 0x154) <= iVar2) {
        iVar2 = *(int *)(param_1 + 0x154);
      }
      *param_2 = iVar2;
      *(int *)(param_1 + 0x13c) = iVar2;
    }
    *(undefined2 *)(param_1 + 0x12a) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined2 *)(param_1 + 300) = 8000;
  }
  return;
}
