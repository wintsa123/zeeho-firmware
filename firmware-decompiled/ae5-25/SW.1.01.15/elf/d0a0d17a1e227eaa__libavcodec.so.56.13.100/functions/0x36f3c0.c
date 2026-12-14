// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036f3c0
// 地址：0x36f3c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036f3c0(byte *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  byte *pbVar28;
  byte *pbVar29;
  int iVar30;
  uint uVar31;
  bool bVar32;
  byte *local_fc;
  uint local_f0;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar19 = *(byte *)(param_2 + -1);
  pbVar28 = (byte *)(param_2 + -1);
  pbVar29 = (byte *)(param_2 - param_3);
  pbVar24 = (byte *)(param_2 + param_3 * 2);
  iVar30 = param_4 + 0xf;
  puVar25 = auStack_c2;
  local_fc = pbVar28;
  do {
    local_f0 = (uint)bVar19;
    puVar26 = puVar25 + 0x16;
    bVar4 = local_fc[1];
    pbVar28 = pbVar28 + param_3;
    bVar5 = *pbVar29;
    bVar6 = local_fc[3];
    bVar7 = local_fc[2];
    bVar8 = local_fc[4];
    bVar9 = local_fc[5];
    bVar19 = *pbVar28;
    bVar2 = pbVar29[1];
    bVar3 = pbVar29[4];
    bVar10 = pbVar29[2];
    bVar11 = pbVar29[3];
    *(short *)(puVar25 + -0x16) =
         (short)((int)((short)(ushort)bVar19 * 0x35 + (uint)pbVar29[-1] * -3 + local_f0 * 0x12 +
                       (uint)pbVar24[-1] * -4 + iVar30) >> 5);
    bVar12 = pbVar28[3];
    bVar13 = pbVar28[2];
    bVar14 = pbVar28[4];
    bVar15 = pbVar28[5];
    bVar16 = pbVar24[3];
    bVar17 = pbVar24[1];
    bVar18 = pbVar24[2];
    *(short *)(puVar25 + -0x14) =
         (short)((int)((short)(ushort)pbVar28[1] * 0x35 + (uint)bVar5 * -3 + (uint)bVar4 * 0x12 +
                       (uint)*pbVar24 * -4 + iVar30) >> 5);
    bVar4 = pbVar24[4];
    *(short *)(puVar25 + -0x12) =
         (short)((int)((short)(ushort)bVar13 * 0x35 + (uint)bVar2 * -3 + (uint)bVar7 * 0x12 +
                       (uint)bVar17 * -4 + iVar30) >> 5);
    bVar2 = pbVar24[5];
    bVar7 = local_fc[6];
    *(short *)(puVar25 + -0xc) =
         (short)((int)((short)(ushort)bVar15 * 0x35 + (uint)bVar3 * -3 + (uint)bVar9 * 0x12 +
                       (uint)bVar4 * -4 + iVar30) >> 5);
    bVar3 = pbVar29[5];
    *(short *)(puVar25 + -0x10) =
         (short)((int)((short)(ushort)bVar12 * 0x35 + (uint)bVar10 * -3 + (uint)bVar6 * 0x12 +
                       (uint)bVar18 * -4 + iVar30) >> 5);
    *(short *)(puVar25 + -0xe) =
         (short)((int)((short)(ushort)bVar14 * 0x35 + (uint)bVar11 * -3 + (uint)bVar8 * 0x12 +
                       (uint)bVar16 * -4 + iVar30) >> 5);
    bVar6 = local_fc[7];
    bVar8 = local_fc[8];
    bVar9 = local_fc[9];
    bVar10 = local_fc[10];
    local_fc = local_fc + param_3;
    bVar11 = pbVar29[6];
    bVar4 = pbVar29[8];
    bVar12 = pbVar28[7];
    bVar13 = pbVar29[7];
    bVar5 = pbVar29[9];
    bVar14 = pbVar24[6];
    *(short *)(puVar25 + -10) =
         (short)((int)((short)(ushort)pbVar28[6] * 0x35 + (uint)bVar3 * -3 + (uint)bVar7 * 0x12 +
                       (uint)bVar2 * -4 + iVar30) >> 5);
    bVar7 = pbVar28[8];
    bVar2 = pbVar28[9];
    pbVar29 = pbVar29 + param_3;
    bVar3 = pbVar28[10];
    *(short *)(puVar25 + -8) =
         (short)((int)((short)(ushort)bVar12 * 0x35 + (uint)bVar11 * -3 + (uint)bVar6 * 0x12 +
                       (uint)bVar14 * -4 + iVar30) >> 5);
    bVar6 = pbVar24[8];
    pbVar1 = pbVar24 + 7;
    bVar11 = pbVar24[9];
    pbVar24 = pbVar24 + param_3;
    *(short *)(puVar25 + -6) =
         (short)((int)((short)(ushort)bVar7 * 0x35 + (uint)bVar13 * -3 + (uint)bVar8 * 0x12 +
                       (uint)*pbVar1 * -4 + iVar30) >> 5);
    *(short *)(puVar25 + -4) =
         (short)((int)((short)(ushort)bVar2 * 0x35 + (uint)bVar4 * -3 + (uint)bVar9 * 0x12 +
                       (uint)bVar6 * -4 + iVar30) >> 5);
    *(short *)(puVar25 + -2) =
         (short)((int)((short)(ushort)bVar3 * 0x35 + (uint)bVar5 * -3 + (uint)bVar10 * 0x12 +
                       (uint)bVar11 * -4 + iVar30) >> 5);
    puVar25 = puVar26;
  } while (auStack_c0 + 0xae != puVar26);
  puVar25 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar20 = *(short *)(puVar25 + -0x14);
      sVar21 = *(short *)(puVar25 + -0x12);
      uVar31 = sVar20 * 0x35 + *(short *)(puVar25 + -0x18) * -3 + *(short *)(puVar25 + -0x16) * 0x12
               + sVar21 * -4 + param_4 >> 7;
      bVar32 = (uVar31 & 0xffffff00) != 0;
      if (bVar32) {
        uVar31 = -uVar31;
      }
      else {
        uVar31 = uVar31 & 0xff;
      }
      sVar22 = *(short *)(puVar25 + -0x10);
      if (bVar32) {
        uVar31 = (int)uVar31 >> 0x1f;
      }
      if (bVar32) {
        uVar31 = uVar31 & 0xff;
      }
      uVar27 = sVar21 * 0x35 + *(short *)(puVar25 + -0x16) * -3 + sVar20 * 0x12 + sVar22 * -4 +
               param_4 >> 7;
      *param_1 = (byte)((int)(uVar31 + *param_1 + 1) >> 1);
      bVar32 = (uVar27 & 0xffffff00) != 0;
      if (bVar32) {
        uVar27 = -uVar27;
      }
      else {
        uVar27 = uVar27 & 0xff;
      }
      sVar23 = *(short *)(puVar25 + -0xe);
      if (bVar32) {
        uVar27 = (int)uVar27 >> 0x1f;
      }
      if (bVar32) {
        uVar27 = uVar27 & 0xff;
      }
      uVar31 = sVar22 * 0x35 + sVar20 * -3 + sVar21 * 0x12 + sVar23 * -4 + param_4 >> 7;
      param_1[1] = (byte)((int)(uVar27 + param_1[1] + 1) >> 1);
      bVar32 = (uVar31 & 0xffffff00) != 0;
      if (bVar32) {
        uVar31 = -uVar31;
      }
      else {
        uVar31 = uVar31 & 0xff;
      }
      sVar20 = *(short *)(puVar25 + -0xc);
      if (bVar32) {
        uVar31 = (int)uVar31 >> 0x1f;
      }
      if (bVar32) {
        uVar31 = uVar31 & 0xff;
      }
      uVar27 = sVar23 * 0x35 + sVar21 * -3 + sVar22 * 0x12 + sVar20 * -4 + param_4 >> 7;
      param_1[2] = (byte)((int)(uVar31 + param_1[2] + 1) >> 1);
      bVar32 = (uVar27 & 0xffffff00) != 0;
      if (bVar32) {
        uVar27 = -uVar27;
      }
      else {
        uVar27 = uVar27 & 0xff;
      }
      sVar21 = *(short *)(puVar25 + -10);
      if (bVar32) {
        uVar27 = (int)uVar27 >> 0x1f;
      }
      if (bVar32) {
        uVar27 = uVar27 & 0xff;
      }
      uVar31 = sVar20 * 0x35 + sVar22 * -3 + sVar23 * 0x12 + sVar21 * -4 + param_4 >> 7;
      param_1[3] = (byte)((int)(uVar27 + param_1[3] + 1) >> 1);
      bVar32 = (uVar31 & 0xffffff00) != 0;
      if (bVar32) {
        uVar31 = -uVar31;
      }
      else {
        uVar31 = uVar31 & 0xff;
      }
      sVar22 = *(short *)(puVar25 + -8);
      if (bVar32) {
        uVar31 = (int)uVar31 >> 0x1f;
      }
      if (bVar32) {
        uVar31 = uVar31 & 0xff;
      }
      uVar27 = sVar21 * 0x35 + sVar23 * -3 + sVar20 * 0x12 + sVar22 * -4 + param_4 >> 7;
      param_1[4] = (byte)((int)(uVar31 + param_1[4] + 1) >> 1);
      bVar32 = (uVar27 & 0xffffff00) != 0;
      if (bVar32) {
        uVar27 = -uVar27;
      }
      else {
        uVar27 = uVar27 & 0xff;
      }
      sVar23 = *(short *)(puVar25 + -6);
      if (bVar32) {
        uVar27 = (int)uVar27 >> 0x1f & 0xff;
      }
      uVar31 = sVar22 * 0x35 + sVar20 * -3 + sVar21 * 0x12 + sVar23 * -4 + param_4 >> 7;
      param_1[5] = (byte)((int)(uVar27 + param_1[5] + 1) >> 1);
      bVar32 = (uVar31 & 0xffffff00) != 0;
      sVar20 = *(short *)(puVar25 + -4);
      if (bVar32) {
        uVar31 = -uVar31;
      }
      if (bVar32) {
        uVar31 = (int)uVar31 >> 0x1f;
      }
      param_1[6] = (byte)((int)((uVar31 & 0xff) + (uint)param_1[6] + 1) >> 1);
      uVar31 = sVar23 * 0x35 + sVar21 * -3 + sVar22 * 0x12 + sVar20 * -4 + param_4 >> 7;
      if ((uVar31 & 0xffffff00) != 0) break;
      puVar25 = puVar25 + 0x16;
      param_1[7] = (byte)((int)(uVar31 + param_1[7] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (puVar25 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar25 = puVar25 + 0x16;
    param_1[7] = (byte)((int)((uint)param_1[7] + ((int)-uVar31 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar25);
  return;
}
