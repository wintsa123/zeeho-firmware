// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00146304
// 地址：0x146304
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00146304(int param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = param_6 * param_5;
  iVar6 = (8 - param_6) * (8 - param_5);
  iVar3 = param_5 * (8 - param_6);
  param_6 = param_6 * (8 - param_5);
  if (iVar5 == 0) {
    iVar3 = iVar3 + param_6;
    if (iVar3 == 0) {
      if (0 < param_4) {
        if (param_3 == 1) {
          iVar3 = 0;
          iVar5 = 0;
          do {
            iVar3 = iVar3 + 1;
            *(char *)(param_1 + iVar5) =
                 (char)((int)((uint)*(byte *)(param_1 + iVar5) +
                              ((int)(iVar6 * (uint)param_2[iVar5] + 0x20) >> 6) + 1) >> 1);
            iVar5 = iVar5 + 1;
          } while (param_4 != iVar3);
        }
        else {
          iVar3 = 0;
          iVar5 = 0;
          do {
            iVar3 = iVar3 + 1;
            *(char *)(param_1 + iVar5) =
                 (char)((int)((uint)*(byte *)(param_1 + iVar5) +
                              ((int)(iVar6 * (uint)param_2[iVar5] + 0x20) >> 6) + 1) >> 1);
            iVar5 = iVar5 + param_3;
          } while (param_4 != iVar3);
        }
      }
    }
    else {
      iVar5 = param_3;
      if (param_6 == 0) {
        iVar5 = 1;
      }
      if (0 < param_4) {
        if (param_3 == 1) {
          iVar4 = 0;
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 1;
            *(char *)(param_1 + iVar4) =
                 (char)((int)((uint)*(byte *)(param_1 + iVar4) +
                              ((int)(iVar3 * (uint)param_2[iVar4 + iVar5] +
                                     iVar6 * (uint)param_2[iVar4] + 0x20) >> 6) + 1) >> 1);
            iVar4 = iVar4 + 1;
          } while (param_4 != iVar7);
        }
        else {
          iVar4 = 0;
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 1;
            *(char *)(param_1 + iVar4) =
                 (char)((int)((uint)*(byte *)(param_1 + iVar4) +
                              ((int)(iVar3 * (uint)param_2[iVar4 + iVar5] +
                                     iVar6 * (uint)param_2[iVar4] + 0x20) >> 6) + 1) >> 1);
            iVar4 = iVar4 + param_3;
          } while (param_4 != iVar7);
        }
      }
    }
  }
  else if (0 < param_4) {
    iVar4 = 0;
    iVar7 = 0;
    if (param_3 == 1) {
      do {
        iVar7 = iVar7 + 1;
        *(char *)(param_1 + iVar4) =
             (char)((int)((uint)*(byte *)(param_1 + iVar4) +
                          ((int)(iVar5 * (uint)param_2[2] +
                                 param_6 * (uint)param_2[1] +
                                 iVar3 * (uint)param_2[1] + iVar6 * (uint)*param_2 + 0x20) >> 6) + 1
                         ) >> 1);
        iVar4 = iVar4 + 1;
        param_2 = param_2 + 1;
      } while (param_4 != iVar7);
    }
    else {
      do {
        pbVar1 = param_2 + 1;
        iVar7 = iVar7 + 1;
        bVar2 = *param_2;
        param_2 = param_2 + param_3;
        *(char *)(param_1 + iVar4) =
             (char)((int)((uint)*(byte *)(param_1 + iVar4) +
                          ((int)(iVar5 * (uint)param_2[1] +
                                 param_6 * (uint)*param_2 +
                                 iVar6 * (uint)bVar2 + iVar3 * (uint)*pbVar1 + 0x20) >> 6) + 1) >> 1
                   );
        iVar4 = iVar4 + param_3;
      } while (param_4 != iVar7);
    }
  }
  return;
}
