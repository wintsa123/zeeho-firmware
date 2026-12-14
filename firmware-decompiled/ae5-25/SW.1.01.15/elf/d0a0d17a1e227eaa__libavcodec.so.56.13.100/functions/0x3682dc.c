// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_003682dc
// 地址：0x3682dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003682dc(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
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
  short sVar17;
  short sVar18;
  ushort uVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  bool bVar32;
  byte *local_f8;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar15 = *(byte *)(param_2 + -1);
  iVar27 = param_4 + 3;
  pbVar25 = (byte *)(param_2 + -1);
  pbVar26 = (byte *)(param_2 - param_3);
  pbVar20 = (byte *)(param_2 + param_3 * 2);
  puVar21 = auStack_c2;
  local_f8 = pbVar25;
  do {
    uVar19 = (ushort)bVar15;
    puVar22 = puVar21 + 0x16;
    pbVar25 = pbVar25 + param_3;
    bVar16 = pbVar26[-1];
    bVar3 = local_f8[3];
    bVar4 = local_f8[4];
    bVar5 = local_f8[5];
    bVar6 = local_f8[2];
    bVar1 = pbVar26[2];
    bVar7 = pbVar25[3];
    bVar8 = pbVar26[1];
    bVar9 = pbVar26[3];
    bVar10 = pbVar26[4];
    bVar11 = pbVar25[2];
    bVar12 = pbVar25[5];
    bVar13 = pbVar25[4];
    *(short *)(puVar21 + -0x14) =
         (short)((int)((short)(ushort)pbVar25[1] * 0x12 +
                       (short)(ushort)local_f8[1] * 0x35 + (uint)*pbVar26 * -4 + (uint)*pbVar20 * -3
                      + iVar27) >> 3);
    bVar15 = *pbVar25;
    bVar2 = pbVar20[3];
    bVar14 = pbVar20[2];
    *(short *)(puVar21 + -0x12) =
         (short)((int)((short)(ushort)bVar11 * 0x12 + (short)(ushort)bVar6 * 0x35 + (uint)bVar8 * -4
                       + (uint)pbVar20[1] * -3 + iVar27) >> 3);
    bVar6 = pbVar20[4];
    bVar11 = pbVar20[-1];
    *(short *)(puVar21 + -0xe) =
         (short)((int)((short)(ushort)bVar13 * 0x12 + (short)(ushort)bVar4 * 0x35 + (uint)bVar9 * -4
                       + (uint)bVar2 * -3 + iVar27) >> 3);
    *(short *)(puVar21 + -0x10) =
         (short)((int)((short)(ushort)bVar7 * 0x12 + (short)(ushort)bVar3 * 0x35 + (uint)bVar1 * -4
                       + (uint)bVar14 * -3 + iVar27) >> 3);
    *(short *)(puVar21 + -0xc) =
         (short)((int)((uint)bVar6 * -3 +
                       (short)(ushort)bVar12 * 0x12 +
                       (short)(ushort)bVar5 * 0x35 + (uint)bVar10 * -4 + iVar27) >> 3);
    bVar1 = local_f8[6];
    bVar8 = local_f8[7];
    bVar9 = local_f8[8];
    bVar6 = pbVar26[5];
    *(short *)(puVar21 + -0x16) =
         (short)((int)((uint)bVar11 * -3 +
                       (short)(ushort)bVar15 * 0x12 + (short)uVar19 * 0x35 + (uint)bVar16 * -4 +
                      iVar27) >> 3);
    bVar10 = local_f8[9];
    bVar11 = local_f8[10];
    bVar2 = pbVar26[7];
    local_f8 = local_f8 + param_3;
    bVar3 = pbVar26[6];
    bVar4 = pbVar26[9];
    bVar5 = pbVar26[8];
    *(short *)(puVar21 + -10) =
         (short)((int)((uint)pbVar20[5] * -3 +
                       (short)(ushort)pbVar25[6] * 0x12 +
                       (short)(ushort)bVar1 * 0x35 + (uint)bVar6 * -4 + iVar27) >> 3);
    bVar12 = pbVar25[8];
    bVar1 = pbVar25[9];
    bVar13 = pbVar25[10];
    bVar6 = pbVar20[7];
    bVar14 = pbVar20[8];
    bVar7 = pbVar20[9];
    *(short *)(puVar21 + -8) =
         (short)((int)((short)(ushort)pbVar25[7] * 0x12 +
                       (short)(ushort)bVar8 * 0x35 + (uint)bVar3 * -4 + (uint)pbVar20[6] * -3 +
                      iVar27) >> 3);
    pbVar26 = pbVar26 + param_3;
    *(short *)(puVar21 + -6) =
         (short)((int)((uint)bVar6 * -3 +
                       (short)(ushort)bVar12 * 0x12 + (short)(ushort)bVar9 * 0x35 + (uint)bVar2 * -4
                      + iVar27) >> 3);
    pbVar20 = pbVar20 + param_3;
    *(short *)(puVar21 + -4) =
         (short)((int)((uint)bVar14 * -3 +
                       (short)(ushort)bVar1 * 0x12 + (short)(ushort)bVar10 * 0x35 + (uint)bVar5 * -4
                      + iVar27) >> 3);
    *(short *)(puVar21 + -2) =
         (short)((int)((uint)bVar7 * -3 +
                       (short)(ushort)bVar13 * 0x12 +
                       (short)(ushort)bVar11 * 0x35 + (uint)bVar4 * -4 + iVar27) >> 3);
    puVar21 = puVar22;
  } while (auStack_c0 + 0xae != puVar22);
  puVar21 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar17 = *(short *)(puVar21 + -0x16);
      sVar18 = *(short *)(puVar21 + -0x14);
      iVar28 = (int)*(short *)(puVar21 + -0x12);
      iVar27 = sVar18 * 9;
      iVar30 = (int)*(short *)(puVar21 + -0x10);
      uVar23 = (((sVar17 * 9 - (int)*(short *)(puVar21 + -0x18)) + iVar27) - iVar28) + param_4 >> 7;
      if ((uVar23 & 0xffffff00) != 0) {
        uVar23 = (int)-uVar23 >> 0x1f;
      }
      *param_1 = (byte)((int)((uVar23 & 0xff) + (uint)*param_1 + 1) >> 1);
      uVar23 = (((iVar27 - sVar17) + iVar28 * 9) - iVar30) + param_4 >> 7;
      iVar27 = (int)*(short *)(puVar21 + -0xe);
      if ((uVar23 & 0xffffff00) != 0) {
        uVar23 = (int)-uVar23 >> 0x1f;
      }
      param_1[1] = (byte)((int)((uVar23 & 0xff) + (uint)param_1[1] + 1) >> 1);
      uVar23 = (((iVar28 * 9 - (int)sVar18) + iVar30 * 9) - iVar27) + param_4 >> 7;
      iVar29 = (int)*(short *)(puVar21 + -0xc);
      if ((uVar23 & 0xffffff00) != 0) {
        uVar23 = (int)-uVar23 >> 0x1f;
      }
      param_1[2] = (byte)((int)((uVar23 & 0xff) + (uint)param_1[2] + 1) >> 1);
      uVar23 = (((iVar30 * 9 - iVar28) + iVar27 * 9) - iVar29) + param_4 >> 7;
      iVar28 = (int)*(short *)(puVar21 + -10);
      if ((uVar23 & 0xffffff00) != 0) {
        uVar23 = (int)-uVar23 >> 0x1f;
      }
      param_1[3] = (byte)((int)((uint)param_1[3] + (uVar23 & 0xff) + 1) >> 1);
      uVar23 = (((iVar27 * 9 - iVar30) + iVar29 * 9) - iVar28) + param_4 >> 7;
      if ((uVar23 & 0xffffff00) != 0) {
        uVar23 = (int)-uVar23 >> 0x1f;
      }
      iVar30 = *(short *)(puVar21 + -8) * 9;
      uVar31 = (((iVar29 * 9 - iVar27) + iVar28 * 9) - (int)*(short *)(puVar21 + -8)) + param_4 >> 7
      ;
      bVar32 = (uVar31 & 0xffffff00) != 0;
      sVar17 = *(short *)(puVar21 + -6);
      if (bVar32) {
        uVar31 = -uVar31;
      }
      if (bVar32) {
        uVar31 = (int)uVar31 >> 0x1f;
      }
      uVar24 = (((iVar28 * 9 - iVar29) + iVar30) - (int)sVar17) + param_4 >> 7;
      param_1[4] = (byte)((int)((uVar23 & 0xff) + (uint)param_1[4] + 1) >> 1);
      param_1[5] = (byte)((int)((uint)param_1[5] + (uVar31 & 0xff) + 1) >> 1);
      sVar18 = *(short *)(puVar21 + -4);
      if ((uVar24 & 0xffffff00) != 0) {
        uVar24 = (int)-uVar24 >> 0x1f;
      }
      param_1[6] = (byte)((int)((uVar24 & 0xff) + (uint)param_1[6] + 1) >> 1);
      uVar23 = ((sVar17 * 9 + (iVar30 - iVar28)) - (int)sVar18) + param_4 >> 7;
      if ((uVar23 & 0xffffff00) != 0) break;
      puVar21 = puVar21 + 0x16;
      param_1[7] = (byte)((int)(uVar23 + param_1[7] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (puVar21 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar21 = puVar21 + 0x16;
    param_1[7] = (byte)((int)((uint)param_1[7] + ((int)-uVar23 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar21);
  return;
}
