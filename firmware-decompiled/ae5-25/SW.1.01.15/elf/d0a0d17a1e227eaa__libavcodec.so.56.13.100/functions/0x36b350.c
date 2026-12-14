// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0036b350
// 地址：0x36b350
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036b350(byte *param_1,int param_2,int param_3,int param_4)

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
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  bool bVar31;
  byte *local_f8;
  uint local_f0;
  undefined1 auStack_c2 [2];
  undefined1 auStack_c0 [156];

  bVar14 = *(byte *)(param_2 + -1);
  pbVar24 = (byte *)(param_2 + -1);
  pbVar25 = (byte *)(param_2 - param_3);
  pbVar23 = (byte *)(param_2 + param_3 * 2);
  puVar20 = auStack_c2;
  local_f8 = pbVar24;
  do {
    local_f0 = (uint)bVar14;
    puVar19 = puVar20 + 0x16;
    bVar15 = pbVar25[-1];
    pbVar24 = pbVar24 + param_3;
    bVar14 = local_f8[2];
    bVar5 = pbVar25[1];
    bVar6 = local_f8[4];
    bVar7 = local_f8[5];
    bVar1 = local_f8[3];
    bVar8 = pbVar25[2];
    bVar9 = pbVar24[2];
    bVar2 = pbVar25[3];
    bVar3 = pbVar25[4];
    bVar4 = pbVar24[3];
    bVar10 = pbVar24[4];
    *(short *)(puVar20 + -0x14) =
         (short)((int)((((short)(ushort)pbVar24[1] * 9 + ((uint)local_f8[1] * 9 - (uint)*pbVar25)) -
                       (uint)*pbVar23) + param_4) >> 1);
    bVar11 = pbVar24[5];
    *(short *)(puVar20 + -0x12) =
         (short)((int)((((short)(ushort)bVar9 * 9 + ((uint)bVar14 * 9 - (uint)bVar5)) -
                       (uint)pbVar23[1]) + param_4) >> 1);
    bVar5 = pbVar23[3];
    bVar14 = *pbVar24;
    bVar9 = pbVar23[4];
    bVar16 = pbVar23[-1];
    *(short *)(puVar20 + -0x10) =
         (short)((int)((((short)(ushort)bVar4 * 9 + ((uint)bVar1 * 9 - (uint)bVar8)) -
                       (uint)pbVar23[2]) + param_4) >> 1);
    *(short *)(puVar20 + -0xe) =
         (short)((int)((((short)(ushort)bVar10 * 9 + ((uint)bVar6 * 9 - (uint)bVar2)) - (uint)bVar5)
                      + param_4) >> 1);
    *(short *)(puVar20 + -0x16) =
         (short)((int)((((short)(ushort)bVar14 * 9 + (local_f0 * 9 - (uint)bVar15)) - (uint)bVar16)
                      + param_4) >> 1);
    bVar1 = pbVar25[5];
    bVar2 = local_f8[6];
    *(short *)(puVar20 + -0xc) =
         (short)((int)((((short)(ushort)bVar11 * 9 + ((uint)bVar7 * 9 - (uint)bVar3)) - (uint)bVar9)
                      + param_4) >> 1);
    bVar3 = local_f8[10];
    bVar4 = local_f8[7];
    bVar5 = local_f8[8];
    bVar6 = local_f8[9];
    bVar7 = pbVar25[6];
    local_f8 = local_f8 + param_3;
    bVar8 = pbVar25[7];
    bVar9 = pbVar25[8];
    bVar10 = pbVar24[7];
    bVar11 = pbVar25[9];
    bVar15 = pbVar24[8];
    pbVar25 = pbVar25 + param_3;
    *(short *)(puVar20 + -10) =
         (short)((int)((((short)(ushort)pbVar24[6] * 9 + ((uint)bVar2 * 9 - (uint)bVar1)) -
                       (uint)pbVar23[5]) + param_4) >> 1);
    bVar16 = pbVar24[9];
    bVar1 = pbVar24[10];
    bVar12 = pbVar23[7];
    bVar13 = pbVar23[8];
    *(short *)(puVar20 + -8) =
         (short)((int)((((short)(ushort)bVar10 * 9 + ((uint)bVar4 * 9 - (uint)bVar7)) -
                       (uint)pbVar23[6]) + param_4) >> 1);
    bVar2 = pbVar23[9];
    pbVar23 = pbVar23 + param_3;
    *(short *)(puVar20 + -6) =
         (short)((int)((((short)(ushort)bVar15 * 9 + ((uint)bVar5 * 9 - (uint)bVar8)) - (uint)bVar12
                       ) + param_4) >> 1);
    *(short *)(puVar20 + -4) =
         (short)((int)((((short)(ushort)bVar16 * 9 + ((uint)bVar6 * 9 - (uint)bVar9)) - (uint)bVar13
                       ) + param_4) >> 1);
    *(short *)(puVar20 + -2) =
         (short)((int)((((short)(ushort)bVar1 * 9 + ((uint)bVar3 * 9 - (uint)bVar11)) - (uint)bVar2)
                      + param_4) >> 1);
    puVar20 = puVar19;
  } while (auStack_c0 + 0xae != puVar19);
  puVar20 = auStack_c0;
  param_4 = 0x40 - param_4;
  do {
    while( true ) {
      sVar17 = *(short *)(puVar20 + -0x16);
      sVar18 = *(short *)(puVar20 + -0x14);
      iVar26 = (int)*(short *)(puVar20 + -0x12);
      iVar29 = sVar18 * 9;
      iVar28 = (int)*(short *)(puVar20 + -0x10);
      uVar21 = (((sVar17 * 9 - (int)*(short *)(puVar20 + -0x18)) + iVar29) - iVar26) + param_4 >> 7;
      if ((uVar21 & 0xffffff00) != 0) {
        uVar21 = (int)-uVar21 >> 0x1f;
      }
      *param_1 = (byte)((int)((uVar21 & 0xff) + (uint)*param_1 + 1) >> 1);
      uVar21 = (((iVar29 - sVar17) + iVar26 * 9) - iVar28) + param_4 >> 7;
      iVar29 = (int)*(short *)(puVar20 + -0xe);
      if ((uVar21 & 0xffffff00) != 0) {
        uVar21 = (int)-uVar21 >> 0x1f;
      }
      param_1[1] = (byte)((int)((uVar21 & 0xff) + (uint)param_1[1] + 1) >> 1);
      uVar21 = (((iVar26 * 9 - (int)sVar18) + iVar28 * 9) - iVar29) + param_4 >> 7;
      iVar27 = (int)*(short *)(puVar20 + -0xc);
      if ((uVar21 & 0xffffff00) != 0) {
        uVar21 = (int)-uVar21 >> 0x1f;
      }
      param_1[2] = (byte)((int)((uVar21 & 0xff) + (uint)param_1[2] + 1) >> 1);
      uVar21 = (((iVar28 * 9 - iVar26) + iVar29 * 9) - iVar27) + param_4 >> 7;
      iVar26 = (int)*(short *)(puVar20 + -10);
      if ((uVar21 & 0xffffff00) != 0) {
        uVar21 = (int)-uVar21 >> 0x1f;
      }
      param_1[3] = (byte)((int)((uint)param_1[3] + (uVar21 & 0xff) + 1) >> 1);
      uVar21 = (((iVar29 * 9 - iVar28) + iVar27 * 9) - iVar26) + param_4 >> 7;
      if ((uVar21 & 0xffffff00) != 0) {
        uVar21 = (int)-uVar21 >> 0x1f;
      }
      iVar28 = *(short *)(puVar20 + -8) * 9;
      uVar30 = (((iVar27 * 9 - iVar29) + iVar26 * 9) - (int)*(short *)(puVar20 + -8)) + param_4 >> 7
      ;
      bVar31 = (uVar30 & 0xffffff00) != 0;
      sVar17 = *(short *)(puVar20 + -6);
      if (bVar31) {
        uVar30 = -uVar30;
      }
      if (bVar31) {
        uVar30 = (int)uVar30 >> 0x1f;
      }
      uVar22 = (((iVar26 * 9 - iVar27) + iVar28) - (int)sVar17) + param_4 >> 7;
      param_1[4] = (byte)((int)((uVar21 & 0xff) + (uint)param_1[4] + 1) >> 1);
      param_1[5] = (byte)((int)((uint)param_1[5] + (uVar30 & 0xff) + 1) >> 1);
      sVar18 = *(short *)(puVar20 + -4);
      if ((uVar22 & 0xffffff00) != 0) {
        uVar22 = (int)-uVar22 >> 0x1f;
      }
      param_1[6] = (byte)((int)((uVar22 & 0xff) + (uint)param_1[6] + 1) >> 1);
      uVar21 = ((sVar17 * 9 + (iVar28 - iVar26)) - (int)sVar18) + param_4 >> 7;
      if ((uVar21 & 0xffffff00) != 0) break;
      puVar20 = puVar20 + 0x16;
      param_1[7] = (byte)((int)(uVar21 + param_1[7] + 1) >> 1);
      param_1 = param_1 + param_3;
      if (puVar20 == auStack_c0 + 0xb0) {
        return;
      }
    }
    puVar20 = puVar20 + 0x16;
    param_1[7] = (byte)((int)((uint)param_1[7] + ((int)-uVar21 >> 0x1f & 0xffU) + 1) >> 1);
    param_1 = param_1 + param_3;
  } while (auStack_c0 + 0xb0 != puVar20);
  return;
}
