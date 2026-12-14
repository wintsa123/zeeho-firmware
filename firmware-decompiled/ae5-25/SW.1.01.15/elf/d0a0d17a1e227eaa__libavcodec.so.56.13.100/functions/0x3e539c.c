// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_003e539c
// 地址：0x3e539c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003e539c(short *param_1,int *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int local_54;

  sVar1 = param_1[5];
  iVar7 = (int)sVar1;
  sVar2 = param_1[2];
  iVar9 = (int)sVar2;
  sVar3 = param_1[1];
  iVar12 = (int)sVar3;
  iVar16 = param_2[1];
  iVar10 = *param_2;
  sVar4 = param_1[6];
  sVar5 = param_1[7];
  iVar14 = (int)sVar5;
  iVar22 = param_2[2];
  iVar23 = param_2[3];
  iVar11 = param_2[4];
  iVar17 = param_2[5];
  iVar8 = param_2[6];
  iVar18 = (int)param_1[4];
  sVar6 = param_1[3];
  iVar15 = (int)sVar6;
  if ((sVar5 == 0 && (sVar1 == 0 && sVar4 == 0)) && param_1[4] == 0) {
    param_3 = iVar23 * *param_1 + param_3;
    if (sVar6 != 0 || (sVar3 != 0 || sVar2 != 0)) {
      iVar18 = iVar16 * iVar9 + param_3;
      iVar23 = param_3 - iVar16 * iVar9;
      iVar7 = iVar22 * iVar12 - iVar8 * iVar15;
      iVar16 = iVar17 * iVar9 + param_3;
      iVar14 = iVar10 * iVar12 + iVar22 * iVar15;
      param_3 = param_3 - iVar17 * iVar9;
      iVar8 = iVar8 * iVar12 - iVar11 * iVar15;
      param_1[1] = (short)(iVar16 + iVar7 >> 0xb);
      iVar9 = iVar11 * iVar12 - iVar10 * iVar15;
      *param_1 = (short)(iVar18 + iVar14 >> 0xb);
      param_1[7] = (short)(iVar18 - iVar14 >> 0xb);
      param_1[6] = (short)(iVar16 - iVar7 >> 0xb);
      param_1[2] = (short)(param_3 + iVar9 >> 0xb);
      param_1[5] = (short)(param_3 - iVar9 >> 0xb);
      param_1[3] = (short)(iVar23 + iVar8 >> 0xb);
      param_1[4] = (short)(iVar23 - iVar8 >> 0xb);
      return 1;
    }
    local_54 = param_3 >> 0xb;
    if (local_54 != 0) {
      param_1[7] = (short)local_54;
      param_1[6] = (short)local_54;
      param_1[5] = (short)local_54;
      param_1[4] = (short)local_54;
      param_1[3] = (short)local_54;
      param_1[2] = (short)local_54;
      param_1[1] = (short)local_54;
      *param_1 = (short)local_54;
      return 1;
    }
  }
  else {
    if ((sVar5 == 0 && (sVar1 == 0 && sVar4 == 0)) && (sVar6 == 0 && (sVar3 == 0 && sVar2 == 0))) {
      sVar1 = *param_1;
      sVar2 = (short)((uint)((iVar23 * (iVar18 + sVar1) + param_3) * 0x20) >> 0x10);
      *param_1 = sVar2;
      param_1[3] = sVar2;
      param_1[4] = sVar2;
      param_1[7] = sVar2;
      sVar1 = (short)((uint)((iVar23 * (sVar1 - iVar18) + param_3) * 0x20) >> 0x10);
      param_1[1] = sVar1;
      param_1[2] = sVar1;
      param_1[5] = sVar1;
      param_1[6] = sVar1;
      return 1;
    }
    iVar21 = iVar17 * sVar4;
    local_54 = 1;
    param_3 = iVar23 * *param_1 + param_3;
    iVar24 = iVar16 * sVar4;
    iVar23 = iVar23 * iVar18;
    iVar13 = ((param_3 - iVar16 * iVar9) + iVar23) - iVar21;
    iVar18 = iVar8 * iVar14 + iVar11 * iVar7 + iVar10 * iVar12 + iVar22 * iVar15;
    iVar20 = ((iVar17 * iVar9 + param_3) - iVar23) - iVar24;
    iVar24 = iVar24 + ((param_3 - iVar17 * iVar9) - iVar23);
    iVar17 = (iVar22 * iVar7 + (iVar8 * iVar12 - iVar11 * iVar15)) - iVar10 * iVar14;
    iVar19 = ((iVar22 * iVar12 - iVar8 * iVar15) - iVar10 * iVar7) - iVar11 * iVar14;
    iVar7 = iVar22 * iVar14 + iVar8 * iVar7 + (iVar11 * iVar12 - iVar10 * iVar15);
    iVar21 = iVar16 * iVar9 + param_3 + iVar23 + iVar21;
    *param_1 = (short)(iVar21 + iVar18 >> 0xb);
    param_1[7] = (short)(iVar21 - iVar18 >> 0xb);
    param_1[3] = (short)(iVar13 + iVar17 >> 0xb);
    param_1[4] = (short)(iVar13 - iVar17 >> 0xb);
    param_1[1] = (short)(iVar20 + iVar19 >> 0xb);
    param_1[6] = (short)(iVar20 - iVar19 >> 0xb);
    param_1[2] = (short)(iVar24 + iVar7 >> 0xb);
    param_1[5] = (short)(iVar24 - iVar7 >> 0xb);
  }
  return local_54;
}
