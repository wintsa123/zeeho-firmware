// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00087bc0、FUN_00087e38、FUN_0007c6f0，操作全局量 LAB_00065938、LAB_00065ad4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065764
// 地址：0x65764
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00065764(int param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  uint uVar15;
  int iVar16;
  short *psVar17;
  short sVar18;
  int iVar19;

  if (param_2 == 0) {
    if (*(uint *)(param_1 + 0xe50) < 1000) {
      iVar11 = param_1 + *(uint *)(param_1 + 0xe50) * 2;
      *(short *)(iVar11 + 0x15b8) = *(short *)(iVar11 + 0x15b8) + 1;
    }
    uVar3 = (uint)(*(int *)(param_1 + 0xe68) * 5) >> 8;
    if (uVar3 < 1000) {
      iVar11 = param_1 + uVar3 * 2;
      *(short *)(iVar11 + 0x1d88) = *(short *)(iVar11 + 0x1d88) + 1;
    }
    if (*(int *)(param_1 + 0x1084) == 0) {
      return;
    }
    uVar3 = FUN_00087bc0((uint)(*(int *)(param_1 + 0xe5c) * 5) >>
                         (*(uint *)(param_1 + 0xc38) & 0xff));
    if (uVar3 < 1000) {
      param_1 = param_1 + uVar3 * 2;
      *(short *)(param_1 + 0x2558) = *(short *)(param_1 + 0x2558) + 1;
      return;
    }
    return;
  }
  iVar16 = 0;
  sVar18 = 0;
  iVar11 = 0;
  psVar17 = (short *)(param_1 + 0x15b6);
  do {
    psVar14 = psVar17 + 1;
    iVar6 = (int)psVar17 + (-0x15b5 - param_1);
    sVar18 = psVar17[1] + sVar18;
    iVar12 = iVar6 * psVar17[1];
    iVar11 = iVar11 + iVar12;
    iVar16 = iVar6 * iVar12 + iVar16;
    psVar17 = psVar14;
  } while (psVar14 != (short *)(param_1 + 0x15ca));
  psVar14 = (short *)(param_1 + 0x1d86);
  iVar6 = iVar11;
  psVar17 = (short *)(param_1 + 0x15ca);
  do {
    psVar8 = psVar17 + 1;
    iVar13 = (int)psVar17 + (-0x15b5 - param_1);
    iVar12 = iVar13 * psVar17[1];
    iVar6 = iVar6 + iVar12;
    iVar16 = iVar13 * iVar12 + iVar16;
    psVar17 = psVar8;
  } while (psVar8 != psVar14);
  iVar12 = (int)sVar18;
  iVar16 = iVar16 * iVar12 - iVar11 * iVar6;
  if ((iVar16 < iVar12 * 0x2800 || iVar12 == 0) || ((uint)(iVar12 * 100) < (uint)(iVar11 * 6))) {
    *(undefined4 *)(param_1 + 0xe54) = *(undefined4 *)(param_1 + 0xc44);
  }
  else {
    uVar3 = FUN_00087bc0(iVar11 * 6 << (*(int *)(param_1 + 0xc38) + 9U & 0xff));
    uVar3 = uVar3 / 0x19;
    uVar9 = *(uint *)(param_1 + 0xc44);
    if (((int)uVar3 <= (int)*(uint *)(param_1 + 0xc44)) &&
       (uVar9 = *(uint *)(param_1 + 0xc48), (int)*(uint *)(param_1 + 0xc48) <= (int)uVar3)) {
      uVar9 = uVar3;
    }
    *(uint *)(param_1 + 0xe54) = uVar9;
  }
  psVar17 = (short *)(param_1 + 0x2556);
  iVar6 = 0;
  iVar13 = 0;
  uVar1 = 1;
  uVar3 = 0;
  iVar11 = 0;
  uVar9 = 0;
  iVar19 = 0;
  do {
    while( true ) {
      uVar15 = uVar3;
      uVar3 = uVar1;
      iVar7 = iVar13;
      iVar4 = iVar6;
      psVar14 = psVar14 + 1;
      iVar6 = (int)*psVar14;
      if (iVar6 <= iVar7) break;
      iVar13 = iVar6;
      uVar1 = uVar3 + 2;
      iVar11 = iVar4;
      uVar9 = uVar15;
      iVar19 = iVar7;
      if (psVar14 == psVar17) goto LAB_00065938;
    }
    if (iVar19 < iVar6) {
      iVar19 = iVar6;
      uVar9 = uVar3;
      iVar11 = iVar6;
    }
    iVar6 = iVar4;
    iVar13 = iVar7;
    uVar1 = uVar3 + 2;
    uVar3 = uVar15;
  } while (psVar14 != psVar17);
LAB_00065938:
  if ((uVar3 - uVar9 < 4) && (iVar6 < iVar11 * 2)) {
    iVar6 = iVar11 + iVar6;
    uVar3 = uVar3 + uVar9 >> 1;
  }
  if (uVar3 < 0x18 || iVar6 < 0x9a) {
    sVar18 = 0;
    cVar5 = '\x01';
  }
  else {
    sVar18 = 1;
    uVar3 = uVar3 * 0x39a;
    cVar5 = '\x02';
    if (uVar3 < 0x1000) {
      uVar3 = 0x1000;
    }
    if (0x97ff < uVar3) {
      uVar3 = 0x9800;
    }
    *(uint *)(param_1 + 0xe6c) = uVar3;
  }
  if (iVar16 < iVar12 * 0x2800) {
    sVar2 = FUN_00087e38(6,cVar5);
    sVar10 = 0;
  }
  else {
    iVar16 = 0;
    uVar1 = 1;
    iVar6 = 0;
    uVar3 = 0;
    iVar11 = 0;
    uVar9 = 0;
    iVar12 = 0;
    do {
      while( true ) {
        uVar15 = uVar3;
        uVar3 = uVar1;
        iVar13 = iVar16;
        psVar17 = psVar17 + 1;
        iVar16 = (int)*psVar17;
        if (iVar16 <= iVar13) break;
        uVar1 = uVar3 + 2;
        iVar6 = iVar13;
        iVar11 = iVar12;
        uVar9 = uVar15;
        iVar12 = iVar16;
        if (psVar17 == (short *)(param_1 + 0x2d26)) goto LAB_00065ad4;
      }
      if (iVar6 < iVar16) {
        iVar6 = iVar16;
        uVar9 = uVar3;
        iVar11 = iVar16;
      }
      iVar16 = iVar13;
      uVar1 = uVar3 + 2;
      uVar3 = uVar15;
    } while (psVar17 != (short *)(param_1 + 0x2d26));
LAB_00065ad4:
    if ((uVar3 - uVar9 < 4) && (iVar12 < iVar11 * 2)) {
      iVar12 = iVar11 + iVar12;
      uVar3 = uVar3 + uVar9 >> 1;
    }
    uVar3 = uVar3 * 6;
    if (uVar3 < 0x10) {
      uVar3 = 0x10;
    }
    if (99 < uVar3) {
      uVar3 = 100;
    }
    *(uint *)(param_1 + 0xe60) = uVar3;
    sVar2 = FUN_00087e38(6,(0x99 < iVar12) + cVar5);
    sVar10 = sVar2 * (ushort)(0x99 < iVar12);
  }
  *(short *)(param_1 + 0xe58) = sVar2;
  *(short *)(param_1 + 0xe70) = sVar2 * sVar18;
  *(short *)(param_1 + 0xe64) = sVar10;
  FUN_0007c6f0(param_1 + 0x15b8,1000);
  FUN_0007c6f0(param_1 + 0x2558,1000);
  FUN_0007c6f0(param_1 + 0x1d88,1000);
  return;
}
