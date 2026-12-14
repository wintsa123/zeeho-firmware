// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xffffff00。
// 名称：FUN_001743b0
// 地址：0x1743b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001743b0(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  byte *pbVar10;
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
  byte *local_84;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  byte *local_6c;
  byte *local_64;
  short *local_60;
  short *local_5c;
  short *local_58;
  short *local_54;
  int local_50;
  short *local_4c;

  iVar18 = 0xd;
  pbVar10 = (byte *)(param_3 + param_6 * -2);
  psVar14 = param_2;
  do {
    iVar18 = iVar18 + -1;
    sVar8 = (ushort)pbVar10[-2] + (ushort)pbVar10[3] +
            ((ushort)*pbVar10 + (ushort)pbVar10[1]) * 0x14 +
            ((ushort)pbVar10[2] + (ushort)pbVar10[-1]) * -5;
    *psVar14 = sVar8;
    psVar14[1] = (ushort)pbVar10[4] + (ushort)pbVar10[-1] +
                 ((ushort)pbVar10[1] + (ushort)pbVar10[2]) * 0x14 +
                 ((ushort)*pbVar10 + (ushort)pbVar10[3]) * -5;
    psVar14[2] = (ushort)pbVar10[5] + (ushort)*pbVar10 +
                 ((ushort)pbVar10[2] + (ushort)pbVar10[3]) * 0x14 +
                 ((ushort)pbVar10[1] + (ushort)pbVar10[4]) * -5;
    psVar14[3] = (ushort)pbVar10[6] + (ushort)pbVar10[1] +
                 ((ushort)pbVar10[3] + (ushort)pbVar10[4]) * 0x14 +
                 ((ushort)pbVar10[2] + (ushort)pbVar10[5]) * -5;
    psVar14[4] = (ushort)pbVar10[7] + (ushort)pbVar10[2] +
                 ((ushort)pbVar10[4] + (ushort)pbVar10[5]) * 0x14 +
                 ((ushort)pbVar10[3] + (ushort)pbVar10[6]) * -5;
    psVar14[5] = (ushort)pbVar10[8] + (ushort)pbVar10[3] +
                 ((ushort)pbVar10[5] + (ushort)pbVar10[6]) * 0x14 +
                 ((ushort)pbVar10[4] + (ushort)pbVar10[7]) * -5;
    psVar14[6] = (ushort)pbVar10[9] + (ushort)pbVar10[4] +
                 ((ushort)pbVar10[6] + (ushort)pbVar10[7]) * 0x14 +
                 ((ushort)pbVar10[5] + (ushort)pbVar10[8]) * -5;
    pbVar5 = pbVar10 + 8;
    pbVar1 = pbVar10 + 7;
    pbVar2 = pbVar10 + 6;
    pbVar3 = pbVar10 + 9;
    pbVar4 = pbVar10 + 5;
    pbVar6 = pbVar10 + 10;
    pbVar10 = pbVar10 + param_6;
    psVar14[7] = (ushort)*pbVar6 + (ushort)*pbVar4 + ((ushort)*pbVar1 + (ushort)*pbVar5) * 0x14 +
                 ((ushort)*pbVar2 + (ushort)*pbVar3) * -5;
    psVar14 = psVar14 + param_5;
  } while (iVar18 != 0);
  local_58 = param_2 + param_5;
  local_64 = (byte *)(param_1 + param_4 * 7);
  local_60 = local_58 + param_5 * 9;
  local_70 = local_64 + -param_4;
  local_74 = local_70 + -param_4;
  local_78 = local_74 + -param_4;
  local_6c = (byte *)(param_1 + -1);
  local_7c = local_78 + -param_4;
  psVar14 = param_2 + param_5 * 2 + -1;
  local_4c = local_60 + param_5 + param_5;
  local_84 = local_7c + -param_4 + -param_4;
  local_80 = local_7c + -param_4;
  local_5c = local_60 + param_5;
  local_54 = param_2;
  while( true ) {
    local_50 = (int)sVar8;
    psVar14 = psVar14 + 1;
    iVar20 = (int)*psVar14;
    sVar8 = *local_58;
    iVar13 = (int)psVar14[param_5 * 3];
    iVar18 = (int)psVar14[param_5 * 4];
    iVar15 = (int)psVar14[param_5 * 2];
    iVar19 = (int)psVar14[param_5];
    iVar16 = (int)psVar14[param_5 * 6];
    iVar9 = (int)psVar14[param_5 * 5];
    uVar11 = (iVar20 + iVar19) * 0x14 + (sVar8 + iVar15) * -5 + *local_54 + iVar13 + 0x200 >> 10;
    iVar17 = (int)psVar14[param_5 * 7];
    iVar12 = (int)*local_60;
    sVar7 = *local_5c;
    local_6c = local_6c + 1;
    bVar21 = (uVar11 & 0xffffff00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f;
    }
    *local_6c = (byte)((int)((uVar11 & 0xff) + (uint)*local_6c + 1) >> 1);
    uVar11 = (iVar19 + iVar15) * 0x14 + (iVar20 + iVar13) * -5 + sVar8 + iVar18 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xffffff00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f;
    }
    *local_84 = (byte)((int)((uint)*local_84 + (uVar11 & 0xff) + 1) >> 1);
    uVar11 = (iVar15 + iVar13) * 0x14 + (iVar19 + iVar18) * -5 + iVar20 + iVar9 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xffffff00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f;
    }
    *local_80 = (byte)((int)((uint)*local_80 + (uVar11 & 0xff) + 1) >> 1);
    uVar11 = (iVar13 + iVar18) * 0x14 + (iVar15 + iVar9) * -5 + iVar19 + iVar16 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xffffff00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f;
    }
    *local_7c = (byte)((int)((uint)*local_7c + (uVar11 & 0xff) + 1) >> 1);
    uVar11 = (iVar18 + iVar9) * 0x14 + (iVar13 + iVar16) * -5 + iVar15 + iVar17 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xffffff00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f;
    }
    *local_78 = (byte)((int)((uint)*local_78 + (uVar11 & 0xff) + 1) >> 1);
    uVar11 = (iVar9 + iVar16) * 0x14 + (iVar18 + iVar17) * -5 + iVar13 + iVar12 + 0x200 >> 10;
    if ((uVar11 & 0xffffff00) != 0) {
      uVar11 = (int)-uVar11 >> 0x1f;
    }
    *local_74 = (byte)((int)((uint)*local_74 + (uVar11 & 0xff) + 1) >> 1);
    uVar11 = (iVar16 + iVar17) * 0x14 + (iVar9 + iVar12) * -5 + iVar18 + sVar7 + 0x200 >> 10;
    bVar21 = (uVar11 & 0xffffff00) != 0;
    if (bVar21) {
      uVar11 = -uVar11;
    }
    if (bVar21) {
      uVar11 = (int)uVar11 >> 0x1f;
    }
    *local_70 = (byte)((int)((uVar11 & 0xff) + (uint)*local_70 + 1) >> 1);
    uVar11 = (iVar17 + iVar12) * 0x14 + (iVar16 + sVar7) * -5 + iVar9 + local_50 + 0x200 >> 10;
    if ((uVar11 & 0xffffff00) == 0) {
      *local_64 = (byte)((int)(*local_64 + uVar11 + 1) >> 1);
    }
    else {
      *local_64 = (byte)((int)((uint)*local_64 + ((int)-uVar11 >> 0x1f & 0xffU) + 1) >> 1);
    }
    if (param_2 + param_5 * 2 + 7 == psVar14) break;
    local_64 = local_64 + 1;
    local_4c = local_4c + 1;
    sVar8 = *local_4c;
    local_84 = local_84 + 1;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
  }
  return;
}
