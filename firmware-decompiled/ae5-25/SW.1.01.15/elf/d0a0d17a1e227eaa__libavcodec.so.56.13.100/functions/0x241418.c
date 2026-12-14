// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00241418
// 地址：0x241418
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00241418(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  pbVar9 = param_3 + param_4;
  if (param_5 < 1) {
    return 0;
  }
  iVar2 = 0;
  iVar5 = 0;
  pbVar10 = pbVar9;
  do {
    iVar5 = iVar5 + 1;
    iVar11 = (uint)*param_2 -
             ((uint)*param_3 + (uint)param_3[1] + (uint)*pbVar9 + (uint)pbVar9[1] + 2 >> 2);
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    iVar12 = (uint)param_2[1] -
             ((uint)param_3[1] + (uint)param_3[2] + (uint)pbVar9[1] + (uint)pbVar9[2] + 2 >> 2);
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    iVar8 = (uint)param_2[2] -
            ((uint)param_3[2] + (uint)param_3[3] + (uint)pbVar9[2] + (uint)pbVar9[3] + 2 >> 2);
    iVar7 = (uint)param_2[3] -
            ((uint)param_3[3] + (uint)param_3[4] + (uint)pbVar9[3] + (uint)pbVar9[4] + 2 >> 2);
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    iVar6 = (uint)param_2[4] -
            ((uint)param_3[4] + (uint)param_3[5] + (uint)pbVar9[4] + (uint)pbVar9[5] + 2 >> 2);
    uVar13 = (uint)param_2[5] -
             ((uint)pbVar9[5] + (uint)param_3[5] + (uint)param_3[6] + (uint)pbVar9[6] + 2 >> 2);
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    uVar1 = (int)uVar13 >> 0x1f;
    iVar4 = (uint)param_2[6] -
            ((uint)param_3[6] + (uint)param_3[7] + (uint)pbVar9[6] + (uint)pbVar9[7] + 2 >> 2);
    iVar3 = (uint)param_2[7] -
            ((uint)param_3[7] + (uint)param_3[8] + (uint)pbVar9[7] + (uint)pbVar9[8] + 2 >> 2);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    pbVar9 = pbVar9 + param_4;
    iVar2 = iVar3 + iVar4 + iVar12 + iVar2 + iVar11 + iVar8 + iVar7 + iVar6 +
                            ((uVar13 ^ uVar1) - uVar1);
    param_2 = param_2 + param_4;
    param_3 = pbVar10;
    pbVar10 = pbVar10 + param_4;
  } while (param_5 != iVar5);
  return iVar2;
}
