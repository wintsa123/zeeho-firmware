// 功能：实现 WebRtcSpl_FilterARFastQ12：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000000、0x7fff7fe、0x7fff7ff。
// 名称：WebRtcSpl_FilterARFastQ12
// 地址：0x27e08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_FilterARFastQ12(int param_1,int param_2,short *param_3,int param_4,short param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;

  psVar1 = (short *)(param_2 + -2);
  iVar3 = 0;
  while (iVar3 < param_5) {
    iVar2 = (int)*(short *)(param_1 + iVar3 * 2) * (int)*param_3;
    psVar5 = psVar1;
    for (iVar4 = 1; iVar4 < param_4; iVar4 = iVar4 + 1) {
      iVar2 = iVar2 - (int)param_3[iVar4] * (int)*psVar5;
      psVar5 = psVar5 + -1;
    }
    iVar3 = iVar3 + 1;
    if (iVar2 < -0x8000000) {
      iVar2 = -0x8000000;
    }
    if (0x7fff7fe < iVar2) {
      iVar2 = 0x7fff7ff;
    }
    psVar1 = psVar1 + 1;
    *psVar1 = (short)(iVar2 + 0x800 >> 0xc);
  }
  return;
}
