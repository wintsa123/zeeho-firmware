// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e8544、FUN_003e7d00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0027d038
// 地址：0x27d038
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027d038(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar2 = param_8;
  iVar11 = param_6 + -1;
  local_30 = param_3;
  local_2c[0] = param_2;
  local_34 = param_4;
  piVar3 = &local_30;
  piVar10 = (int *)register0x00000054;
  piVar7 = &local_34;
  piVar15 = local_2c;
  while (piVar13 = piVar7, piVar7 = piVar3, iVar4 = param_2, param_4 < iVar4) {
    param_2 = param_4;
    piVar3 = piVar10;
    piVar10 = piVar7;
    piVar7 = piVar15;
    piVar15 = piVar13;
    param_4 = iVar4;
  }
  if (iVar4 < 0) {
    if (param_4 < 0) {
      return;
    }
    iVar17 = *piVar10;
    lVar1 = (longlong)(*piVar7 - iVar17) * (longlong)param_4;
    iVar18 = FUN_003e8544((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_4 - iVar4,
                          param_4 - iVar4 >> 0x1f);
    iVar4 = 0;
    *piVar15 = 0;
    param_4 = *piVar13;
    *piVar7 = iVar18 + iVar17;
  }
  if (iVar11 < param_4) {
    if (iVar11 < iVar4) {
      return;
    }
    iVar18 = *piVar7;
    lVar1 = (longlong)(*piVar10 - iVar18) * (longlong)(iVar11 - iVar4);
    iVar4 = FUN_003e8544((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_4 - iVar4,
                         param_4 - iVar4 >> 0x1f);
    *piVar13 = iVar11;
    *piVar10 = iVar4 + iVar18;
  }
  iVar17 = param_7 + -1;
  iVar4 = param_5;
  iVar18 = local_30;
  piVar3 = local_2c;
  piVar10 = &local_34;
  piVar7 = &local_30;
  piVar15 = (int *)register0x00000054;
  while (piVar13 = piVar7, piVar7 = piVar3, iVar5 = iVar4, iVar5 < iVar18) {
    iVar4 = iVar18;
    iVar18 = iVar5;
    piVar3 = piVar10;
    piVar10 = piVar7;
    piVar7 = piVar15;
    piVar15 = piVar13;
  }
  if (iVar18 < 0) {
    if (iVar5 < 0) {
      return;
    }
    iVar8 = *piVar10;
    lVar1 = (longlong)(*piVar7 - iVar8) * (longlong)iVar5;
    iVar4 = FUN_003e8544((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar5 - iVar18,
                         iVar5 - iVar18 >> 0x1f);
    iVar18 = 0;
    *piVar13 = 0;
    iVar5 = *piVar15;
    *piVar7 = iVar4 + iVar8;
  }
  if (iVar17 < iVar5) {
    if (iVar17 < iVar18) {
      return;
    }
    iVar8 = *piVar7;
    lVar1 = (longlong)(*piVar10 - iVar8) * (longlong)(iVar17 - iVar18);
    iVar4 = FUN_003e8544((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar5 - iVar18,
                         iVar5 - iVar18 >> 0x1f);
    *piVar15 = iVar17;
    *piVar10 = iVar8 + iVar4;
  }
  if (local_2c[0] < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = local_2c[0];
    if (iVar11 <= local_2c[0]) {
      iVar4 = iVar11;
    }
  }
  if (local_30 < 0) {
    iVar18 = 0;
    iVar5 = iVar4;
  }
  else {
    iVar18 = local_30;
    if (iVar17 <= local_30) {
      iVar18 = iVar17;
    }
    iVar5 = iVar2 * iVar18 + iVar4;
  }
  if (local_34 < 0) {
    iVar11 = 0;
  }
  else if (local_34 <= iVar11) {
    iVar11 = local_34;
  }
  if ((int)param_5 < 0) {
    param_5 = 0;
  }
  else if (iVar17 <= (int)param_5) {
    param_5 = iVar17;
  }
  uVar16 = iVar11 - iVar4;
  uVar14 = param_5 - iVar18;
  *(char *)(param_1 + iVar5) = *(char *)(param_1 + iVar5) + 'd';
  pcVar9 = (char *)(iVar5 + param_1);
  if ((int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) <
      (int)((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f))) {
    if (iVar11 < iVar4) {
      uVar16 = iVar4 - iVar11;
      uVar14 = iVar18 - param_5;
      pcVar9 = (char *)(param_1 + iVar2 * param_5 + iVar11);
      param_5 = iVar18;
    }
    uVar14 = FUN_003e7d00(uVar14 << 0x10,uVar16);
    if (-1 < (int)uVar16) {
      iVar11 = 0;
      *pcVar9 = *pcVar9 + 'd';
      uVar6 = uVar14;
      while( true ) {
        uVar12 = uVar6 & 0xffff;
        iVar11 = iVar11 + 1;
        iVar4 = iVar2 * ((int)uVar6 >> 0x10);
        uVar6 = uVar6 + uVar14;
        iVar18 = iVar4 + iVar11;
        iVar4 = iVar2 + iVar4 + iVar11;
        if (iVar11 == uVar16 + 1) break;
        pcVar9[iVar18] = pcVar9[iVar18] + (char)((0x10000 - uVar12) * 100 >> 0x10);
        if (uVar12 != 0) {
          pcVar9[iVar4] = pcVar9[iVar4] + (char)(uVar12 * 100 >> 0x10);
        }
      }
    }
  }
  else {
    iVar17 = iVar4;
    if ((int)param_5 < iVar18) {
      uVar14 = iVar18 - param_5;
      pcVar9 = (char *)(param_1 + iVar2 * param_5 + iVar11);
      iVar17 = iVar11;
      iVar11 = iVar4;
    }
    if (uVar14 == 0) {
      iVar11 = 0;
    }
    else {
      param_5 = uVar14;
      iVar11 = FUN_003e7d00((iVar11 - iVar17) * 0x10000,uVar14);
      if ((int)uVar14 < 0) {
        return;
      }
    }
    iVar4 = 0;
    uVar16 = 0;
    iVar18 = 0;
    do {
      uVar6 = uVar16 & 0xffff;
      iVar17 = iVar4 + ((int)uVar16 >> 0x10);
      iVar18 = iVar18 + 1;
      uVar16 = uVar16 + iVar11;
      iVar4 = iVar4 + iVar2;
      pcVar9[iVar17] = pcVar9[iVar17] + (char)((0x10000 - uVar6) * 100 >> 0x10);
      if (uVar6 != 0) {
        pcVar9[iVar17 + 1] = pcVar9[iVar17 + 1] + (char)(uVar6 * 100 >> 0x10);
      }
    } while (iVar18 <= (int)uVar14);
  }
  return;
}
