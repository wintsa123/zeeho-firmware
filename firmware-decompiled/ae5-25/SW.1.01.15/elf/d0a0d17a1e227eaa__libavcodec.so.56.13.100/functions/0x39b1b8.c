// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5a82、0x7642、0x30fc。
// 名称：FUN_0039b1b8
// 地址：0x39b1b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0039b1b8(byte *param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  bool bVar40;

  sVar1 = param_2[8];
  sVar2 = param_2[10];
  sVar3 = param_2[3];
  sVar4 = param_2[7];
  sVar5 = param_2[2];
  sVar6 = param_2[1];
  sVar7 = param_2[0xb];
  sVar8 = param_2[9];
  sVar9 = param_2[6];
  sVar10 = param_2[4];
  sVar11 = param_2[5];
  sVar12 = param_2[0xd];
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  iVar20 = ((int)*param_2 + (int)sVar5) * 0x5a82;
  sVar13 = param_2[0xc];
  sVar14 = param_2[0xe];
  iVar35 = sVar6 * 0x7642 + sVar3 * 0x30fc;
  sVar15 = param_2[0xf];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  iVar28 = ((int)sVar13 + (int)sVar14) * 0x5a82;
  iVar36 = (iVar20 - iVar35) * 4 >> 0x10;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  iVar30 = (iVar20 + iVar35) * 4 >> 0x10;
  iVar37 = ((int)sVar1 + (int)sVar2) * 0x5a82;
  iVar35 = sVar8 * 0x7642 + sVar7 * 0x30fc;
  iVar18 = ((int)sVar10 + (int)sVar9) * 0x5a82;
  iVar34 = sVar11 * 0x7642 + sVar4 * 0x30fc;
  iVar20 = sVar12 * 0x7642 + sVar15 * 0x30fc;
  sVar17 = (short)((uint)((iVar18 + iVar34) * 4) >> 0x10);
  iVar21 = (iVar37 + iVar35) * 4 >> 0x10;
  sVar16 = (short)((uint)((iVar28 + iVar20) * 4) >> 0x10);
  iVar23 = sVar16 * 0x30fc + sVar17 * 0x7642;
  iVar38 = (iVar37 - iVar35) * 4 >> 0x10;
  iVar24 = (iVar21 + iVar30) * 0x5a82;
  iVar32 = ((int)*param_2 - (int)sVar5) * 0x5a82;
  iVar29 = sVar8 * 0x30fc + sVar7 * -0x7642;
  iVar26 = sVar6 * 0x30fc + sVar3 * -0x7642;
  iVar37 = ((int)sVar1 - (int)sVar2) * 0x5a82;
  iVar35 = ((int)sVar13 - (int)sVar14) * 0x5a82;
  iVar39 = sVar12 * 0x30fc + sVar15 * -0x7642;
  iVar31 = ((int)sVar10 - (int)sVar9) * 0x5a82;
  iVar25 = sVar11 * 0x30fc + sVar4 * -0x7642;
  iVar27 = (iVar32 - iVar26) * 4 >> 0x10;
  iVar33 = (iVar37 + iVar29) * 4 >> 0x10;
  uVar19 = (uint)*param_1 + (iVar23 + iVar24 + 0x20000 >> 0x12);
  iVar21 = (iVar30 - iVar21) * 0x5a82;
  iVar30 = (iVar32 + iVar26) * 4 >> 0x10;
  iVar26 = (iVar37 - iVar29) * 4 >> 0x10;
  iVar37 = sVar16 * -0x7642 + sVar17 * 0x30fc;
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  iVar29 = param_3 * 3;
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  *param_1 = (byte)uVar19;
  uVar19 = (uint)param_1[iVar29] + ((iVar24 - iVar23) + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  param_1[iVar29] = (byte)uVar19;
  uVar19 = (uint)param_1[param_3] + (iVar21 + iVar37 + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  sVar2 = (short)((uint)((iVar31 + iVar25) * 4) >> 0x10);
  param_1[param_3] = (byte)uVar19;
  sVar1 = (short)((uint)((iVar35 + iVar39) * 4) >> 0x10);
  iVar23 = sVar1 * 0x30fc + sVar2 * 0x7642;
  uVar19 = (uint)param_1[param_3 * 2] + ((iVar21 - iVar37) + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  else {
    uVar19 = uVar19 & 0xff;
  }
  iVar21 = (iVar33 + iVar30) * 0x5a82;
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  param_1[param_3 * 2] = (byte)uVar19;
  iVar37 = (iVar30 - iVar33) * 0x5a82;
  uVar19 = (uint)param_1[1] + (iVar23 + iVar21 + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  param_1[1] = (byte)uVar19;
  iVar24 = sVar1 * -0x7642 + sVar2 * 0x30fc;
  uVar19 = (uint)param_1[iVar29 + 1] + ((iVar21 - iVar23) + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  iVar21 = param_3 + 1;
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  param_1[iVar29 + 1] = (byte)uVar19;
  uVar19 = (uint)param_1[iVar21] + (iVar24 + iVar37 + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  sVar1 = (short)((uint)((iVar35 - iVar39) * 4) >> 0x10);
  param_1[iVar21] = (byte)uVar19;
  uVar19 = (uint)param_1[param_3 + iVar21];
  uVar22 = uVar19 + ((iVar37 - iVar24) + 0x20000 >> 0x12);
  bVar40 = (uVar22 & 0xffffff00) == 0;
  if (!bVar40) {
    uVar19 = -uVar22;
  }
  if (bVar40) {
    uVar19 = uVar22 & 0xff;
  }
  sVar2 = (short)((uint)((iVar31 - iVar25) * 4) >> 0x10);
  iVar35 = sVar2 * 0x7642 + sVar1 * 0x30fc;
  if (!bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  iVar37 = (iVar27 + iVar26) * 0x5a82;
  param_1[param_3 + iVar21] = (byte)uVar19;
  iVar21 = sVar2 * 0x30fc + sVar1 * -0x7642;
  uVar19 = (uint)param_1[2] + (iVar37 + iVar35 + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  iVar23 = (iVar27 - iVar26) * 0x5a82;
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  param_1[2] = (byte)uVar19;
  uVar19 = (uint)param_1[iVar29 + 2] + ((iVar37 - iVar35) + 0x20000 >> 0x12);
  if ((uVar19 & 0xffffff00) != 0) {
    uVar19 = (int)-uVar19 >> 0x1f;
  }
  param_1[iVar29 + 2] = (byte)uVar19;
  iVar35 = param_3 + 2;
  uVar19 = (uint)param_1[iVar35] + (iVar23 + iVar21 + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  param_1[iVar35] = (byte)uVar19;
  sVar1 = (short)((uint)((iVar28 - iVar20) * 4) >> 0x10);
  uVar19 = (uint)param_1[param_3 + iVar35] + ((iVar23 - iVar21) + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  sVar2 = (short)((uint)((iVar18 - iVar34) * 4) >> 0x10);
  iVar20 = sVar2 * 0x7642 + sVar1 * 0x30fc;
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  param_1[param_3 + iVar35] = (byte)uVar19;
  iVar35 = (iVar36 + iVar38) * 0x5a82;
  iVar18 = (iVar36 - iVar38) * 0x5a82;
  uVar19 = (uint)param_1[3] + (iVar35 + iVar20 + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  iVar21 = sVar2 * 0x30fc + sVar1 * -0x7642;
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  param_1[3] = (byte)uVar19;
  uVar19 = (uint)param_1[iVar29 + 3] + ((iVar35 - iVar20) + 0x20000 >> 0x12);
  if ((uVar19 & 0xffffff00) != 0) {
    uVar19 = (int)-uVar19 >> 0x1f;
  }
  param_1[iVar29 + 3] = (byte)uVar19;
  iVar20 = param_3 + 3;
  uVar19 = (uint)param_1[iVar20] + (iVar18 + iVar21 + 0x20000 >> 0x12);
  bVar40 = (uVar19 & 0xffffff00) != 0;
  if (bVar40) {
    uVar19 = -uVar19;
  }
  if (bVar40) {
    uVar19 = (int)uVar19 >> 0x1f;
  }
  param_1[iVar20] = (byte)uVar19;
  uVar19 = (uint)param_1[param_3 + iVar20] + ((iVar18 - iVar21) + 0x20000 >> 0x12);
  if ((uVar19 & 0xffffff00) != 0) {
    uVar19 = (int)-uVar19 >> 0x1f;
  }
  param_1[param_3 + iVar20] = (byte)uVar19;
  return;
}
