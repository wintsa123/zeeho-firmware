// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fe3c，操作全局量 LAB_00047a92、DAT_000b473c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047a58
// 地址：0x47a58
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00047a58(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5,uint param_6
            ,undefined4 *param_7,undefined4 param_8,int param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  short *psVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  bool bVar22;
  int *local_5c;
  short *local_58;
  short *local_54;
  short *local_50;
  short *local_4c;
  short *local_48;
  short *local_44;

  if (param_3 != 0) {
    return 0xffffffff;
  }
  *param_7 = 2;
  if (param_6 == 0x100) {
    iVar11 = 0xc4;
    bVar22 = true;
LAB_00047a92:
    *param_7 = 3;
    local_44 = *(short **)((int)&__DT_PLTGOT + iVar11);
  }
  else if ((int)param_6 < 0x101) {
    if (param_6 == 0x80) {
      iVar11 = 0x4d8;
      bVar22 = true;
    }
    else {
      bVar22 = 0xef < param_6;
      iVar11 = 0x3ec;
      if (param_6 == 0xf0) goto LAB_00047a92;
      bVar22 = 0x77 < param_6;
      iVar11 = 0x53c;
      if (param_6 != 0x78) {
        return 0xffffffff;
      }
    }
    *param_7 = 4;
    local_44 = *(short **)((int)&__DT_PLTGOT + iVar11);
  }
  else {
    if (param_6 == 0x1e0) {
      iVar11 = 0x78;
      local_44 = (short *)&DAT_000b473c;
      goto LAB_00047aac;
    }
    if (param_6 != 0x200) {
      return 0xffffffff;
    }
    local_44 = (short *)&DAT_000b527c;
    bVar22 = true;
  }
  uVar12 = param_6 + 3 & (int)param_6 >> 0x20;
  if (!bVar22) {
    uVar12 = param_6;
  }
  iVar11 = (int)uVar12 >> 2;
LAB_00047aac:
  uVar12 = param_6 * 3;
  iVar8 = (int)param_6 / 2;
  uVar13 = uVar12 & ~((int)uVar12 >> 0x20);
  if ((int)uVar12 < 0) {
    uVar13 = uVar12 + 3;
  }
  psVar17 = local_44 + iVar8 + -1;
  psVar10 = local_44 + iVar8;
  piVar16 = (int *)(param_9 + (iVar8 + param_6) * 4);
  local_4c = (short *)(param_1 + (param_6 + ((int)uVar13 >> 2)) * 2);
  piVar14 = (int *)(param_2 + param_6 * 4);
  piVar19 = (int *)(param_9 + -4);
  iVar18 = 0;
  local_5c = (int *)(param_2 + -4);
  piVar9 = (int *)(param_9 + iVar8 * 4);
  local_58 = local_44 + iVar8 + param_6 + param_6;
  local_54 = local_44 + param_6 * 2;
  local_50 = local_4c;
  do {
    iVar18 = iVar18 + 1;
    psVar17 = psVar17 + 1;
    sVar1 = *psVar17;
    psVar10 = psVar10 + -1;
    sVar2 = *psVar10;
    local_4c = local_4c + -1;
    sVar5 = *local_4c;
    piVar19 = piVar19 + 1;
    sVar6 = *local_50;
    sVar3 = psVar17[param_6];
    sVar4 = psVar10[param_6];
    iVar15 = *piVar9;
    sVar7 = *local_54;
    *piVar9 = *piVar19;
    *piVar19 = (int)sVar2 * (int)sVar5 * 2 + (int)sVar1 * (int)sVar6 * 2;
    piVar16 = piVar16 + -1;
    iVar15 = (int)sVar4 * (int)sVar5 + (int)sVar3 * (int)sVar6 +
             ((int)((ulonglong)((longlong)iVar15 * (longlong)sVar7) >> 0x10) >> 1);
    local_5c = local_5c + 1;
    *local_5c = *piVar9 + ((int)((ulonglong)((longlong)*piVar16 * (longlong)*local_58) >> 0x10) >> 1
                          );
    piVar14 = piVar14 + -1;
    *piVar14 = iVar15;
    *piVar16 = iVar15;
    piVar9 = piVar9 + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
  } while (iVar18 < iVar11);
  if (iVar11 < iVar8) {
    uVar12 = param_6 + 3 & (int)param_6 >> 0x20;
    if (param_6 < 0xfffffffd) {
      uVar12 = param_6;
    }
    uVar13 = param_6 * 3;
    iVar18 = iVar8 + param_6 * 2;
    uVar20 = uVar13 & ~((int)uVar13 >> 0x20);
    if ((int)uVar13 < 0) {
      uVar20 = uVar13 + 3;
    }
    iVar15 = ((iVar18 - param_6) + -1) - iVar11;
    local_54 = (short *)(param_1 + ((param_6 - ((int)uVar12 >> 2)) + iVar11 + 0x7fffffff) * 2);
    local_50 = local_44 + param_6 * 2 + iVar11 + 0x7fffffff;
    local_58 = local_44 + iVar18 + iVar11 + 0x7fffffff;
    local_48 = local_44 + iVar8 + iVar11 + 0x7fffffff;
    psVar10 = local_44 + ((iVar8 + -1) - iVar11);
    piVar16 = (int *)(param_9 + (iVar8 + iVar11 + 0x3fffffff) * 4);
    piVar14 = (int *)(param_9 + iVar15 * 4);
    piVar19 = (int *)(iVar11 * 4 + param_2);
    piVar9 = (int *)(param_9 + iVar11 * 4);
    piVar21 = (int *)(param_2 + ((param_6 - 1) - iVar11) * 4);
    local_5c = (int *)(param_1 + ((param_6 + ((int)uVar20 >> 2) + -1) - iVar11) * 2);
    local_4c = local_44 + iVar15;
    do {
      local_54 = local_54 + 1;
      local_48 = local_48 + 1;
      local_50 = local_50 + 1;
      piVar16 = piVar16 + 1;
      iVar11 = *local_5c;
      sVar2 = *psVar10;
      iVar8 = (int)*local_4c * (int)(short)iVar11 +
              ((int)((ulonglong)((longlong)*piVar16 * (longlong)*local_50) >> 0x10) >> 1);
      *piVar16 = *piVar9 + (int)*local_54 * (int)*local_48 * 2;
      local_58 = local_58 + 1;
      sVar1 = *local_58;
      *piVar9 = (int)(short)iVar11 * (int)sVar2 * 2;
      *piVar19 = *piVar16 + ((int)((ulonglong)((longlong)*piVar14 * (longlong)sVar1) >> 0x10) >> 1);
      *piVar21 = iVar8;
      *piVar14 = iVar8;
      bVar22 = local_44 != psVar10;
      psVar10 = psVar10 + -1;
      piVar14 = piVar14 + -1;
      piVar19 = piVar19 + 1;
      piVar9 = piVar9 + 1;
      piVar21 = piVar21 + -1;
      local_5c = (int *)((int)local_5c + -2);
      local_4c = local_4c + -1;
    } while (bVar22);
  }
  FUN_0009fe3c(param_2,param_6,param_7);
  *param_5 = param_4;
  return 0;
}
