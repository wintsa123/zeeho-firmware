// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00145cf8
// 地址：0x145cf8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00145cf8(undefined1 *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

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
  if (iVar7 == 0) {
    iVar4 = iVar4 + param_6;
    if (iVar4 == 0) {
      iVar4 = 0;
      if (0 < param_4) {
        do {
          iVar4 = iVar4 + 1;
          *param_1 = (char)((int)(iVar5 * (uint)*param_2 + 0x20) >> 6);
          pbVar3 = param_2 + 1;
          param_2 = param_2 + param_3;
          param_1[1] = (char)((int)(iVar5 * (uint)*pbVar3 + 0x20) >> 6);
          param_1 = param_1 + param_3;
        } while (param_4 != iVar4);
        return;
      }
    }
    else {
      iVar7 = param_3;
      if (param_6 == 0) {
        iVar7 = 1;
      }
      if (0 < param_4) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          *param_1 = (char)((int)(iVar5 * (uint)*param_2 + iVar4 * (uint)param_2[iVar7] + 0x20) >> 6
                           );
          pbVar3 = param_2 + iVar7 + 1;
          pbVar1 = param_2 + 1;
          param_2 = param_2 + param_3;
          param_1[1] = (char)((int)(iVar5 * (uint)*pbVar1 + iVar4 * (uint)*pbVar3 + 0x20) >> 6);
          param_1 = param_1 + param_3;
        } while (param_4 != iVar6);
        return;
      }
    }
  }
  else if (0 < param_4) {
    iVar6 = 0;
    pbVar3 = param_2;
    do {
      param_2 = param_2 + param_3;
      iVar6 = iVar6 + 1;
      *param_1 = (char)((int)(iVar7 * (uint)param_2[1] +
                              param_6 * (uint)*param_2 +
                              iVar5 * (uint)*pbVar3 + iVar4 * (uint)pbVar3[1] + 0x20) >> 6);
      pbVar2 = pbVar3 + 2;
      pbVar1 = pbVar3 + 1;
      pbVar3 = pbVar3 + param_3;
      param_1[1] = (char)((int)(iVar7 * (uint)param_2[2] +
                                param_6 * (uint)param_2[1] +
                                iVar5 * (uint)*pbVar1 + iVar4 * (uint)*pbVar2 + 0x20) >> 6);
      param_1 = param_1 + param_3;
    } while (param_4 != iVar6);
  }
  return;
}
