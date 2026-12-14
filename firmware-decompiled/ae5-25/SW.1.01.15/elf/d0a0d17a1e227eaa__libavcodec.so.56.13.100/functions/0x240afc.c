// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00240afc
// 地址：0x240afc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00240afc(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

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
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;

  if (param_5 < 1) {
    return 0;
  }
  iVar15 = 0;
  iVar7 = 0;
  do {
    iVar15 = iVar15 + 1;
    iVar12 = (uint)*param_2 - ((uint)*param_3 + (uint)param_3[1] + 1 >> 1);
    iVar17 = (uint)param_2[1] - ((uint)param_3[1] + (uint)param_3[2] + 1 >> 1);
    iVar9 = (uint)param_2[2] - ((uint)param_3[2] + (uint)param_3[3] + 1 >> 1);
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    iVar19 = (uint)param_2[3] - ((uint)param_3[3] + (uint)param_3[4] + 1 >> 1);
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar11 = (uint)param_2[4] - ((uint)param_3[4] + (uint)param_3[5] + 1 >> 1);
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    iVar3 = (uint)param_2[5] - ((uint)param_3[5] + (uint)param_3[6] + 1 >> 1);
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    iVar16 = (uint)param_2[6] - ((uint)param_3[6] + (uint)param_3[7] + 1 >> 1);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar5 = (uint)param_2[7] - ((uint)param_3[7] + (uint)param_3[8] + 1 >> 1);
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar2 = (uint)param_2[8] - ((uint)param_3[8] + (uint)param_3[9] + 1 >> 1);
    iVar13 = (uint)param_2[9] - ((uint)param_3[9] + (uint)param_3[10] + 1 >> 1);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    iVar18 = (uint)param_2[10] - ((uint)param_3[10] + (uint)param_3[0xb] + 1 >> 1);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    iVar10 = (uint)param_2[0xb] - ((uint)param_3[0xb] + (uint)param_3[0xc] + 1 >> 1);
    iVar8 = (uint)param_2[0xc] - ((uint)param_3[0xc] + (uint)param_3[0xd] + 1 >> 1);
    iVar6 = (uint)param_2[0xd] - ((uint)param_3[0xd] + (uint)param_3[0xe] + 1 >> 1);
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    iVar4 = (uint)param_2[0xe] - ((uint)param_3[0xe] + (uint)param_3[0xf] + 1 >> 1);
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    uVar14 = (uint)param_2[0xf] - ((uint)param_3[0x10] + (uint)param_3[0xf] + 1 >> 1);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    uVar1 = (int)uVar14 >> 0x1f;
    param_2 = param_2 + param_4;
    iVar7 = ((uVar14 ^ uVar1) - uVar1) +
            iVar4 + iVar8 + iVar10 + iVar18 + iVar13 + iVar5 + iVar3 + iVar11 + iVar19 + iVar9 +
                                                  iVar7 + iVar12 + iVar17 + iVar16 + iVar2 + iVar6;
    param_3 = param_3 + param_4;
  } while (param_5 != iVar15);
  return iVar7;
}
