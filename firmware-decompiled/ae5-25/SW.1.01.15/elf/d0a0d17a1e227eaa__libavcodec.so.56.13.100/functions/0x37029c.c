// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0037029c
// 地址：0x37029c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0037029c(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = param_6 * param_5;
  iVar5 = (8 - param_6) * (8 - param_5);
  iVar4 = param_5 * (8 - param_6);
  param_6 = param_6 * (8 - param_5);
  if (0 < param_4) {
    iVar6 = 0;
    pbVar3 = param_2;
    do {
      iVar6 = iVar6 + 1;
      param_2 = param_2 + param_3;
      *param_1 = (byte)((int)((uint)*param_1 +
                              ((int)(iVar7 * (uint)param_2[1] +
                                     param_6 * (uint)*param_2 +
                                     iVar5 * (uint)*pbVar3 + iVar4 * (uint)pbVar3[1] + 0x1c) >> 6) +
                             1) >> 1);
      param_1[1] = (byte)((int)((uint)param_1[1] +
                                ((int)(iVar7 * (uint)param_2[2] +
                                       param_6 * (uint)param_2[1] +
                                       iVar5 * (uint)pbVar3[1] + iVar4 * (uint)pbVar3[2] + 0x1c) >>
                                6) + 1) >> 1);
      param_1[2] = (byte)((int)((uint)param_1[2] +
                                ((int)(iVar7 * (uint)param_2[3] +
                                       param_6 * (uint)param_2[2] +
                                       iVar5 * (uint)pbVar3[2] + iVar4 * (uint)pbVar3[3] + 0x1c) >>
                                6) + 1) >> 1);
      pbVar1 = pbVar3 + 4;
      pbVar2 = pbVar3 + 3;
      pbVar3 = pbVar3 + param_3;
      param_1[3] = (byte)((int)((uint)param_1[3] +
                                ((int)(iVar7 * (uint)param_2[4] +
                                       param_6 * (uint)param_2[3] +
                                       iVar5 * (uint)*pbVar2 + iVar4 * (uint)*pbVar1 + 0x1c) >> 6) +
                               1) >> 1);
      param_1 = param_1 + param_3;
    } while (param_4 != iVar6);
  }
  return;
}
