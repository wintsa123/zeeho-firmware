// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5a82、0x400、0x7642。
// 名称：FUN_00314320
// 地址：0x314320
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00314320(byte *param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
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
  short local_50;

  iVar11 = ((int)param_3[0x10] + (int)param_3[0x12]) * 0x5a82 + 0x400;
  iVar15 = param_3[1] * 0x7642 + param_3[3] * 0x30fc;
  iVar18 = ((int)*param_3 + (int)param_3[2]) * 0x5a82 + 0x400;
  iVar19 = ((int)param_3[8] + (int)param_3[10]) * 0x5a82 + 0x400;
  iVar6 = ((int)param_3[8] - (int)param_3[10]) * 0x5a82 + 0x400;
  iVar14 = ((int)param_3[0x18] + (int)param_3[0x1a]) * 0x5a82 + 0x400;
  iVar7 = param_3[0x11] * 0x7642 + param_3[0x13] * 0x30fc;
  iVar10 = ((int)param_3[0x10] - (int)param_3[0x12]) * 0x5a82 + 0x400;
  iVar4 = ((int)*param_3 - (int)param_3[2]) * 0x5a82 + 0x400;
  iVar16 = ((int)param_3[0x18] - (int)param_3[0x1a]) * 0x5a82 + 0x400;
  iVar12 = param_3[0x11] * 0x30fc + param_3[0x13] * -0x7642;
  iVar9 = param_3[1] * 0x30fc + param_3[3] * -0x7642;
  param_3[1] = (short)(iVar4 + iVar9 >> 0xb);
  iVar8 = param_3[9] * 0x7642 + param_3[0xb] * 0x30fc;
  param_3[2] = (short)(iVar4 - iVar9 >> 0xb);
  iVar4 = param_3[0x19] * 0x30fc + param_3[0x1b] * -0x7642;
  iVar13 = param_3[0x19] * 0x7642 + param_3[0x1b] * 0x30fc;
  iVar17 = param_3[9] * 0x30fc + param_3[0xb] * -0x7642;
  local_50 = (short)(iVar11 + iVar7 >> 0xb);
  *param_3 = sVar2;
  sVar2 = (short)(iVar18 + iVar15 >> 0xb);
  param_3[3] = (short)(iVar18 - iVar15 >> 0xb);
  sVar3 = (short)(iVar14 + iVar13 >> 0xb);
  param_3[9] = (short)(iVar6 + iVar17 >> 0xb);
  iVar9 = sVar3 * 0x61f + sVar1 * 0xec8;
  sVar1 = (short)(iVar19 + iVar8 >> 0xb);
  param_3[8] = sVar1;
  param_3[10] = (short)(iVar6 - iVar17 >> 0xb);
  iVar15 = ((int)sVar2 + (int)local_50) * 0xb50 + 0x10000;
  param_3[0x11] = (short)(iVar10 + iVar12 >> 0xb);
  iVar6 = ((int)sVar2 - (int)local_50) * 0xb50 + 0x10000;
  param_3[0xb] = (short)(iVar19 - iVar8 >> 0xb);
  param_3[0x13] = (short)(iVar11 - iVar7 >> 0xb);
  param_3[0x12] = (short)(iVar10 - iVar12 >> 0xb);
  param_3[0x19] = (short)(iVar16 + iVar4 >> 0xb);
  param_3[0x10] = local_50;
  param_3[0x1a] = (short)(iVar16 - iVar4 >> 0xb);
  param_3[0x18] = sVar3;
  param_3[0x1b] = (short)(iVar14 - iVar13 >> 0xb);
  uVar5 = (uint)*param_1 + (iVar9 + iVar15 >> 0x11);
  iVar4 = sVar3 * -0xec8 + sVar1 * 0x61f;
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  *param_1 = (byte)uVar5;
  uVar5 = (uint)param_1[param_2] + (iVar4 + iVar6 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_2] = (byte)uVar5;
  uVar5 = (uint)param_1[param_2 * 2] + (iVar6 - iVar4 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_2 * 2] = (byte)uVar5;
  uVar5 = (uint)param_1[param_2 * 3] + (iVar15 - iVar9 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_2 * 3] = (byte)uVar5;
  iVar6 = param_3[0x19] * 0x61f + param_3[9] * 0xec8;
  iVar4 = ((int)param_3[0x11] + (int)param_3[1]) * 0xb50 + 0x10000;
  iVar8 = param_3[0x19] * -0xec8 + param_3[9] * 0x61f;
  uVar5 = (uint)param_1[1] + (iVar6 + iVar4 >> 0x11);
  iVar7 = param_2 + 1;
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  iVar9 = ((int)param_3[1] - (int)param_3[0x11]) * 0xb50 + 0x10000;
  param_1[1] = (byte)uVar5;
  uVar5 = (uint)param_1[iVar7] + (iVar8 + iVar9 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[iVar7] = (byte)uVar5;
  uVar5 = (uint)param_1[param_2 + iVar7] + (iVar9 - iVar8 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_2 + iVar7] = (byte)uVar5;
  uVar5 = (uint)param_1[param_2 * 2 + iVar7] + (iVar4 - iVar6 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_2 * 2 + iVar7] = (byte)uVar5;
  iVar6 = param_3[10] * 0xec8 + param_3[0x1a] * 0x61f;
  iVar4 = ((int)param_3[2] + (int)param_3[0x12]) * 0xb50 + 0x10000;
  uVar5 = (uint)param_1[2] + (iVar4 + iVar6 >> 0x11);
  iVar7 = param_3[10] * 0x61f + param_3[0x1a] * -0xec8;
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  iVar9 = param_2 + 2;
  iVar8 = ((int)param_3[2] - (int)param_3[0x12]) * 0xb50 + 0x10000;
  param_1[2] = (byte)uVar5;
  uVar5 = (uint)param_1[iVar9] + (iVar8 + iVar7 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[iVar9] = (byte)uVar5;
  uVar5 = (uint)param_1[param_2 + iVar9] + (iVar8 - iVar7 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_2 + iVar9] = (byte)uVar5;
  uVar5 = (uint)param_1[param_2 * 2 + iVar9] + (iVar4 - iVar6 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_2 * 2 + iVar9] = (byte)uVar5;
  iVar6 = param_3[0xb] * 0xec8 + param_3[0x1b] * 0x61f;
  iVar4 = ((int)param_3[3] + (int)param_3[0x13]) * 0xb50 + 0x10000;
  uVar5 = (uint)param_1[3] + (iVar4 + iVar6 >> 0x11);
  iVar7 = param_3[0xb] * 0x61f + param_3[0x1b] * -0xec8;
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  iVar9 = param_2 + 3;
  iVar8 = ((int)param_3[3] - (int)param_3[0x13]) * 0xb50 + 0x10000;
  param_1[3] = (byte)uVar5;
  uVar5 = (uint)param_1[iVar9] + (iVar8 + iVar7 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[iVar9] = (byte)uVar5;
  uVar5 = (uint)param_1[param_2 + iVar9] + (iVar8 - iVar7 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_2 + iVar9] = (byte)uVar5;
  uVar5 = (uint)param_1[param_2 * 2 + iVar9] + (iVar4 - iVar6 >> 0x11);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_2 * 2 + iVar9] = (byte)uVar5;
  return;
}
