// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a61、DAT_00448a60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d317c
// 地址：0x1d317c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d317c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14)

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
  byte *pbVar21;
  short *psVar22;
  short *psVar23;
  int iVar24;
  char *pcVar25;
  ushort uVar26;
  char *pcVar27;
  short *psVar28;
  int iVar29;
  uint uVar30;
  undefined1 *local_2400;
  byte *local_23e4;
  short *local_23e0;
  int local_23dc;
  int local_23d8;
  short *local_23cc;
  int local_23c8;
  short local_23a8 [192];
  undefined1 local_2228 [8708];

  local_23e4 = (byte *)(param_3 + param_4 * -3);
  iVar24 = (param_12 + -1) * 0x10;
  if ((-7 < param_6) && (0 < param_14)) {
    local_23c8 = 0;
    sVar7 = (short)(char)(&DAT_00448a61)[iVar24];
    sVar8 = (short)(char)(&DAT_00448a60)[iVar24];
    local_23e0 = local_23a8;
    sVar12 = (short)(char)(&DAT_00448a64)[iVar24];
    sVar9 = (short)(char)(&DAT_00448a63)[iVar24];
    sVar10 = (short)(char)(&DAT_00448a62)[iVar24];
    sVar11 = (short)(char)(&DAT_00448a65)[iVar24];
    sVar13 = (short)(char)(&DAT_00448a67)[iVar24];
    sVar14 = (short)(char)(&DAT_00448a66)[iVar24];
    do {
      if (param_14 < 4) {
        local_23d8 = 0;
      }
      else {
        bVar2 = local_23e4[3];
        uVar26 = (ushort)local_23e4[1];
        local_23cc = local_23e0;
        bVar4 = local_23e4[-3];
        local_23d8 = 0;
        bVar5 = local_23e4[-1];
        bVar6 = local_23e4[-2];
        bVar3 = local_23e4[2];
        pbVar21 = local_23e4;
        do {
          uVar20 = (ushort)bVar3;
          uVar19 = (ushort)bVar6;
          uVar18 = (ushort)bVar4;
          uVar17 = (ushort)bVar5;
          uVar16 = (ushort)bVar2;
          sVar15 = uVar26 * sVar12;
          bVar6 = pbVar21[1];
          bVar5 = pbVar21[2];
          bVar3 = pbVar21[5];
          bVar2 = pbVar21[6];
          bVar4 = *pbVar21;
          uVar26 = (ushort)pbVar21[4];
          local_23cc[1] =
               uVar26 * sVar14 +
               (ushort)bVar4 * sVar10 +
               uVar20 * sVar12 + sVar11 * uVar16 + sVar8 * uVar19 + sVar7 * uVar17 +
               sVar9 * (ushort)bVar6 + sVar13 * (ushort)bVar3;
          iVar24 = local_23d8 + 4;
          *local_23cc = sVar13 * uVar26 +
                        sVar9 * (ushort)bVar4 +
                        sVar14 * uVar16 +
                        sVar7 * uVar19 + sVar15 + uVar18 * sVar8 + sVar10 * uVar17 + sVar11 * uVar20
          ;
          local_23d8 = local_23d8 + 3;
          local_23cc[2] =
               sVar11 * uVar26 +
               sVar7 * (ushort)bVar4 +
               sVar12 * uVar16 + sVar8 * uVar17 + (ushort)bVar5 * sVar9 + (ushort)bVar2 * sVar13 +
               sVar10 * (ushort)bVar6 + sVar14 * (ushort)bVar3;
          local_23cc = local_23cc + 3;
          pbVar21 = pbVar21 + 3;
        } while (iVar24 < param_14 + -2);
      }
      pbVar21 = local_23e4 + local_23d8 + -1;
      psVar28 = local_23e0 + local_23d8;
      do {
        pbVar1 = pbVar21 + 1;
        *psVar28 = (ushort)pbVar21[5] * sVar13 +
                   (ushort)*pbVar21 * sVar10 +
                   (ushort)pbVar21[-1] * sVar7 + (ushort)pbVar21[-2] * sVar8 +
                   (ushort)*pbVar1 * sVar9 + (ushort)pbVar21[3] * sVar11 +
                   (ushort)pbVar21[2] * sVar12 + (ushort)pbVar21[4] * sVar14;
        pbVar21 = pbVar1;
        psVar28 = psVar28 + 1;
      } while ((int)(pbVar1 + (1 - (int)local_23e4)) < param_14);
      local_23e4 = local_23e4 + param_4;
      local_23c8 = local_23c8 + 1;
      local_23e0 = local_23e0 + 0x40;
    } while (local_23c8 != param_6 + 7);
  }
  iVar24 = (param_13 + -1) * 0x10;
  if ((0 < param_6) && (0 < param_14)) {
    local_2400 = local_2228;
    iVar29 = 0;
    pcVar27 = (char *)(param_14 + -1 + param_1);
    local_23dc = param_1;
    do {
      psVar28 = (short *)(param_5 + -2);
      pcVar25 = (char *)(local_23dc + -1);
      psVar22 = (short *)(local_2400 + -0x182);
      do {
        while( true ) {
          psVar23 = psVar22 + 1;
          psVar28 = psVar28 + 1;
          uVar30 = param_9 * ((int)psVar22[0x1c1] * (int)(short)(char)(&DAT_00448a67)[iVar24] +
                              (int)psVar22[0x181] * (int)(short)(char)(&DAT_00448a66)[iVar24] +
                              (int)psVar22[0x141] * (int)(short)(char)(&DAT_00448a65)[iVar24] +
                              (int)psVar22[0x101] * (int)(short)(char)(&DAT_00448a64)[iVar24] +
                              (int)psVar22[0xc1] * (int)(short)(char)(&DAT_00448a63)[iVar24] +
                              (int)psVar22[0x81] * (int)(short)(char)(&DAT_00448a62)[iVar24] +
                              (int)*psVar23 * (int)(short)(char)(&DAT_00448a60)[iVar24] +
                              (int)(short)(char)(&DAT_00448a61)[iVar24] * (int)psVar22[0x41] >> 6) +
                   param_8 * *psVar28 + (param_11 + 1 + param_10 << (param_7 + 6U & 0xff)) >>
                   (param_7 + 7U & 0xff);
          psVar22 = psVar23;
          if ((uVar30 & 0xffffff00) == 0) break;
          pcVar25 = pcVar25 + 1;
          *pcVar25 = (char)((int)-uVar30 >> 0x1f);
          if (pcVar25 == pcVar27) goto LAB_001d3524;
        }
        pcVar25 = pcVar25 + 1;
        *pcVar25 = (char)uVar30;
      } while (pcVar27 != pcVar25);
LAB_001d3524:
      local_2400 = local_2400 + 0x80;
      local_23dc = local_23dc + param_2;
      pcVar27 = pcVar27 + param_2;
      iVar29 = iVar29 + 1;
      param_5 = param_5 + 0x80;
    } while (param_6 != iVar29);
  }
  return;
}
