// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_003654b0
// 地址：0x3654b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003654b0(byte *param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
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
  uint uVar21;
  bool bVar22;

  iVar9 = param_3[9] * 0x16 + param_3[0xb] * 10;
  iVar5 = param_3[1] * 0x16 + param_3[3] * 10;
  iVar12 = ((int)param_3[2] + (int)*param_3) * 0x11 + 4;
  iVar16 = param_3[0x19] * 0x16 + param_3[0x1b] * 10;
  iVar17 = param_3[0x11] * 0x16 + param_3[0x13] * 10;
  iVar10 = ((int)*param_3 - (int)param_3[2]) * 0x11 + 4;
  iVar7 = param_3[3] * 0x16 + param_3[1] * -10;
  iVar18 = param_3[0xb] * 0x16 + param_3[9] * -10;
  iVar20 = ((int)param_3[8] + (int)param_3[10]) * 0x11 + 4;
  param_3[1] = (short)(iVar10 - iVar7 >> 3);
  iVar6 = ((int)param_3[8] - (int)param_3[10]) * 0x11 + 4;
  iVar19 = param_3[0x13] * 0x16 + param_3[0x11] * -10;
  iVar13 = param_3[0x1b] * 0x16 + param_3[0x19] * -10;
  iVar15 = ((int)param_3[0x18] + (int)param_3[0x1a]) * 0x11 + 4;
  iVar11 = ((int)param_3[0x18] - (int)param_3[0x1a]) * 0x11 + 4;
  iVar14 = ((int)param_3[0x10] + (int)param_3[0x12]) * 0x11 + 4;
  iVar8 = ((int)param_3[0x10] - (int)param_3[0x12]) * 0x11 + 4;
  sVar1 = (short)(iVar20 + iVar9 >> 3);
  param_3[8] = sVar1;
  param_3[0x13] = (short)(iVar14 - iVar17 >> 3);
  param_3[2] = (short)(iVar10 + iVar7 >> 3);
  param_3[0xb] = (short)(iVar20 - iVar9 >> 3);
  param_3[3] = (short)(iVar12 - iVar5 >> 3);
  sVar2 = (short)(iVar12 + iVar5 >> 3);
  *param_3 = sVar2;
  param_3[9] = (short)(iVar6 - iVar18 >> 3);
  param_3[10] = (short)(iVar6 + iVar18 >> 3);
  sVar3 = (short)(iVar15 + iVar16 >> 3);
  sVar4 = (short)(iVar14 + iVar17 >> 3);
  param_3[0x10] = sVar4;
  param_3[0x12] = (short)(iVar19 + iVar8 >> 3);
  param_3[0x11] = (short)(iVar8 - iVar19 >> 3);
  iVar8 = ((int)sVar2 + (int)sVar4) * 0x11 + 0x40;
  iVar5 = sVar3 * 10 + sVar1 * 0x16;
  param_3[0x19] = (short)(iVar11 - iVar13 >> 3);
  param_3[0x18] = sVar3;
  param_3[0x1b] = (short)(iVar15 - iVar16 >> 3);
  param_3[0x1a] = (short)(iVar11 + iVar13 >> 3);
  uVar21 = (uint)*param_1 + (iVar5 + iVar8 >> 7);
  iVar6 = ((int)sVar2 - (int)sVar4) * 0x11 + 0x40;
  iVar7 = sVar1 * -10 + sVar3 * 0x16;
  bVar22 = (uVar21 & 0xffffff00) != 0;
  if (bVar22) {
    uVar21 = -uVar21;
  }
  if (bVar22) {
    uVar21 = (int)uVar21 >> 0x1f;
  }
  *param_1 = (byte)uVar21;
  uVar21 = (uint)param_1[param_2] + (iVar6 - iVar7 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 * 2] + (iVar7 + iVar6 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 * 2] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 * 3] + (iVar8 - iVar5 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 * 3] = (byte)uVar21;
  iVar7 = param_3[0x19] * 10 + param_3[9] * 0x16;
  iVar6 = ((int)param_3[0x11] + (int)param_3[1]) * 0x11 + 0x40;
  uVar21 = (uint)param_1[1] + (iVar7 + iVar6 >> 7);
  iVar5 = ((int)param_3[1] - (int)param_3[0x11]) * 0x11 + 0x40;
  bVar22 = (uVar21 & 0xffffff00) != 0;
  iVar8 = param_3[9] * -10 + param_3[0x19] * 0x16;
  if (bVar22) {
    uVar21 = -uVar21;
  }
  iVar9 = param_2 + 1;
  if (bVar22) {
    uVar21 = (int)uVar21 >> 0x1f;
  }
  param_1[1] = (byte)uVar21;
  uVar21 = (uint)param_1[iVar9] + (iVar5 - iVar8 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[iVar9] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 + iVar9] + (iVar8 + iVar5 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 + iVar9] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 * 2 + iVar9] + (iVar6 - iVar7 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 * 2 + iVar9] = (byte)uVar21;
  iVar8 = param_3[0x1a] * 0x16 + param_3[10] * -10;
  iVar7 = param_3[10] * 0x16 + param_3[0x1a] * 10;
  iVar6 = ((int)param_3[2] + (int)param_3[0x12]) * 0x11 + 0x40;
  iVar5 = ((int)param_3[2] - (int)param_3[0x12]) * 0x11 + 0x40;
  uVar21 = (uint)param_1[2] + (iVar6 + iVar7 >> 7);
  bVar22 = (uVar21 & 0xffffff00) != 0;
  if (bVar22) {
    uVar21 = -uVar21;
  }
  if (bVar22) {
    uVar21 = (int)uVar21 >> 0x1f;
  }
  param_1[2] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 + 2] + (iVar5 - iVar8 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 + 2] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 * 2 + 2] + (iVar8 + iVar5 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 * 2 + 2] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 * 2 + param_2 + 2] + (iVar6 - iVar7 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 * 2 + param_2 + 2] = (byte)uVar21;
  iVar8 = param_3[0x1b] * 0x16 + param_3[0xb] * -10;
  iVar7 = param_3[0xb] * 0x16 + param_3[0x1b] * 10;
  iVar5 = ((int)param_3[3] + (int)param_3[0x13]) * 0x11 + 0x40;
  iVar6 = ((int)param_3[3] - (int)param_3[0x13]) * 0x11 + 0x40;
  uVar21 = (uint)param_1[3] + (iVar5 + iVar7 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[3] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 + 3] + (iVar6 - iVar8 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 + 3] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 * 2 + 3] + (iVar8 + iVar6 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 * 2 + 3] = (byte)uVar21;
  uVar21 = (uint)param_1[param_2 * 2 + param_2 + 3] + (iVar5 - iVar7 >> 7);
  if ((uVar21 & 0xffffff00) != 0) {
    uVar21 = (int)-uVar21 >> 0x1f;
  }
  param_1[param_2 * 2 + param_2 + 3] = (byte)uVar21;
  return;
}
