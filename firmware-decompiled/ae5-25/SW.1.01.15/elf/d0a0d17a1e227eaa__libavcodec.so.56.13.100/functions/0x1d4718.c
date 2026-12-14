// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a90、DAT_00448a93，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d4718
// 地址：0x1d4718
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d4718(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  char *pcVar10;
  short *psVar11;
  byte *pbVar13;
  byte *pbVar12;
  uint uVar14;
  char *pcVar15;
  short *psVar16;
  ushort uVar17;
  ushort uVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  undefined1 *local_21e4;
  short *local_21e0;
  int local_21dc;
  int local_21d8;
  int local_21cc;
  short asStack_21a8 [64];
  undefined1 local_2128 [8452];

  pbVar19 = (byte *)(param_3 - param_4);
  iVar21 = (param_12 + -1) * 4;
  if ((-3 < param_6) && (0 < param_14)) {
    local_21e0 = asStack_21a8;
    sVar5 = (short)(char)(&DAT_00448a90)[(param_12 + -1) * 4];
    sVar3 = (short)(char)(&DAT_00448a93)[iVar21];
    local_21cc = 0;
    sVar6 = (short)(char)(&DAT_00448a91)[iVar21];
    sVar4 = (short)(char)(&DAT_00448a92)[iVar21];
    do {
      if (param_14 < 4) {
        local_21d8 = 0;
      }
      else {
        bVar2 = pbVar19[1];
        uVar9 = (ushort)pbVar19[-1];
        local_21d8 = 0;
        psVar16 = local_21e0;
        pbVar13 = pbVar19;
        uVar17 = (ushort)*pbVar19;
        do {
          uVar8 = (ushort)bVar2;
          bVar2 = pbVar13[4];
          uVar18 = (ushort)pbVar13[3];
          sVar7 = uVar9 * sVar5;
          uVar9 = (ushort)pbVar13[2];
          iVar21 = local_21d8 + 4;
          local_21d8 = local_21d8 + 3;
          *psVar16 = sVar3 * uVar9 + sVar4 * uVar8 + sVar6 * uVar17 + sVar7;
          psVar16[1] = uVar9 * sVar4 + sVar3 * uVar18 + sVar5 * uVar17 + sVar6 * uVar8;
          psVar16[2] = sVar6 * uVar9 + sVar5 * uVar8 + (ushort)bVar2 * sVar3 + sVar4 * uVar18;
          psVar16 = psVar16 + 3;
          pbVar13 = pbVar13 + 3;
          uVar17 = uVar18;
        } while (iVar21 < param_14 + -2);
      }
      pbVar13 = pbVar19 + local_21d8 + -1;
      psVar16 = local_21e0 + local_21d8;
      do {
        pbVar12 = pbVar13 + 1;
        *psVar16 = (ushort)pbVar13[2] * sVar4 +
                   (ushort)pbVar13[3] * sVar3 + (ushort)*pbVar12 * sVar6 + (ushort)*pbVar13 * sVar5;
        pbVar13 = pbVar12;
        psVar16 = psVar16 + 1;
      } while ((int)(pbVar12 + (1 - (int)pbVar19)) < param_14);
      pbVar19 = pbVar19 + param_4;
      local_21cc = local_21cc + 1;
      local_21e0 = local_21e0 + 0x40;
    } while (local_21cc != param_6 + 3);
  }
  iVar21 = (param_13 + -1) * 4;
  if ((0 < param_6) && (0 < param_14)) {
    local_21e4 = local_2128;
    pcVar15 = (char *)(param_14 + -1 + param_1);
    iVar20 = 0;
    local_21dc = param_1;
    do {
      psVar16 = (short *)(param_5 + -2);
      pcVar10 = (char *)(local_21dc + -1);
      psVar11 = (short *)(local_21e4 + -2);
      do {
        while( true ) {
          psVar1 = psVar11 + 1;
          psVar16 = psVar16 + 1;
          uVar14 = param_9 * ((int)psVar11[0x81] * (int)(short)(char)(&DAT_00448a93)[iVar21] +
                              (int)psVar11[0x41] * (int)(short)(char)(&DAT_00448a92)[iVar21] +
                              (int)psVar11[-0x3f] * (int)(short)(char)(&DAT_00448a90)[iVar21] +
                              (int)(short)(char)(&DAT_00448a91)[iVar21] * (int)*psVar1 >> 6) +
                   param_8 * *psVar16 + (param_11 + 1 + param_10 << (param_7 + 6U & 0xff)) >>
                   (param_7 + 7U & 0xff);
          psVar11 = psVar1;
          if ((uVar14 & 0xffffff00) == 0) break;
          pcVar10 = pcVar10 + 1;
          *pcVar10 = (char)((int)-uVar14 >> 0x1f);
          if (pcVar10 == pcVar15) goto LAB_001d49a2;
        }
        pcVar10 = pcVar10 + 1;
        *pcVar10 = (char)uVar14;
      } while (pcVar15 != pcVar10);
LAB_001d49a2:
      iVar20 = iVar20 + 1;
      local_21e4 = local_21e4 + 0x80;
      pcVar15 = pcVar15 + param_2;
      local_21dc = local_21dc + param_2;
      param_5 = param_5 + 0x80;
    } while (param_6 != iVar20);
  }
  return;
}
