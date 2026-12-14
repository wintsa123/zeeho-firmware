// 功能：实现 WebRtcSpl_LpcToReflCoef：处理相关业务逻辑；调用 WebRtcSpl_DivW32W16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_LpcToReflCoef
// 地址：0x283b8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_LpcToReflCoef(int param_1,int param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  int aiStack_f0 [51];

  iVar3 = param_2 * 2 + -2;
  piVar4 = aiStack_f0 + param_2;
  psVar5 = (short *)(param_3 + iVar3);
  *(short *)(param_3 + iVar3) = *(short *)(param_1 + param_2 * 2) << 3;
  while (param_2 = param_2 + -1, 0 < param_2) {
    iVar3 = 1;
    psVar2 = (short *)(param_1 + param_2 * 2);
    do {
      iVar1 = WebRtcSpl_DivW32W16(*(short *)(param_1 + iVar3 * 2) * 0x10000 +
                                  (int)*psVar5 * (int)*psVar2 * -2);
      aiStack_f0[iVar3] = iVar1;
      iVar3 = iVar3 + 1;
      psVar2 = psVar2 + -1;
    } while (iVar3 <= param_2);
    for (iVar3 = 1; param_2 != iVar3; iVar3 = iVar3 + 1) {
      *(short *)(param_1 + iVar3 * 2) = (short)(aiStack_f0[iVar3] >> 1);
    }
    iVar3 = piVar4[-1];
    if (iVar3 < -0x1fff) {
      iVar3 = -0x1fff;
    }
    if (0x1ffe < iVar3) {
      iVar3 = 0x1fff;
    }
    piVar4 = piVar4 + -1;
    *piVar4 = iVar3;
    psVar5 = psVar5 + -1;
    *psVar5 = (short)(iVar3 << 2);
  }
  return;
}
