// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xfffffe00、0x1ff。
// 名称：FUN_0017565c
// 地址：0x17565c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017565c(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  short *local_80;
  ushort *local_7c;
  undefined2 *local_78;
  undefined2 *local_74;
  undefined2 *local_70;
  undefined2 *local_6c;
  undefined2 *local_68;
  undefined2 *local_64;
  short *local_60;
  short *local_5c;
  short *local_58;
  undefined2 *local_54;
  int local_50;
  short *local_4c;

  iVar18 = 0xd;
  param_4 = param_4 >> 1;
  psVar13 = (short *)(param_3 + (param_6 >> 1) * -4);
  psVar9 = param_2;
  do {
    iVar18 = iVar18 + -1;
    sVar8 = psVar13[-2] + psVar13[3] + (*psVar13 + psVar13[1]) * 0x14 +
            (psVar13[2] + psVar13[-1]) * -5;
    *psVar9 = sVar8;
    psVar9[1] = psVar13[4] + psVar13[-1] + (psVar13[1] + psVar13[2]) * 0x14 +
                (*psVar13 + psVar13[3]) * -5;
    psVar9[2] = psVar13[5] + *psVar13 + (psVar13[2] + psVar13[3]) * 0x14 +
                (psVar13[1] + psVar13[4]) * -5;
    psVar9[3] = psVar13[6] + psVar13[1] + (psVar13[3] + psVar13[4]) * 0x14 +
                (psVar13[2] + psVar13[5]) * -5;
    psVar9[4] = psVar13[7] + psVar13[2] + (psVar13[4] + psVar13[5]) * 0x14 +
                (psVar13[3] + psVar13[6]) * -5;
    psVar9[5] = psVar13[8] + psVar13[3] + (psVar13[5] + psVar13[6]) * 0x14 +
                (psVar13[4] + psVar13[7]) * -5;
    psVar9[6] = psVar13[9] + psVar13[4] + (psVar13[6] + psVar13[7]) * 0x14 +
                (psVar13[5] + psVar13[8]) * -5;
    psVar5 = psVar13 + 8;
    psVar1 = psVar13 + 7;
    psVar2 = psVar13 + 6;
    psVar3 = psVar13 + 9;
    psVar4 = psVar13 + 5;
    psVar6 = psVar13 + 10;
    psVar13 = psVar13 + (param_6 >> 1);
    psVar9[7] = *psVar6 + *psVar4 + (*psVar1 + *psVar5) * 0x14 + (*psVar2 + *psVar3) * -5;
    psVar9 = psVar9 + param_5;
  } while (iVar18 != 0);
  local_5c = param_2 + param_5;
  local_80 = local_5c + param_5 * 9;
  local_54 = (undefined2 *)(param_4 * 0xe + param_1);
  local_64 = local_54 + -param_4;
  local_68 = local_64 + -param_4;
  local_6c = local_68 + -param_4;
  local_70 = local_6c + -param_4;
  local_7c = (ushort *)(param_1 + -2);
  psVar9 = param_2 + param_5 * 2 + -1;
  local_4c = local_80 + param_5 + param_5;
  local_78 = local_70 + -param_4 + -param_4;
  local_74 = local_70 + -param_4;
  local_60 = local_80 + param_5;
  local_58 = param_2;
  while( true ) {
    local_50 = (int)sVar8;
    psVar9 = psVar9 + 1;
    iVar21 = (int)*psVar9;
    sVar8 = *local_5c;
    iVar17 = (int)psVar9[param_5 * 3];
    iVar16 = (int)psVar9[param_5 * 4];
    iVar19 = (int)psVar9[param_5 * 2];
    iVar20 = (int)psVar9[param_5];
    iVar18 = (int)psVar9[param_5 * 5];
    uVar14 = (iVar21 + iVar20) * 0x14 + (sVar8 + iVar19) * -5 + *local_58 + iVar17 + 0x200 >> 10;
    iVar10 = (int)psVar9[param_5 * 6];
    uVar12 = (ushort)uVar14;
    if ((uVar14 & 0xfffffe00) != 0) {
      uVar12 = (ushort)((int)-uVar14 >> 0x1f) & 0x1ff;
    }
    iVar11 = (int)psVar9[param_5 * 7];
    iVar15 = (int)*local_80;
    sVar7 = *local_60;
    local_7c = local_7c + 1;
    *local_7c = uVar12;
    uVar14 = sVar8 + iVar16 + (iVar20 + iVar19) * 0x14 + (iVar21 + iVar17) * -5 + 0x200 >> 10;
    if ((uVar14 & 0xfffffe00) != 0) {
      uVar14 = (int)-uVar14 >> 0x1f & 0x1ff;
    }
    *local_78 = (short)uVar14;
    uVar14 = iVar21 + iVar18 + (iVar19 + iVar17) * 0x14 + (iVar20 + iVar16) * -5 + 0x200 >> 10;
    if ((uVar14 & 0xfffffe00) != 0) {
      uVar14 = (int)-uVar14 >> 0x1f & 0x1ff;
    }
    *local_74 = (short)uVar14;
    uVar14 = iVar20 + iVar10 + (iVar17 + iVar16) * 0x14 + (iVar19 + iVar18) * -5 + 0x200 >> 10;
    if ((uVar14 & 0xfffffe00) != 0) {
      uVar14 = (int)-uVar14 >> 0x1f & 0x1ff;
    }
    *local_70 = (short)uVar14;
    uVar14 = iVar19 + iVar11 + (iVar16 + iVar18) * 0x14 + (iVar17 + iVar10) * -5 + 0x200 >> 10;
    bVar22 = (uVar14 & 0xfffffe00) != 0;
    if (bVar22) {
      uVar14 = -uVar14;
    }
    if (bVar22) {
      uVar14 = (int)uVar14 >> 0x1f & 0x1ff;
    }
    *local_6c = (short)uVar14;
    uVar14 = iVar17 + iVar15 + (iVar10 + iVar18) * 0x14 + (iVar16 + iVar11) * -5 + 0x200 >> 10;
    bVar22 = (uVar14 & 0xfffffe00) != 0;
    if (bVar22) {
      uVar14 = -uVar14;
    }
    if (bVar22) {
      uVar14 = (int)uVar14 >> 0x1f & 0x1ff;
    }
    *local_68 = (short)uVar14;
    uVar14 = (iVar11 + iVar10) * 0x14 + (iVar18 + iVar15) * -5 + iVar16 + sVar7 + 0x200 >> 10;
    bVar22 = (uVar14 & 0xfffffe00) != 0;
    if (bVar22) {
      uVar14 = -uVar14;
    }
    if (bVar22) {
      uVar14 = (int)uVar14 >> 0x1f & 0x1ff;
    }
    *local_64 = (short)uVar14;
    uVar14 = (iVar11 + iVar15) * 0x14 + (iVar10 + sVar7) * -5 + iVar18 + local_50 + 0x200 >> 10;
    if ((uVar14 & 0xfffffe00) != 0) {
      uVar14 = (int)-uVar14 >> 0x1f & 0x1ff;
    }
    *local_54 = (short)uVar14;
    if (param_2 + param_5 * 2 + 7 == psVar9) break;
    local_4c = local_4c + 1;
    sVar8 = *local_4c;
    local_80 = local_80 + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
  }
  return;
}
