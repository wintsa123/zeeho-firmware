// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a90、DAT_00448a91，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d369c
// 地址：0x1d369c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d369c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  short *psVar9;
  byte *pbVar11;
  byte *pbVar10;
  short *psVar12;
  short *psVar13;
  byte *pbVar14;
  undefined2 *puVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  short *local_21d8;
  int local_21d4;
  int local_21cc;
  short asStack_21a8 [64];
  short local_2128 [4226];

  pbVar14 = (byte *)(param_2 - param_3);
  iVar19 = (param_5 + -1) * 4;
  if (param_4 < -2) {
    iVar19 = param_7;
    if (param_4 < 1) {
      return;
    }
  }
  else {
    if (param_7 < 1) {
      return;
    }
    local_21d8 = asStack_21a8;
    sVar2 = (short)(char)(&DAT_00448a90)[(param_5 + -1) * 4];
    sVar3 = (short)(char)(&DAT_00448a91)[iVar19];
    local_21cc = 0;
    sVar4 = (short)(char)(&DAT_00448a93)[iVar19];
    sVar5 = (short)(char)(&DAT_00448a92)[iVar19];
    do {
      if (param_7 < 4) {
        local_21d4 = 0;
      }
      else {
        bVar1 = pbVar14[1];
        uVar8 = (ushort)pbVar14[-1];
        local_21d4 = 0;
        psVar9 = local_21d8;
        pbVar11 = pbVar14;
        uVar16 = (ushort)*pbVar14;
        do {
          uVar7 = (ushort)bVar1;
          bVar1 = pbVar11[4];
          uVar17 = (ushort)pbVar11[3];
          sVar6 = uVar8 * sVar2;
          uVar8 = (ushort)pbVar11[2];
          iVar19 = local_21d4 + 4;
          local_21d4 = local_21d4 + 3;
          *psVar9 = sVar4 * uVar8 + sVar5 * uVar7 + sVar3 * uVar16 + sVar6;
          psVar9[1] = uVar8 * sVar5 + sVar4 * uVar17 + sVar2 * uVar16 + sVar3 * uVar7;
          psVar9[2] = sVar3 * uVar8 + sVar2 * uVar7 + (ushort)bVar1 * sVar4 + sVar5 * uVar17;
          psVar9 = psVar9 + 3;
          pbVar11 = pbVar11 + 3;
          uVar16 = uVar17;
        } while (iVar19 < param_7 + -2);
      }
      pbVar11 = pbVar14 + local_21d4 + -1;
      psVar9 = local_21d8 + local_21d4;
      do {
        pbVar10 = pbVar11 + 1;
        *psVar9 = (ushort)pbVar11[2] * sVar5 +
                  (ushort)pbVar11[3] * sVar4 + (ushort)*pbVar10 * sVar3 + (ushort)*pbVar11 * sVar2;
        pbVar11 = pbVar10;
        psVar9 = psVar9 + 1;
      } while ((int)(pbVar10 + (1 - (int)pbVar14)) < param_7);
      pbVar14 = pbVar14 + param_3;
      local_21cc = local_21cc + 1;
      local_21d8 = local_21d8 + 0x40;
      iVar19 = param_4;
    } while (param_4 + 3 != local_21cc);
  }
  if (0 < iVar19) {
    iVar19 = (param_6 + -1) * 4;
    psVar20 = local_2128;
    psVar9 = psVar20 + param_7;
    iVar18 = 0;
    do {
      puVar15 = (undefined2 *)(param_1 + -2);
      psVar12 = psVar20;
      do {
        psVar13 = psVar12 + 1;
        puVar15 = puVar15 + 1;
        *puVar15 = (short)((int)psVar12[0x80] * (int)(short)(char)(&DAT_00448a93)[iVar19] +
                           (int)psVar12[0x40] * (int)(short)(char)(&DAT_00448a92)[iVar19] +
                           (int)psVar12[-0x40] * (int)(short)(char)(&DAT_00448a90)[iVar19] +
                           (int)(short)(char)(&DAT_00448a91)[iVar19] * (int)*psVar12 >> 6);
        psVar12 = psVar13;
      } while (psVar9 != psVar13);
      iVar18 = iVar18 + 1;
      psVar20 = psVar20 + 0x40;
      param_1 = param_1 + 0x80;
      psVar9 = psVar9 + 0x40;
    } while (param_4 != iVar18);
  }
  return;
}
