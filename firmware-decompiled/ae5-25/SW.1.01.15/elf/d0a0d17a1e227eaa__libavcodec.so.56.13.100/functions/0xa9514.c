// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a9514
// 地址：0xa9514
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a9514(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  int iVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  undefined1 *puVar21;
  ushort uVar22;
  byte *pbVar23;
  ushort uVar24;
  int iVar25;
  int iVar26;
  byte *local_134;
  undefined1 *local_130;
  undefined1 *local_12c;
  byte *local_128;
  undefined1 *local_124;
  byte *local_120;
  undefined1 *local_11c;
  byte *local_118;
  undefined1 *local_114;
  byte *local_110;
  short asStack_f8 [106];

  pbVar13 = (byte *)(param_2 + param_5 * -2);
  psVar15 = asStack_f8 + 8;
  do {
    bVar4 = pbVar13[2];
    uVar20 = (ushort)bVar4;
    psVar16 = psVar15 + 8;
    uVar24 = (ushort)pbVar13[3];
    bVar5 = *pbVar13;
    uVar22 = (ushort)pbVar13[1];
    bVar1 = pbVar13[4];
    uVar19 = (ushort)bVar1;
    bVar2 = pbVar13[5];
    uVar18 = (ushort)bVar2;
    uVar11 = (ushort)pbVar13[6];
    bVar6 = pbVar13[-1];
    psVar15[-7] = (uVar22 + uVar20) * 5 - (bVar5 + uVar24);
    bVar3 = pbVar13[7];
    psVar15[-8] = (bVar5 + uVar22) * 5 - ((ushort)bVar6 + (ushort)bVar4);
    bVar4 = pbVar13[8];
    psVar15[-6] = (uVar20 + uVar24) * 5 - (uVar22 + uVar19);
    psVar15[-4] = (uVar19 + uVar18) * 5 - (uVar24 + uVar11);
    bVar5 = pbVar13[9];
    psVar15[-5] = (uVar24 + uVar19) * 5 - (uVar20 + uVar18);
    psVar15[-3] = (uVar18 + uVar11) * 5 - ((ushort)bVar1 + (ushort)bVar3);
    pbVar13 = pbVar13 + param_5;
    psVar15[-2] = (bVar3 + uVar11) * 5 - ((ushort)bVar2 + (ushort)bVar4);
    psVar15[-1] = ((ushort)bVar4 + (ushort)bVar3) * 5 - (uVar11 + bVar5);
    psVar15 = psVar16;
  } while (asStack_f8 + 0x70 != psVar16);
  pbVar13 = (byte *)(param_3 + -1);
  puVar21 = (undefined1 *)(param_1 + -1);
  local_118 = (byte *)(param_3 + param_5) + param_5;
  local_120 = local_118 + param_5;
  local_128 = local_120 + param_5;
  local_11c = (undefined1 *)(param_1 + param_4) + param_4;
  local_124 = local_11c + param_4;
  psVar15 = asStack_f8 + 7;
  pbVar23 = local_128 + param_5;
  local_134 = local_128 + param_5 + param_5;
  local_130 = local_124 + param_4 + param_4;
  local_12c = local_124 + param_4;
  local_114 = (undefined1 *)(param_1 + param_4);
  local_110 = (byte *)(param_3 + param_5);
  do {
    sVar7 = psVar15[9];
    psVar16 = psVar15 + 1;
    sVar8 = psVar15[0x11];
    iVar17 = (int)psVar15[0x19];
    iVar10 = sVar8 * 5;
    pbVar13 = pbVar13 + 1;
    iVar12 = (int)psVar15[0x21];
    iVar14 = (int)psVar15[0x29];
    iVar26 = (int)psVar15[0x31];
    puVar21 = puVar21 + 1;
    *puVar21 = (&DAT_0045d888)
               [(short)(ushort)*pbVar13 * 0x40 + (((sVar7 * 5 - (int)*psVar16) + iVar10) - iVar17) +
                0x40 >> 7];
    iVar25 = (int)psVar15[0x39];
    *local_114 = (&DAT_0045d888)
                 [(short)(ushort)*local_110 * 0x40 + (((iVar10 - sVar7) + iVar17 * 5) - iVar12) +
                  0x40 >> 7];
    sVar7 = psVar15[0x49];
    sVar9 = psVar15[0x41];
    iVar10 = sVar9 * 5;
    *local_11c = (&DAT_0045d888)
                 [(short)(ushort)*local_118 * 0x40 +
                  (((iVar17 * 5 - (int)sVar8) + iVar12 * 5) - iVar14) + 0x40 >> 7];
    sVar8 = psVar15[0x51];
    *local_124 = (&DAT_0045d888)
                 [(short)(ushort)*local_120 * 0x40 + (((iVar12 * 5 - iVar17) + iVar14 * 5) - iVar26)
                  + 0x40 >> 7];
    *local_12c = (&DAT_0045d888)
                 [(short)(ushort)*local_128 * 0x40 + (((iVar14 * 5 - iVar12) + iVar26 * 5) - iVar25)
                  + 0x40 >> 7];
    *local_130 = (&DAT_0045d888)
                 [(short)(ushort)*pbVar23 * 0x40 +
                  (((iVar26 * 5 - iVar14) + iVar25 * 5) - (int)sVar9) + 0x40 >> 7];
    puVar21[param_4 * 6] =
         (&DAT_0045d888)
         [(short)(ushort)*local_134 * 0x40 + (((iVar25 * 5 - iVar26) + iVar10) - (int)sVar7) + 0x40
          >> 7];
    puVar21[param_4 * 7] =
         (&DAT_0045d888)
         [(short)(ushort)pbVar13[param_5 * 7] * 0x40 +
          ((sVar7 * 5 + (iVar10 - iVar25)) - (int)sVar8) + 0x40 >> 7];
    psVar15 = psVar16;
    pbVar23 = pbVar23 + 1;
    local_134 = local_134 + 1;
    local_130 = local_130 + 1;
    local_12c = local_12c + 1;
    local_128 = local_128 + 1;
    local_124 = local_124 + 1;
    local_120 = local_120 + 1;
    local_11c = local_11c + 1;
    local_118 = local_118 + 1;
    local_114 = local_114 + 1;
    local_110 = local_110 + 1;
  } while (asStack_f8 + 0xf != psVar16);
  return;
}
