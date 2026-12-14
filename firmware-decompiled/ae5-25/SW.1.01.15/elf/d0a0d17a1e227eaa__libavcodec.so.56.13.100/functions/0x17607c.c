// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xfffffe00、0x1ff。
// 名称：FUN_0017607c
// 地址：0x17607c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017607c(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  ushort *local_90;
  ushort *local_8c;
  ushort *local_88;
  ushort *local_84;
  ushort *local_80;
  ushort *local_7c;
  ushort *local_78;
  ushort *local_70;
  short *local_6c;
  short *local_68;
  short *local_64;
  short *local_60;
  int local_50;
  short *local_4c;

  iVar17 = 0xd;
  param_4 = param_4 >> 1;
  psVar10 = (short *)(param_3 + (param_6 >> 1) * -4);
  psVar14 = param_2;
  do {
    iVar17 = iVar17 + -1;
    sVar8 = psVar10[-2] + psVar10[3] + (*psVar10 + psVar10[1]) * 0x14 +
            (psVar10[2] + psVar10[-1]) * -5;
    *psVar14 = sVar8;
    psVar14[1] = psVar10[4] + psVar10[-1] + (psVar10[1] + psVar10[2]) * 0x14 +
                 (*psVar10 + psVar10[3]) * -5;
    psVar14[2] = psVar10[5] + *psVar10 + (psVar10[2] + psVar10[3]) * 0x14 +
                 (psVar10[1] + psVar10[4]) * -5;
    psVar14[3] = psVar10[6] + psVar10[1] + (psVar10[3] + psVar10[4]) * 0x14 +
                 (psVar10[2] + psVar10[5]) * -5;
    psVar14[4] = psVar10[7] + psVar10[2] + (psVar10[4] + psVar10[5]) * 0x14 +
                 (psVar10[3] + psVar10[6]) * -5;
    psVar14[5] = psVar10[8] + psVar10[3] + (psVar10[5] + psVar10[6]) * 0x14 +
                 (psVar10[4] + psVar10[7]) * -5;
    psVar14[6] = psVar10[9] + psVar10[4] + (psVar10[6] + psVar10[7]) * 0x14 +
                 (psVar10[5] + psVar10[8]) * -5;
    psVar5 = psVar10 + 8;
    psVar1 = psVar10 + 7;
    psVar2 = psVar10 + 6;
    psVar3 = psVar10 + 9;
    psVar4 = psVar10 + 5;
    psVar6 = psVar10 + 10;
    psVar10 = psVar10 + (param_6 >> 1);
    psVar14[7] = *psVar6 + *psVar4 + (*psVar1 + *psVar5) * 0x14 + (*psVar2 + *psVar3) * -5;
    psVar14 = psVar14 + param_5;
  } while (iVar17 != 0);
  local_64 = param_2 + param_5;
  local_6c = local_64 + param_5 * 9;
  local_70 = (ushort *)(param_4 * 0xe + param_1);
  local_7c = local_70 + -param_4;
  local_80 = local_7c + -param_4;
  local_84 = local_80 + -param_4;
  local_88 = local_84 + -param_4;
  local_78 = (ushort *)(param_1 + -2);
  psVar14 = param_2 + param_5 * 2 + -1;
  local_4c = local_6c + param_5 + param_5;
  local_90 = local_88 + -param_4 + -param_4;
  local_8c = local_88 + -param_4;
  local_68 = local_6c + param_5;
  local_60 = param_2;
  while( true ) {
    local_50 = (int)sVar8;
    psVar14 = psVar14 + 1;
    iVar20 = (int)*psVar14;
    sVar8 = *local_64;
    iVar13 = (int)psVar14[param_5 * 3];
    iVar17 = (int)psVar14[param_5 * 4];
    iVar15 = (int)psVar14[param_5 * 2];
    iVar19 = (int)psVar14[param_5];
    iVar18 = (int)psVar14[param_5 * 6];
    iVar9 = (int)psVar14[param_5 * 5];
    uVar11 = (iVar20 + iVar19) * 0x14 + (sVar8 + iVar15) * -5 + *local_60 + iVar13 + 0x200 >> 10;
    iVar16 = (int)psVar14[param_5 * 7];
    bVar21 = (uVar11 & 0xfffffe00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    iVar12 = (int)*local_6c;
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f & 0x1ff;
    }
    sVar7 = *local_68;
    local_78 = local_78 + 1;
    *local_78 = (ushort)(uVar11 + *local_78 + 1 >> 1);
    uVar11 = (iVar19 + iVar15) * 0x14 + (iVar20 + iVar13) * -5 + sVar8 + iVar17 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xfffffe00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f & 0x1ff;
    }
    *local_90 = (ushort)(*local_90 + 1 + uVar11 >> 1);
    uVar11 = (iVar15 + iVar13) * 0x14 + (iVar19 + iVar17) * -5 + iVar20 + iVar9 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xfffffe00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f & 0x1ff;
    }
    *local_8c = (ushort)(*local_8c + 1 + uVar11 >> 1);
    uVar11 = (iVar13 + iVar17) * 0x14 + (iVar15 + iVar9) * -5 + iVar19 + iVar18 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xfffffe00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f;
    }
    if (bVar21) {
      uVar11 = uVar11 & 0x1ff;
    }
    *local_88 = (ushort)(*local_88 + 1 + uVar11 >> 1);
    uVar11 = (iVar17 + iVar9) * 0x14 + (iVar13 + iVar18) * -5 + iVar15 + iVar16 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xfffffe00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f & 0x1ff;
    }
    *local_84 = (ushort)(*local_84 + 1 + uVar11 >> 1);
    uVar11 = (iVar9 + iVar18) * 0x14 + (iVar17 + iVar16) * -5 + iVar13 + iVar12 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xfffffe00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f & 0x1ff;
    }
    *local_80 = (ushort)(*local_80 + 1 + uVar11 >> 1);
    uVar11 = (iVar16 + iVar18) * 0x14 + (iVar9 + iVar12) * -5 + iVar17 + sVar7 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xfffffe00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f & 0x1ff;
    }
    *local_7c = (ushort)(uVar11 + *local_7c + 1 >> 1);
    uVar11 = (iVar16 + iVar12) * 0x14 + (sVar7 + iVar18) * -5 + iVar9 + local_50 + 0x200 >> 10;
    if ((uVar11 & 0xfffffe00) == 0) {
      *local_70 = (ushort)(*local_70 + 1 + uVar11 >> 1);
    }
    else {
      *local_70 = (ushort)(*local_70 + 1 + ((int)-uVar11 >> 0x1f & 0x1ffU) >> 1);
    }
    if (param_2 + param_5 * 2 + 7 == psVar14) break;
    local_70 = local_70 + 1;
    local_4c = local_4c + 1;
    sVar8 = *local_4c;
    local_90 = local_90 + 1;
    local_8c = local_8c + 1;
    local_88 = local_88 + 1;
    local_84 = local_84 + 1;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
  }
  return;
}
