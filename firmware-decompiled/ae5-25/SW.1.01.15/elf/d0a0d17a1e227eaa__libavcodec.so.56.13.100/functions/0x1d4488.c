// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a90、DAT_00448a93，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d4488
// 地址：0x1d4488
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d4488(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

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
  byte *pbVar16;
  ushort uVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  short *local_21e0;
  int local_21dc;
  int local_21d8;
  int local_21cc;
  short asStack_21a8 [64];
  undefined1 local_2128 [8452];

  pbVar16 = (byte *)(param_3 - param_4);
  iVar19 = (param_9 + -1) * 4;
  if ((-3 < param_5) && (0 < param_11)) {
    local_21e0 = asStack_21a8;
    sVar5 = (short)(char)(&DAT_00448a90)[(param_9 + -1) * 4];
    sVar3 = (short)(char)(&DAT_00448a93)[iVar19];
    local_21cc = 0;
    sVar6 = (short)(char)(&DAT_00448a91)[iVar19];
    sVar4 = (short)(char)(&DAT_00448a92)[iVar19];
    do {
      if (param_11 < 4) {
        local_21d8 = 0;
      }
      else {
        bVar2 = pbVar16[1];
        uVar9 = (ushort)pbVar16[-1];
        local_21d8 = 0;
        psVar11 = local_21e0;
        pbVar13 = pbVar16;
        uVar17 = (ushort)*pbVar16;
        do {
          uVar8 = (ushort)bVar2;
          bVar2 = pbVar13[4];
          uVar18 = (ushort)pbVar13[3];
          sVar7 = uVar9 * sVar5;
          uVar9 = (ushort)pbVar13[2];
          iVar19 = local_21d8 + 4;
          local_21d8 = local_21d8 + 3;
          *psVar11 = sVar3 * uVar9 + sVar4 * uVar8 + sVar6 * uVar17 + sVar7;
          psVar11[1] = uVar9 * sVar4 + sVar3 * uVar18 + sVar5 * uVar17 + sVar6 * uVar8;
          psVar11[2] = sVar6 * uVar9 + sVar5 * uVar8 + (ushort)bVar2 * sVar3 + sVar4 * uVar18;
          psVar11 = psVar11 + 3;
          pbVar13 = pbVar13 + 3;
          uVar17 = uVar18;
        } while (iVar19 < param_11 + -2);
      }
      pbVar13 = pbVar16 + local_21d8 + -1;
      psVar11 = local_21e0 + local_21d8;
      do {
        pbVar12 = pbVar13 + 1;
        *psVar11 = (ushort)pbVar13[2] * sVar4 +
                   (ushort)pbVar13[3] * sVar3 + (ushort)*pbVar12 * sVar6 + (ushort)*pbVar13 * sVar5;
        pbVar13 = pbVar12;
        psVar11 = psVar11 + 1;
      } while ((int)(pbVar12 + (1 - (int)pbVar16)) < param_11);
      pbVar16 = pbVar16 + param_4;
      local_21cc = local_21cc + 1;
      local_21e0 = local_21e0 + 0x40;
    } while (param_5 + 3 != local_21cc);
  }
  iVar19 = (param_10 + -1) * 4;
  if ((0 < param_5) && (0 < param_11)) {
    puVar21 = local_2128;
    pcVar15 = (char *)(param_11 + -1 + param_1);
    iVar20 = 0;
    local_21dc = param_1;
    do {
      pcVar10 = (char *)(local_21dc + -1);
      psVar11 = (short *)(puVar21 + -2);
      do {
        while( true ) {
          psVar1 = psVar11 + 1;
          uVar14 = (param_7 * ((int)psVar11[0x81] * (int)(short)(char)(&DAT_00448a93)[iVar19] +
                               (int)psVar11[0x41] * (int)(short)(char)(&DAT_00448a92)[iVar19] +
                               (int)psVar11[-0x3f] * (int)(short)(char)(&DAT_00448a90)[iVar19] +
                               (int)(short)(char)(&DAT_00448a91)[iVar19] * (int)*psVar1 >> 6) +
                    (1 << (param_6 + 5U & 0xff)) >> (param_6 + 6U & 0xff)) + param_8;
          psVar11 = psVar1;
          if ((uVar14 & 0xffffff00) == 0) break;
          pcVar10 = pcVar10 + 1;
          *pcVar10 = (char)((int)-uVar14 >> 0x1f);
          if (pcVar10 == pcVar15) goto LAB_001d46da;
        }
        pcVar10 = pcVar10 + 1;
        *pcVar10 = (char)uVar14;
      } while (pcVar15 != pcVar10);
LAB_001d46da:
      iVar20 = iVar20 + 1;
      puVar21 = puVar21 + 0x80;
      pcVar15 = pcVar15 + param_2;
      local_21dc = local_21dc + param_2;
    } while (param_5 != iVar20);
  }
  return;
}
