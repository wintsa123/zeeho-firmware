// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036bed0
// 地址：0x36bed0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036bed0(undefined1 *param_1,int param_2,int param_3,int param_4)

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
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  byte *pbVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  byte *pbVar28;
  byte *pbVar29;
  int iVar30;
  uint uVar31;
  byte *local_f8;
  uint local_f0;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar19 = *(byte *)(param_2 + -1);
  pbVar28 = (byte *)(param_2 + -1);
  iVar30 = param_4 + 3;
  pbVar29 = (byte *)(param_2 - param_3);
  pbVar25 = (byte *)(param_2 + param_3 * 2);
  puVar27 = auStack_c2;
  local_f8 = pbVar28;
  do {
    local_f0 = (uint)bVar19;
    puVar26 = puVar27 + 0x16;
    pbVar28 = pbVar28 + param_3;
    bVar20 = pbVar29[-1];
    bVar5 = local_f8[2];
    bVar1 = local_f8[3];
    bVar6 = pbVar29[1];
    bVar7 = local_f8[4];
    bVar8 = local_f8[5];
    bVar9 = pbVar29[2];
    bVar2 = pbVar29[3];
    bVar10 = pbVar28[2];
    bVar3 = pbVar29[4];
    bVar4 = pbVar28[3];
    *(short *)(puVar27 + -0x14) =
         (short)((int)((((short)(ushort)pbVar28[1] * 9 + ((uint)local_f8[1] * 9 - (uint)*pbVar29)) -
                       (uint)*pbVar25) + iVar30) >> 3);
    bVar11 = pbVar28[4];
    bVar12 = pbVar28[5];
    bVar19 = *pbVar28;
    bVar13 = pbVar25[2];
    *(short *)(puVar27 + -0x12) =
         (short)((int)((((short)(ushort)bVar10 * 9 + ((uint)bVar5 * 9 - (uint)bVar6)) -
                       (uint)pbVar25[1]) + iVar30) >> 3);
    bVar5 = pbVar25[3];
    bVar10 = pbVar25[-1];
    bVar6 = pbVar25[4];
    *(short *)(puVar27 + -0x10) =
         (short)((int)((((short)(ushort)bVar4 * 9 + ((uint)bVar1 * 9 - (uint)bVar9)) - (uint)bVar13)
                      + iVar30) >> 3);
    *(short *)(puVar27 + -0xe) =
         (short)((int)((((short)(ushort)bVar11 * 9 + ((uint)bVar7 * 9 - (uint)bVar2)) - (uint)bVar5)
                      + iVar30) >> 3);
    *(short *)(puVar27 + -0x16) =
         (short)((int)((((short)(ushort)bVar19 * 9 + (local_f0 * 9 - (uint)bVar20)) - (uint)bVar10)
                      + iVar30) >> 3);
    bVar7 = pbVar29[5];
    bVar1 = local_f8[6];
    bVar2 = local_f8[10];
    bVar9 = local_f8[7];
    bVar10 = local_f8[8];
    bVar11 = local_f8[9];
    bVar13 = pbVar28[6];
    *(short *)(puVar27 + -0xc) =
         (short)((int)((((short)(ushort)bVar12 * 9 + ((uint)bVar8 * 9 - (uint)bVar3)) - (uint)bVar6)
                      + iVar30) >> 3);
    local_f8 = local_f8 + param_3;
    bVar6 = pbVar29[6];
    bVar8 = pbVar29[7];
    bVar12 = pbVar29[8];
    bVar20 = pbVar28[8];
    bVar14 = pbVar29[9];
    pbVar29 = pbVar29 + param_3;
    bVar15 = pbVar28[7];
    bVar3 = pbVar28[10];
    bVar16 = pbVar28[9];
    bVar17 = pbVar25[6];
    bVar4 = pbVar25[7];
    bVar5 = pbVar25[9];
    bVar18 = pbVar25[8];
    *(short *)(puVar27 + -10) =
         (short)((int)((((short)(ushort)bVar13 * 9 + ((uint)bVar1 * 9 - (uint)bVar7)) -
                       (uint)pbVar25[5]) + iVar30) >> 3);
    *(short *)(puVar27 + -8) =
         (short)((int)((((short)(ushort)bVar15 * 9 + ((uint)bVar9 * 9 - (uint)bVar6)) - (uint)bVar17
                       ) + iVar30) >> 3);
    *(short *)(puVar27 + -6) =
         (short)((int)((((short)(ushort)bVar20 * 9 + ((uint)bVar10 * 9 - (uint)bVar8)) - (uint)bVar4
                       ) + iVar30) >> 3);
    pbVar25 = pbVar25 + param_3;
    *(short *)(puVar27 + -2) =
         (short)((int)((((short)(ushort)bVar3 * 9 + ((uint)bVar2 * 9 - (uint)bVar14)) - (uint)bVar5)
                      + iVar30) >> 3);
    *(short *)(puVar27 + -4) =
         (short)((int)((((short)(ushort)bVar16 * 9 + ((uint)bVar11 * 9 - (uint)bVar12)) -
                       (uint)bVar18) + iVar30) >> 3);
    puVar27 = puVar26;
  } while (auStack_c0 + 0xae != puVar26);
  puVar27 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar21 = *(short *)(puVar27 + -0x16);
      sVar22 = *(short *)(puVar27 + -0x14);
      sVar23 = *(short *)(puVar27 + -0x12);
      uVar31 = sVar22 * 0x35 + *(short *)(puVar27 + -0x18) * -3 + sVar21 * 0x12 + sVar23 * -4 +
               param_4 >> 7;
      if ((uVar31 & 0xffffff00) != 0) {
        uVar31 = (int)-uVar31 >> 0x1f;
      }
      *param_1 = (char)uVar31;
      sVar24 = *(short *)(puVar27 + -0x10);
      uVar31 = sVar23 * 0x35 + sVar21 * -3 + sVar22 * 0x12 + sVar24 * -4 + param_4 >> 7;
      if ((uVar31 & 0xffffff00) != 0) {
        uVar31 = (int)-uVar31 >> 0x1f;
      }
      param_1[1] = (char)uVar31;
      sVar21 = *(short *)(puVar27 + -0xe);
      uVar31 = sVar24 * 0x35 + sVar22 * -3 + sVar23 * 0x12 + sVar21 * -4 + param_4 >> 7;
      if ((uVar31 & 0xffffff00) != 0) {
        uVar31 = (int)-uVar31 >> 0x1f;
      }
      param_1[2] = (char)uVar31;
      sVar22 = *(short *)(puVar27 + -0xc);
      uVar31 = sVar21 * 0x35 + sVar23 * -3 + sVar24 * 0x12 + sVar22 * -4 + param_4 >> 7;
      if ((uVar31 & 0xffffff00) != 0) {
        uVar31 = (int)-uVar31 >> 0x1f;
      }
      param_1[3] = (char)uVar31;
      sVar23 = *(short *)(puVar27 + -10);
      uVar31 = sVar22 * 0x35 + sVar24 * -3 + sVar21 * 0x12 + sVar23 * -4 + param_4 >> 7;
      if ((uVar31 & 0xffffff00) != 0) {
        uVar31 = (int)-uVar31 >> 0x1f;
      }
      param_1[4] = (char)uVar31;
      sVar24 = *(short *)(puVar27 + -8);
      uVar31 = sVar23 * 0x35 + sVar21 * -3 + sVar22 * 0x12 + sVar24 * -4 + param_4 >> 7;
      if ((uVar31 & 0xffffff00) != 0) {
        uVar31 = (int)-uVar31 >> 0x1f;
      }
      param_1[5] = (char)uVar31;
      sVar21 = *(short *)(puVar27 + -6);
      uVar31 = sVar24 * 0x35 + sVar22 * -3 + sVar23 * 0x12 + sVar21 * -4 + param_4 >> 7;
      sVar22 = *(short *)(puVar27 + -4);
      if ((uVar31 & 0xffffff00) != 0) {
        uVar31 = (int)-uVar31 >> 0x1f;
      }
      param_1[6] = (char)uVar31;
      uVar31 = sVar21 * 0x35 + sVar23 * -3 + sVar24 * 0x12 + sVar22 * -4 + param_4 >> 7;
      if ((uVar31 & 0xffffff00) != 0) break;
      puVar27 = puVar27 + 0x16;
      param_1[7] = (char)uVar31;
      param_1 = param_1 + param_3;
      if (puVar27 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar27 = puVar27 + 0x16;
    param_1[7] = (char)((int)-uVar31 >> 0x1f);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar27);
  return;
}
