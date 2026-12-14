// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00311d52，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00311b6c
// 地址：0x311b6c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00311b6c(int param_1,uint param_2,short *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  int local_70;
  undefined2 *local_6c;
  undefined2 *local_68;
  ushort *local_64;
  ushort *local_60;
  ushort *local_5c;
  ushort *local_58;
  ushort *local_54;
  ushort *local_50;

  param_2 = param_2 >> 1;
  psVar8 = param_3;
  do {
    while( true ) {
      iVar1 = (int)psVar8[1];
      if ((*(int *)(psVar8 + 6) != 0 || (*(int *)(psVar8 + 2) != 0 || *(int *)(psVar8 + 4) != 0)) ||
          iVar1 != 0) break;
      uVar2 = CONCAT22(*psVar8 << 1,*psVar8 << 1);
      *(undefined4 *)(psVar8 + 4) = uVar2;
      *(undefined4 *)(psVar8 + 6) = uVar2;
      *(undefined4 *)psVar8 = uVar2;
      *(undefined4 *)(psVar8 + 2) = uVar2;
      psVar8 = psVar8 + 8;
      if (param_3 + 0x40 == psVar8) goto LAB_00311d52;
    }
    iVar3 = (int)psVar8[2];
    iVar9 = (int)psVar8[3];
    local_6c = (undefined2 *)(iVar3 * 0x14e7c + *psVar8 * 0x10000 + 0x4000);
    local_68 = (undefined2 *)((int)local_6c + iVar3 * -0xc3f0);
    iVar4 = iVar1 * 0x12d04 + psVar8[3] * -0x46a0;
    iVar5 = (int)local_68 + iVar3 * -0x11518;
    iVar14 = iVar5 + iVar3 * -0xc3f0;
    iVar3 = iVar1 * 0x16314 + iVar9 * 0x12d04;
    iVar6 = iVar1 * 0xc924 + iVar9 * -0x16314;
    iVar1 = psVar8[1] * 0x46a0 + iVar9 * -0xc924;
    if (*(int *)(psVar8 + 4) != 0 || *(int *)(psVar8 + 6) != 0) {
      iVar9 = (int)psVar8[5];
      iVar18 = (int)psVar8[6];
      iVar15 = (int)psVar8[7];
      iVar19 = iVar18 * 0x8a8c + psVar8[4] * 0x10000;
      local_6c = (undefined2 *)((int)local_6c + iVar19);
      iVar13 = iVar18 * -0x14e7c + psVar8[4] * -0x10000;
      local_68 = (undefined2 *)((int)local_68 + iVar13);
      iVar14 = iVar14 + iVar19 + iVar18 * -0x11518;
      iVar6 = iVar15 * 0x12d04 + psVar8[5] * 0x46a0 + iVar6;
      iVar4 = iVar15 * -0xc924 + iVar9 * -0x16314 + iVar4;
      iVar5 = iVar5 + iVar18 * 0x29cf8 + iVar13;
      iVar3 = psVar8[7] * 0x46a0 + iVar9 * 0xc924 + iVar3;
      iVar1 = iVar15 * -0x16314 + iVar9 * 0x12d04 + iVar1;
    }
    psVar8[4] = (short)(iVar14 - iVar1 >> 0xf);
    *psVar8 = (short)((int)local_6c + iVar3 >> 0xf);
    psVar8[7] = (short)((int)local_6c - iVar3 >> 0xf);
    psVar8[1] = (short)((int)local_68 + iVar4 >> 0xf);
    psVar8[6] = (short)((int)local_68 - iVar4 >> 0xf);
    psVar8[2] = (short)(iVar5 + iVar6 >> 0xf);
    psVar8[5] = (short)(iVar5 - iVar6 >> 0xf);
    psVar17 = psVar8 + 8;
    psVar8[3] = (short)(iVar14 + iVar1 >> 0xf);
    psVar8 = psVar17;
  } while (param_3 + 0x40 != psVar17);
LAB_00311d52:
  local_6c = (undefined2 *)(param_2 * 0xe + param_1);
  local_68 = (undefined2 *)(param_1 + -2);
  local_50 = local_6c + -param_2;
  local_60 = (ushort *)(param_1 + (param_2 * 2 + 0x7fffffff) * 2);
  local_54 = local_50 + -param_2;
  local_58 = local_54 + -param_2;
  psVar8 = param_3 + -1;
  local_64 = local_58 + -param_2 + param_2 * -2;
  local_5c = local_58 + -param_2;
  do {
    psVar17 = psVar8 + 1;
    iVar3 = (int)psVar8[0x11];
    iVar5 = (int)psVar8[0x19];
    iVar15 = (int)psVar8[9];
    iVar14 = (int)psVar8[0x21];
    local_70 = iVar3 * 0x14e7c + (*psVar17 + 8) * 0x10000;
    iVar1 = local_70 + iVar3 * -0xc3f0;
    iVar9 = iVar15 * 0x12d04 + psVar8[0x19] * -0x46a0;
    iVar4 = iVar1 + iVar3 * -0x11518;
    iVar6 = psVar8[9] * 0x46a0 + iVar5 * -0xc924;
    iVar3 = iVar4 + iVar3 * -0xc3f0;
    iVar18 = iVar15 * 0x16314 + iVar5 * 0x12d04;
    iVar5 = iVar15 * 0xc924 + iVar5 * -0x16314;
    if (iVar14 != 0) {
      iVar1 = iVar1 + iVar14 * -0x10000;
      iVar4 = iVar4 + iVar14 * -0x10000;
      iVar3 = iVar3 + iVar14 * 0x10000;
      local_70 = local_70 + iVar14 * 0x10000;
    }
    iVar14 = (int)psVar8[0x29];
    if (iVar14 != 0) {
      iVar6 = iVar14 * 0x12d04 + iVar6;
      iVar9 = iVar14 * -0x16314 + iVar9;
      iVar18 = iVar14 * 0xc924 + iVar18;
      iVar5 = psVar8[0x29] * 0x46a0 + iVar5;
    }
    iVar14 = (int)psVar8[0x31];
    if (iVar14 != 0) {
      iVar1 = iVar14 * -0x14e7c + iVar1;
      iVar4 = iVar14 * 0x14e7c + iVar4;
      iVar3 = iVar14 * -0x8a8c + iVar3;
      local_70 = iVar14 * 0x8a8c + local_70;
    }
    iVar14 = (int)psVar8[0x39];
    if (iVar14 != 0) {
      iVar5 = iVar14 * 0x12d04 + iVar5;
      iVar9 = iVar14 * -0xc924 + iVar9;
      iVar18 = psVar8[0x39] * 0x46a0 + iVar18;
      iVar6 = iVar14 * -0x16314 + iVar6;
    }
    uVar7 = iVar1 + iVar9 >> 0x14;
    uVar10 = iVar1 - iVar9 >> 0x14;
    uVar16 = local_70 + iVar18 >> 0x14;
    if ((uVar16 & 0xfffffc00) != 0) {
      uVar16 = (int)-uVar16 >> 0x1f & 0x3ff;
    }
    bVar21 = (uVar7 & 0xfffffc00) != 0;
    local_68 = local_68 + 1;
    *local_68 = (short)uVar16;
    if (bVar21) {
      uVar7 = -uVar7;
    }
    if (bVar21) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    uVar11 = (ushort)uVar7;
    uVar16 = iVar4 + iVar5 >> 0x14;
    if (bVar21) {
      uVar11 = uVar11 & 0x3ff;
    }
    bVar21 = (uVar16 & 0xfffffc00) != 0;
    *local_64 = uVar11;
    if (bVar21) {
      uVar16 = -uVar16;
    }
    if (bVar21) {
      uVar16 = (int)uVar16 >> 0x1f;
    }
    uVar11 = (ushort)uVar16;
    uVar16 = iVar3 + iVar6 >> 0x14;
    if (bVar21) {
      uVar11 = uVar11 & 0x3ff;
    }
    bVar21 = (uVar16 & 0xfffffc00) != 0;
    uVar7 = iVar3 - iVar6 >> 0x14;
    if (bVar21) {
      uVar16 = -uVar16;
    }
    uVar20 = iVar4 - iVar5 >> 0x14;
    uVar12 = (ushort)uVar16;
    if (bVar21) {
      uVar12 = (ushort)((int)uVar16 >> 0x1f) & 0x3ff;
    }
    bVar21 = (uVar7 & 0xfffffc00) != 0;
    if (bVar21) {
      uVar7 = -uVar7;
    }
    local_60 = local_60 + 1;
    *local_60 = uVar11;
    if (bVar21) {
      uVar7 = (int)uVar7 >> 0x1f;
    }
    uVar11 = (ushort)uVar7;
    *local_5c = uVar12;
    if (bVar21) {
      uVar11 = uVar11 & 0x3ff;
    }
    *local_58 = uVar11;
    if ((uVar20 & 0xfffffc00) != 0) {
      uVar20 = (int)-uVar20 >> 0x1f & 0x3ff;
    }
    bVar21 = (uVar10 & 0xfffffc00) != 0;
    if (bVar21) {
      uVar10 = -uVar10;
    }
    *local_54 = (ushort)uVar20;
    uVar11 = (ushort)uVar10;
    if (bVar21) {
      uVar11 = (ushort)((int)uVar10 >> 0x1f) & 0x3ff;
    }
    uVar16 = local_70 - iVar18 >> 0x14;
    *local_50 = uVar11;
    if ((uVar16 & 0xfffffc00) != 0) {
      uVar16 = (int)-uVar16 >> 0x1f & 0x3ff;
    }
    *local_6c = (short)uVar16;
    psVar8 = psVar17;
    local_6c = local_6c + 1;
    local_64 = local_64 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
  } while (param_3 + 7 != psVar17);
  return;
}
