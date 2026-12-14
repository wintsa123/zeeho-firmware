// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00364e48
// 地址：0x364e48
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00364e48(int param_1,int param_2,short *param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_34;

  iVar5 = param_3[3] * 10 + param_3[1] * 0x16;
  iVar14 = param_3[1] * -10 + param_3[3] * 0x16;
  iVar4 = ((int)param_3[2] + (int)*param_3) * 0x11 + 4;
  iVar11 = ((int)*param_3 - (int)param_3[2]) * 0x11 + 4;
  iVar7 = ((int)param_3[8] - (int)param_3[10]) * 0x11 + 4;
  param_3[3] = (short)(iVar4 - iVar5 >> 3);
  sVar2 = param_3[0xb];
  *param_3 = (short)(iVar5 + iVar4 >> 3);
  iVar9 = ((int)param_3[0x12] + (int)param_3[0x10]) * 0x11 + 4;
  param_3[1] = (short)(iVar11 - iVar14 >> 3);
  iVar12 = sVar2 * 10 + param_3[9] * 0x16;
  iVar6 = ((int)param_3[0x10] - (int)param_3[0x12]) * 0x11 + 4;
  iVar5 = ((int)param_3[0x1a] + (int)param_3[0x18]) * 0x11 + 4;
  param_3[2] = (short)(iVar14 + iVar11 >> 3);
  iVar4 = ((int)param_3[10] + (int)param_3[8]) * 0x11 + 4;
  param_3[8] = (short)(iVar12 + iVar4 >> 3);
  iVar13 = param_3[0x13] * 10 + param_3[0x11] * 0x16;
  param_3[0xb] = (short)(iVar4 - iVar12 >> 3);
  iVar11 = param_3[9] * -10 + sVar2 * 0x16;
  iVar14 = param_3[0x1b] * 10 + param_3[0x19] * 0x16;
  iVar4 = ((int)param_3[0x18] - (int)param_3[0x1a]) * 0x11 + 4;
  iVar15 = param_3[0x11] * -10 + param_3[0x13] * 0x16;
  iVar12 = param_3[0x19] * -10 + param_3[0x1b] * 0x16;
  param_3[9] = (short)(iVar7 - iVar11 >> 3);
  param_3[10] = (short)(iVar11 + iVar7 >> 3);
  param_3[0x18] = (short)(iVar14 + iVar5 >> 3);
  param_3[0x19] = (short)(iVar4 - iVar12 >> 3);
  param_3[0x1a] = (short)(iVar4 + iVar12 >> 3);
  param_3[0x1b] = (short)(iVar5 - iVar14 >> 3);
  local_34 = (byte *)(param_1 + param_2 * 7);
  local_4c = local_34 + -param_2;
  local_54 = local_4c + -param_2;
  local_44 = (byte *)(param_1 + -1);
  param_3[0x10] = (short)(iVar13 + iVar9 >> 3);
  param_3[0x13] = (short)(iVar9 - iVar13 >> 3);
  param_3[0x11] = (short)(iVar6 - iVar15 >> 3);
  param_3[0x12] = (short)(iVar15 + iVar6 >> 3);
  iVar11 = param_3[0x29] * 0x16 + param_3[0x2b] * 10;
  iVar6 = param_3[0x2b] * 0x16 + param_3[0x29] * -10;
  iVar12 = param_3[0x23] * 10 + param_3[0x21] * 0x16;
  iVar13 = param_3[0x21] * -10 + param_3[0x23] * 0x16;
  iVar5 = ((int)param_3[0x22] + (int)param_3[0x20]) * 0x11 + 4;
  iVar7 = param_3[0x31] * 0x16 + param_3[0x33] * 10;
  iVar4 = ((int)param_3[0x20] - (int)param_3[0x22]) * 0x11 + 4;
  iVar9 = param_3[0x33] * 0x16 + param_3[0x31] * -10;
  param_3[0x20] = (short)(iVar12 + iVar5 >> 3);
  sVar2 = param_3[0x28];
  param_3[0x21] = (short)(iVar4 - iVar13 >> 3);
  iVar14 = param_3[0x39] * 0x16 + param_3[0x3b] * 10;
  param_3[0x23] = (short)(iVar5 - iVar12 >> 3);
  iVar12 = param_3[0x3b] * 0x16 + param_3[0x39] * -10;
  iVar5 = ((int)sVar2 + (int)param_3[0x2a]) * 0x11 + 4;
  param_3[0x22] = (short)(iVar4 + iVar13 >> 3);
  param_3[0x28] = (short)(iVar5 + iVar11 >> 3);
  param_3[0x2b] = (short)(iVar5 - iVar11 >> 3);
  local_50 = local_54 + -param_2;
  iVar11 = ((int)sVar2 - (int)param_3[0x2a]) * 0x11 + 4;
  param_3[0x29] = (short)(iVar11 - iVar6 >> 3);
  local_48 = local_50 + -param_2;
  iVar15 = ((int)param_3[0x30] + (int)param_3[0x32]) * 0x11 + 4;
  iVar13 = ((int)param_3[0x30] - (int)param_3[0x32]) * 0x11 + 4;
  iVar4 = ((int)param_3[0x38] + (int)param_3[0x3a]) * 0x11 + 4;
  iVar5 = ((int)param_3[0x38] - (int)param_3[0x3a]) * 0x11 + 4;
  param_3[0x2a] = (short)(iVar11 + iVar6 >> 3);
  param_3[0x30] = (short)(iVar15 + iVar7 >> 3);
  param_3[0x33] = (short)(iVar15 - iVar7 >> 3);
  param_3[0x31] = (short)(iVar13 - iVar9 >> 3);
  param_3[0x32] = (short)(iVar13 + iVar9 >> 3);
  param_3[0x38] = (short)(iVar4 + iVar14 >> 3);
  param_3[0x3b] = (short)(iVar4 - iVar14 >> 3);
  param_3[0x39] = (short)(iVar5 - iVar12 >> 3);
  param_3[0x3a] = (short)(iVar5 + iVar12 >> 3);
  psVar8 = param_3 + -1;
  local_40 = local_48 + -param_2;
  local_3c = local_48 + -param_2 + -param_2;
  do {
    psVar1 = psVar8 + 1;
    local_44 = local_44 + 1;
    iVar14 = (int)psVar8[0x19];
    sVar2 = psVar8[0x29];
    iVar5 = (int)psVar8[9];
    sVar3 = psVar8[0x39];
    iVar4 = ((int)*psVar1 + (int)psVar8[0x21]) * 0xc + 0x40;
    iVar11 = psVar8[0x31] * 6 + psVar8[0x11] * 0x10;
    iVar13 = sVar2 * 9 + iVar14 * 0xf + iVar5 * 0x10 + sVar3 * 4;
    iVar9 = iVar4 + iVar11;
    iVar12 = psVar8[0x11] * 6 + psVar8[0x31] * -0x10;
    iVar6 = ((int)*psVar1 - (int)psVar8[0x21]) * 0xc + 0x40;
    iVar4 = iVar4 - iVar11;
    uVar10 = (uint)*local_44 + (iVar9 + iVar13 >> 7);
    iVar7 = iVar6 + iVar12;
    iVar6 = iVar6 - iVar12;
    iVar11 = sVar3 * -9 + iVar5 * 0xf + iVar14 * -4 + sVar2 * -0x10;
    bVar16 = (uVar10 & 0xffffff00) != 0;
    if (bVar16) {
      uVar10 = -uVar10;
    }
    if (bVar16) {
      uVar10 = (int)uVar10 >> 0x1f;
    }
    iVar12 = sVar2 * 0xf + iVar5 * 4 + iVar14 * -9 + sVar3 * -0x10;
    iVar5 = sVar3 * 0xf + iVar5 * 9 + iVar14 * -0x10 + sVar2 * 4;
    *local_44 = (byte)uVar10;
    uVar10 = (uint)*local_3c + (iVar7 + iVar11 >> 7);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *local_3c = (byte)uVar10;
    uVar10 = (uint)*local_40 + (iVar6 + iVar5 >> 7);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *local_40 = (byte)uVar10;
    uVar10 = (uint)*local_48 + (iVar4 + iVar12 >> 7);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *local_48 = (byte)uVar10;
    uVar10 = (uint)*local_50 + ((iVar4 - iVar12) + 1 >> 7);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *local_50 = (byte)uVar10;
    uVar10 = (uint)*local_54 + ((iVar6 - iVar5) + 1 >> 7);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *local_54 = (byte)uVar10;
    uVar10 = (uint)*local_4c + ((iVar7 - iVar11) + 1 >> 7);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *local_4c = (byte)uVar10;
    uVar10 = (uint)*local_34 + ((iVar9 - iVar13) + 1 >> 7);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *local_34 = (byte)uVar10;
    psVar8 = psVar1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
    local_4c = local_4c + 1;
    local_48 = local_48 + 1;
    local_40 = local_40 + 1;
    local_3c = local_3c + 1;
    local_34 = local_34 + 1;
  } while (psVar1 != param_3 + 3);
  return;
}
