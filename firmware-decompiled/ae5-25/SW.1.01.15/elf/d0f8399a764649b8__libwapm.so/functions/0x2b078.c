// 功能：实现 WebRtcVad_Downsampling：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x147b、0x570。
// 名称：WebRtcVad_Downsampling
// 地址：0x2b078
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcVad_Downsampling(short *param_1,int param_2,int *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_3;
  iVar3 = param_3[1];
  for (iVar5 = 0; iVar5 < param_4 >> 1; iVar5 = iVar5 + 1) {
    sVar1 = (short)(iVar4 >> 1) + (short)(*param_1 * 0x147b >> 0xe);
    *(short *)(param_2 + iVar5 * 2) = sVar1;
    iVar4 = (int)*param_1 - (sVar1 * 0x147b >> 0xc);
    sVar2 = (short)(iVar3 >> 1) + (short)(param_1[1] * 0x570 >> 0xe);
    *(short *)(param_2 + iVar5 * 2) = sVar2 + sVar1;
    iVar3 = (int)param_1[1] - (sVar2 * 0x570 >> 0xc);
    param_1 = param_1 + 2;
  }
  *param_3 = iVar4;
  param_3[1] = iVar3;
  return;
}
