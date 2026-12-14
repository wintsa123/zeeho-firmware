// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x26c9、0x14a3、0x3b6c。
// 名称：FUN_003c5168
// 地址：0x3c5168
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c5168(byte *param_1,int param_2,short *param_3)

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
  short sVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  bool bVar41;

  sVar4 = param_3[2];
  sVar5 = param_3[8];
  sVar6 = *param_3;
  sVar7 = param_3[9];
  sVar8 = param_3[0xc];
  sVar1 = param_3[6];
  sVar9 = param_3[3];
  sVar10 = param_3[0xd];
  sVar11 = param_3[10];
  iVar35 = sVar8 * 0x26c9 + sVar6 * 0x14a3 + sVar5 * 0x3b6c;
  sVar2 = param_3[4];
  sVar12 = param_3[1];
  iVar27 = sVar2 * 0x3441;
  sVar13 = param_3[0xe];
  sVar14 = param_3[0xb];
  sVar3 = param_3[5];
  sVar15 = param_3[0xf];
  iVar31 = sVar13 * 0x26c9 + sVar4 * 0x14a3 + sVar11 * 0x3b6c;
  param_3[0] = 0;
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3[8] = 0;
  param_3[9] = 0;
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar36 = sVar3 * 0x3441;
  iVar20 = (iVar35 + iVar27 + 0x2000) * 4;
  iVar32 = sVar1 * 0x3441;
  iVar39 = sVar10 * 0x26c9 + sVar12 * 0x14a3 + sVar7 * 0x3b6c;
  sVar18 = (short)((uint)iVar20 >> 0x10);
  iVar40 = (iVar31 + iVar32 + 0x2000) * 4;
  iVar33 = param_3[7] * 0x3441;
  sVar16 = (short)((uint)iVar40 >> 0x10);
  iVar37 = sVar15 * 0x26c9 + sVar9 * 0x14a3 + sVar14 * 0x3b6c;
  iVar29 = (iVar37 + iVar33 + 0x2000) * 4;
  iVar23 = sVar17 * 0x26c9 + sVar16 * 0x3b6c + sVar18 * 0x14a3;
  sVar17 = (short)((uint)iVar29 >> 0x10);
  iVar30 = sVar17 * -0x3b6c + sVar16 * -0x14a3 + sVar18 * 0x26c9;
  iVar24 = sVar15 * -0x3b6c + sVar9 * 0x26c9 + sVar14 * -0x14a3;
  iVar22 = sVar8 * -0x3b6c + sVar6 * 0x26c9 + sVar5 * -0x14a3;
  iVar19 = (int)(short)(iVar39 + iVar36 + 0x2000 >> 0xe);
  iVar38 = iVar19 * 0x3441;
  iVar25 = sVar10 * -0x3b6c + sVar12 * 0x26c9 + sVar7 * -0x14a3;
  iVar21 = sVar13 * -0x3b6c + sVar4 * 0x26c9 + sVar11 * -0x14a3;
  iVar28 = (iVar22 + iVar27 + 0x2000) * 4;
  iVar27 = (iVar21 + iVar32 + 0x2000) * 4;
  uVar34 = (uint)*param_1 + (((iVar38 + iVar23 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  iVar22 = (iVar35 + iVar22 + sVar2 * -0x3441 + 0x2000) * 4;
  iVar32 = (iVar24 + iVar33 + 0x2000) * 4;
  iVar33 = ((((int)sVar6 - (int)sVar5) + (int)sVar8) * 0x3441 + 0x2000) * 4;
  iVar31 = (iVar31 + iVar21 + sVar1 * -0x3441 + 0x2000) * 4;
  iVar21 = (iVar37 + iVar24 + param_3[7] * -0x3441 + 0x2000) * 4;
  iVar24 = ((((int)sVar4 - (int)sVar11) + (int)sVar13) * 0x3441 + 0x2000) * 4;
  bVar41 = (uVar34 & 0xffffff00) != 0;
  if (bVar41) {
    uVar34 = -uVar34;
  }
  iVar35 = ((((int)sVar9 - (int)sVar14) + (int)sVar15) * 0x3441 + 0x2000) * 4;
  if (bVar41) {
    uVar34 = (int)uVar34 >> 0x1f;
  }
  *param_1 = (byte)uVar34;
  uVar34 = (uint)param_1[param_2] + (((iVar30 + iVar38 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  if ((uVar34 & 0xffffff00) != 0) {
    uVar34 = (int)-uVar34 >> 0x1f;
  }
  param_1[param_2] = (byte)uVar34;
  uVar34 = (uint)param_1[param_2 * 2] +
           ((((((iVar20 >> 0x10) - (iVar40 >> 0x10)) + (iVar29 >> 0x10)) * 0x3441 + 0x2000) * 4 >>
            0x10) + 8 >> 4);
  if ((uVar34 & 0xffffff00) != 0) {
    uVar34 = (int)-uVar34 >> 0x1f;
  }
  param_1[param_2 * 2] = (byte)uVar34;
  uVar34 = (uint)param_1[param_2 * 3] +
           (((iVar23 + iVar30 + iVar19 * -0x3441 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  bVar41 = (uVar34 & 0xffffff00) != 0;
  if (bVar41) {
    uVar34 = -uVar34;
  }
  sVar1 = (short)((uint)iVar28 >> 0x10);
  if (bVar41) {
    uVar34 = (int)uVar34 >> 0x1f;
  }
  sVar2 = (short)((uint)iVar27 >> 0x10);
  param_1[param_2 * 3] = (byte)uVar34;
  sVar4 = (short)((uint)iVar32 >> 0x10);
  iVar20 = sVar4 * 0x26c9 + sVar2 * 0x3b6c + sVar1 * 0x14a3;
  iVar19 = (int)(short)((uint)((iVar25 + iVar36 + 0x2000) * 4) >> 0x10);
  iVar29 = iVar19 * 0x3441;
  iVar23 = sVar4 * -0x3b6c + sVar2 * -0x14a3 + sVar1 * 0x26c9;
  uVar34 = (uint)param_1[1] + (((iVar29 + iVar20 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  if ((uVar34 & 0xffffff00) != 0) {
    uVar34 = (int)-uVar34 >> 0x1f;
  }
  iVar30 = param_2 + 1;
  param_1[1] = (byte)uVar34;
  uVar34 = (uint)param_1[iVar30] + (((iVar23 + iVar29 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  bVar41 = (uVar34 & 0xffffff00) != 0;
  if (bVar41) {
    uVar34 = -uVar34;
  }
  if (bVar41) {
    uVar34 = (int)uVar34 >> 0x1f;
  }
  param_1[iVar30] = (byte)uVar34;
  uVar34 = (uint)param_1[param_2 + iVar30] +
           ((((((iVar28 >> 0x10) - (iVar27 >> 0x10)) + (iVar32 >> 0x10)) * 0x3441 + 0x2000) * 4 >>
            0x10) + 8 >> 4);
  if ((uVar34 & 0xffffff00) != 0) {
    uVar34 = (int)-uVar34 >> 0x1f;
  }
  param_1[param_2 + iVar30] = (byte)uVar34;
  uVar34 = (uint)param_1[param_2 * 2 + iVar30] +
           (((iVar20 + iVar23 + iVar19 * -0x3441 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  bVar41 = (uVar34 & 0xffffff00) != 0;
  if (bVar41) {
    uVar34 = -uVar34;
  }
  sVar1 = (short)((uint)iVar33 >> 0x10);
  if (bVar41) {
    uVar34 = (int)uVar34 >> 0x1f;
  }
  sVar2 = (short)((uint)iVar24 >> 0x10);
  param_1[param_2 * 2 + iVar30] = (byte)uVar34;
  iVar19 = (int)(short)((uint)(((((int)sVar12 - (int)sVar7) + (int)sVar10) * 0x3441 + 0x2000) * 4)
                       >> 0x10);
  iVar27 = iVar19 * 0x3441;
  sVar4 = (short)((uint)iVar35 >> 0x10);
  iVar20 = sVar4 * 0x26c9 + sVar2 * 0x3b6c + sVar1 * 0x14a3;
  iVar23 = sVar4 * -0x3b6c + sVar1 * 0x26c9 + sVar2 * -0x14a3;
  uVar34 = (uint)param_1[2] + (((iVar20 + iVar27 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  bVar41 = (uVar34 & 0xffffff00) != 0;
  if (bVar41) {
    uVar34 = -uVar34;
  }
  if (bVar41) {
    uVar34 = (int)uVar34 >> 0x1f;
  }
  param_1[2] = (byte)uVar34;
  uVar34 = (uint)param_1[param_2 + 2] + (((iVar23 + iVar27 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  bVar41 = (uVar34 & 0xffffff00) != 0;
  if (bVar41) {
    uVar34 = -uVar34;
  }
  sVar1 = (short)((uint)iVar31 >> 0x10);
  if (bVar41) {
    uVar34 = (int)uVar34 >> 0x1f;
  }
  param_1[param_2 + 2] = (byte)uVar34;
  uVar34 = (uint)param_1[param_2 * 2 + 2] +
           ((((((iVar33 >> 0x10) - (iVar24 >> 0x10)) + (iVar35 >> 0x10)) * 0x3441 + 0x2000) * 4 >>
            0x10) + 8 >> 4);
  bVar41 = (uVar34 & 0xffffff00) != 0;
  if (bVar41) {
    uVar34 = -uVar34;
  }
  if (bVar41) {
    uVar34 = (int)uVar34 >> 0x1f;
  }
  param_1[param_2 * 2 + 2] = (byte)uVar34;
  uVar34 = (uint)param_1[param_2 * 2 + param_2 + 2] +
           (((iVar20 + iVar23 + iVar19 * -0x3441 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  if ((uVar34 & 0xffffff00) != 0) {
    uVar34 = (int)-uVar34 >> 0x1f;
  }
  param_1[param_2 * 2 + param_2 + 2] = (byte)uVar34;
  sVar2 = (short)((uint)iVar22 >> 0x10);
  sVar4 = (short)((uint)iVar21 >> 0x10);
  iVar27 = sVar4 * 0x26c9 + sVar2 * 0x14a3 + sVar1 * 0x3b6c;
  iVar23 = sVar4 * -0x3b6c + sVar2 * 0x26c9 + sVar1 * -0x14a3;
  pbVar26 = param_1 + 3;
  iVar19 = (int)(short)((uint)((iVar39 + iVar25 + sVar3 * -0x3441 + 0x2000) * 4) >> 0x10);
  iVar20 = iVar19 * 0x3441;
  uVar34 = (uint)*pbVar26 + (((iVar27 + iVar20 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  bVar41 = (uVar34 & 0xffffff00) != 0;
  if (bVar41) {
    uVar34 = -uVar34;
  }
  if (bVar41) {
    uVar34 = (int)uVar34 >> 0x1f;
  }
  param_1[3] = (byte)uVar34;
  uVar34 = (uint)pbVar26[param_2] + (((iVar20 + iVar23 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  if ((uVar34 & 0xffffff00) != 0) {
    uVar34 = (int)-uVar34 >> 0x1f;
  }
  pbVar26[param_2] = (byte)uVar34;
  uVar34 = (uint)pbVar26[param_2 * 2] +
           ((((((iVar22 >> 0x10) - (iVar31 >> 0x10)) + (iVar21 >> 0x10)) * 0x3441 + 0x2000) * 4 >>
            0x10) + 8 >> 4);
  if ((uVar34 & 0xffffff00) != 0) {
    uVar34 = (int)-uVar34 >> 0x1f;
  }
  pbVar26[param_2 * 2] = (byte)uVar34;
  uVar34 = (uint)pbVar26[param_2 * 3] +
           (((iVar27 + iVar23 + iVar19 * -0x3441 + 0x2000) * 4 >> 0x10) + 8 >> 4);
  if ((uVar34 & 0xffffff00) != 0) {
    uVar34 = (int)-uVar34 >> 0x1f;
  }
  pbVar26[param_2 * 3] = (byte)uVar34;
  return;
}
