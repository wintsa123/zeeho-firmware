// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00241204
// 地址：0x241204
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00241204(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;

  if (param_5 < 1) {
    return 0;
  }
  iVar11 = 0;
  iVar2 = 0;
  do {
    iVar11 = iVar11 + 1;
    iVar4 = (uint)*param_2 - ((uint)*param_3 + (uint)param_3[1] + 1 >> 1);
    iVar7 = (uint)param_2[1] - ((uint)param_3[1] + (uint)param_3[2] + 1 >> 1);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    iVar6 = (uint)param_2[2] - ((uint)param_3[2] + (uint)param_3[3] + 1 >> 1);
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar5 = (uint)param_2[3] - ((uint)param_3[3] + (uint)param_3[4] + 1 >> 1);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar9 = (uint)param_2[4] - ((uint)param_3[4] + (uint)param_3[5] + 1 >> 1);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    iVar8 = (uint)param_2[5] - ((uint)param_3[5] + (uint)param_3[6] + 1 >> 1);
    iVar3 = (uint)param_2[6] - ((uint)param_3[6] + (uint)param_3[7] + 1 >> 1);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    uVar10 = (uint)param_2[7] - ((uint)param_3[7] + (uint)param_3[8] + 1 >> 1);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    uVar1 = (int)uVar10 >> 0x1f;
    param_3 = param_3 + param_4;
    param_2 = param_2 + param_4;
    iVar2 = ((uVar10 ^ uVar1) - uVar1) +
            iVar8 + iVar6 + iVar7 + iVar2 + iVar4 + iVar5 + iVar9 + iVar3;
  } while (param_5 != iVar11);
  return iVar2;
}
