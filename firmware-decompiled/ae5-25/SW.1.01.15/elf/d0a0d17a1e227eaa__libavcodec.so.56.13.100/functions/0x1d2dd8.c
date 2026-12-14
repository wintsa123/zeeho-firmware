// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a60、DAT_00448a61，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d2dd8
// 地址：0x1d2dd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d2dd8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  char *pcVar21;
  byte *pbVar22;
  short *psVar23;
  short *psVar24;
  uint uVar25;
  int iVar26;
  char *pcVar27;
  ushort uVar28;
  int iVar29;
  undefined1 *puVar30;
  byte *local_23e4;
  short *local_23e0;
  int local_23dc;
  short *local_23d0;
  int local_23cc;
  short local_23a8 [192];
  undefined1 local_2228 [8708];

  local_23e4 = (byte *)(param_3 + param_4 * -3);
  iVar26 = (param_9 + -1) * 0x10;
  if ((-7 < param_5) && (0 < param_11)) {
    sVar7 = (short)(char)(&DAT_00448a60)[iVar26];
    local_23cc = 0;
    sVar8 = (short)(char)(&DAT_00448a61)[iVar26];
    local_23e0 = local_23a8;
    sVar12 = (short)(char)(&DAT_00448a64)[iVar26];
    sVar9 = (short)(char)(&DAT_00448a63)[iVar26];
    sVar10 = (short)(char)(&DAT_00448a62)[iVar26];
    sVar11 = (short)(char)(&DAT_00448a65)[iVar26];
    sVar13 = (short)(char)(&DAT_00448a67)[iVar26];
    sVar14 = (short)(char)(&DAT_00448a66)[iVar26];
    do {
      if (param_11 < 4) {
        local_23dc = 0;
      }
      else {
        bVar2 = local_23e4[3];
        uVar28 = (ushort)local_23e4[1];
        local_23d0 = local_23e0;
        bVar4 = local_23e4[-3];
        local_23dc = 0;
        bVar5 = local_23e4[-1];
        bVar6 = local_23e4[-2];
        bVar3 = local_23e4[2];
        pbVar22 = local_23e4;
        do {
          uVar20 = (ushort)bVar3;
          uVar19 = (ushort)bVar6;
          uVar18 = (ushort)bVar4;
          uVar17 = (ushort)bVar5;
          uVar16 = (ushort)bVar2;
          sVar15 = uVar28 * sVar12;
          bVar6 = pbVar22[1];
          bVar5 = pbVar22[2];
          bVar3 = pbVar22[5];
          bVar2 = pbVar22[6];
          bVar4 = *pbVar22;
          uVar28 = (ushort)pbVar22[4];
          local_23d0[1] =
               uVar28 * sVar14 +
               (ushort)bVar4 * sVar10 +
               uVar20 * sVar12 + sVar11 * uVar16 + sVar7 * uVar19 + sVar8 * uVar17 +
               sVar9 * (ushort)bVar6 + sVar13 * (ushort)bVar3;
          iVar26 = local_23dc + 4;
          *local_23d0 = sVar13 * uVar28 +
                        sVar9 * (ushort)bVar4 +
                        sVar14 * uVar16 +
                        sVar8 * uVar19 + sVar15 + uVar18 * sVar7 + sVar10 * uVar17 + sVar11 * uVar20
          ;
          local_23dc = local_23dc + 3;
          local_23d0[2] =
               sVar11 * uVar28 +
               sVar8 * (ushort)bVar4 +
               sVar12 * uVar16 + sVar7 * uVar17 + (ushort)bVar5 * sVar9 + (ushort)bVar2 * sVar13 +
               sVar10 * (ushort)bVar6 + sVar14 * (ushort)bVar3;
          local_23d0 = local_23d0 + 3;
          pbVar22 = pbVar22 + 3;
        } while (iVar26 < param_11 + -2);
      }
      pbVar22 = local_23e4 + local_23dc + -1;
      psVar23 = local_23e0 + local_23dc;
      do {
        pbVar1 = pbVar22 + 1;
        *psVar23 = (ushort)pbVar22[5] * sVar13 +
                   (ushort)*pbVar22 * sVar10 +
                   (ushort)pbVar22[-1] * sVar8 + (ushort)pbVar22[-2] * sVar7 +
                   (ushort)*pbVar1 * sVar9 + (ushort)pbVar22[3] * sVar11 +
                   (ushort)pbVar22[2] * sVar12 + (ushort)pbVar22[4] * sVar14;
        pbVar22 = pbVar1;
        psVar23 = psVar23 + 1;
      } while ((int)(pbVar1 + (1 - (int)local_23e4)) < param_11);
      local_23e4 = local_23e4 + param_4;
      local_23cc = local_23cc + 1;
      local_23e0 = local_23e0 + 0x40;
    } while (local_23cc != param_5 + 7);
  }
  iVar26 = (param_10 + -1) * 0x10;
  if ((0 < param_5) && (0 < param_11)) {
    puVar30 = local_2228;
    iVar29 = 0;
    pcVar27 = (char *)(param_11 + -1 + param_1);
    do {
      pcVar21 = (char *)(param_1 + -1);
      psVar23 = (short *)(puVar30 + -0x182);
      do {
        while( true ) {
          psVar24 = psVar23 + 1;
          uVar25 = (param_7 * ((int)psVar23[0x1c1] * (int)(short)(char)(&DAT_00448a67)[iVar26] +
                               (int)psVar23[0x181] * (int)(short)(char)(&DAT_00448a66)[iVar26] +
                               (int)psVar23[0x141] * (int)(short)(char)(&DAT_00448a65)[iVar26] +
                               (int)psVar23[0x101] * (int)(short)(char)(&DAT_00448a64)[iVar26] +
                               (int)psVar23[0xc1] * (int)(short)(char)(&DAT_00448a63)[iVar26] +
                               (int)psVar23[0x81] * (int)(short)(char)(&DAT_00448a62)[iVar26] +
                               (int)*psVar24 * (int)(short)(char)(&DAT_00448a60)[iVar26] +
                               (int)(short)(char)(&DAT_00448a61)[iVar26] * (int)psVar23[0x41] >> 6)
                    + (1 << (param_6 + 5U & 0xff)) >> (param_6 + 6U & 0xff)) + param_8;
          psVar23 = psVar24;
          if ((uVar25 & 0xffffff00) == 0) break;
          pcVar21 = pcVar21 + 1;
          *pcVar21 = (char)((int)-uVar25 >> 0x1f);
          if (pcVar21 == pcVar27) goto LAB_001d314a;
        }
        pcVar21 = pcVar21 + 1;
        *pcVar21 = (char)uVar25;
      } while (pcVar27 != pcVar21);
LAB_001d314a:
      puVar30 = puVar30 + 0x80;
      param_1 = param_1 + param_2;
      pcVar27 = pcVar27 + param_2;
      iVar29 = iVar29 + 1;
    } while (param_5 != iVar29);
  }
  return;
}
