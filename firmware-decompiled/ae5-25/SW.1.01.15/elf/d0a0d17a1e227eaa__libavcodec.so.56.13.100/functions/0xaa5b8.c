// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000aa5b8
// 地址：0xaa5b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000aa5b8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  ushort uVar16;
  short *psVar17;
  short *psVar18;
  int iVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  int iVar24;
  int iVar25;
  ushort uVar26;
  byte *local_140;
  byte *local_13c;
  byte *local_138;
  byte *local_134;
  byte *local_130;
  byte *local_12c;
  byte *local_128;
  byte *local_124;
  byte *local_120;
  byte *local_11c;
  byte *local_118;
  byte *local_114;
  short asStack_f8 [106];

  pbVar14 = (byte *)(param_2 + param_5 * -2);
  psVar17 = asStack_f8 + 8;
  do {
    bVar2 = pbVar14[2];
    uVar22 = (ushort)bVar2;
    psVar18 = psVar17 + 8;
    uVar26 = (ushort)pbVar14[3];
    bVar3 = *pbVar14;
    uVar23 = (ushort)pbVar14[1];
    uVar21 = (ushort)pbVar14[4];
    bVar1 = pbVar14[5];
    uVar20 = (ushort)bVar1;
    uVar12 = (ushort)pbVar14[6];
    bVar4 = pbVar14[-1];
    psVar17[-7] = (uVar23 + uVar22) * 5 - (bVar3 + uVar26);
    uVar16 = (ushort)pbVar14[7];
    psVar17[-8] = (bVar3 + uVar23) * 5 - ((ushort)bVar4 + (ushort)bVar2);
    bVar2 = pbVar14[8];
    psVar17[-6] = (uVar22 + uVar26) * 5 - (uVar23 + uVar21);
    psVar17[-4] = (uVar21 + uVar20) * 5 - (uVar26 + uVar12);
    bVar3 = pbVar14[9];
    psVar17[-5] = (uVar26 + uVar21) * 5 - (uVar22 + uVar20);
    psVar17[-3] = (uVar20 + uVar12) * 5 - (uVar21 + uVar16);
    pbVar14 = pbVar14 + param_5;
    psVar17[-2] = (uVar16 + uVar12) * 5 - ((ushort)bVar1 + (ushort)bVar2);
    psVar17[-1] = (bVar2 + uVar16) * 5 - (uVar12 + bVar3);
    psVar17 = psVar18;
  } while (asStack_f8 + 0x70 != psVar18);
  local_11c = (byte *)(param_1 + param_4) + param_4;
  local_124 = local_11c + param_4;
  pbVar14 = (byte *)(param_3 + -1);
  local_140 = (byte *)(param_1 + -1);
  local_12c = local_124 + param_4;
  local_120 = (byte *)(param_3 + param_5) + param_5;
  local_134 = local_12c + param_4;
  psVar17 = asStack_f8 + 7;
  local_13c = local_134 + param_4 + param_4;
  local_138 = local_134 + param_4;
  local_130 = local_120 + param_5 + param_5;
  local_128 = local_120 + param_5;
  local_118 = (byte *)(param_3 + param_5);
  local_114 = (byte *)(param_1 + param_4);
  do {
    psVar18 = psVar17 + 1;
    sVar5 = psVar17[9];
    sVar6 = psVar17[0x11];
    local_140 = local_140 + 1;
    iVar19 = (int)psVar17[0x19];
    iVar10 = sVar6 * 5;
    pbVar14 = pbVar14 + 1;
    iVar25 = (int)psVar17[0x31];
    iVar13 = (int)psVar17[0x21];
    iVar15 = (int)psVar17[0x29];
    iVar24 = (int)psVar17[0x39];
    sVar7 = psVar17[0x41];
    *local_140 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(short)(ushort)*pbVar14 * 0x40 +
                                           (((sVar5 * 5 - (int)*psVar18) + iVar10) - iVar19) + 0x40
                                           >> 7] + (uint)*local_140 + 1) >> 1);
    iVar11 = sVar7 * 5;
    sVar8 = psVar17[0x49];
    sVar9 = psVar17[0x51];
    *local_114 = (byte)((int)((uint)*local_114 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(short)(ushort)*local_118 * 0x40 +
                                           (((iVar10 - sVar5) + iVar19 * 5) - iVar13) + 0x40 >> 7] +
                             1) >> 1);
    *local_11c = (byte)((int)((uint)*local_11c +
                              (uint)(byte)(&DAT_0045d888)
                                          [(short)(ushort)*local_120 * 0x40 +
                                           (((iVar19 * 5 - (int)sVar6) + iVar13 * 5) - iVar15) +
                                           0x40 >> 7] + 1) >> 1);
    *local_124 = (byte)((int)((uint)*local_124 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(short)(ushort)*local_128 * 0x40 +
                                           (((iVar13 * 5 - iVar19) + iVar15 * 5) - iVar25) + 0x40 >>
                                           7] + 1) >> 1);
    *local_12c = (byte)((int)((uint)*local_12c +
                              (uint)(byte)(&DAT_0045d888)
                                          [(short)(ushort)*local_130 * 0x40 +
                                           (((iVar15 * 5 - iVar13) + iVar25 * 5) - iVar24) + 0x40 >>
                                           7] + 1) >> 1);
    *local_134 = (byte)((int)((uint)*local_134 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(short)(ushort)pbVar14[param_5 * 5] * 0x40 +
                                           (((iVar25 * 5 - iVar15) + iVar24 * 5) - (int)sVar7) +
                                           0x40 >> 7] + 1) >> 1);
    *local_138 = (byte)((int)((uint)*local_138 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(short)(ushort)pbVar14[param_5 * 6] * 0x40 +
                                           (((iVar24 * 5 - iVar25) + iVar11) - (int)sVar8) + 0x40 >>
                                           7] + 1) >> 1);
    *local_13c = (byte)((int)((uint)*local_13c +
                              (uint)(byte)(&DAT_0045d888)
                                          [(short)(ushort)pbVar14[param_5 * 7] * 0x40 +
                                           ((sVar8 * 5 + (iVar11 - iVar24)) - (int)sVar9) + 0x40 >>
                                           7] + 1) >> 1);
    psVar17 = psVar18;
    local_13c = local_13c + 1;
    local_138 = local_138 + 1;
    local_134 = local_134 + 1;
    local_130 = local_130 + 1;
    local_12c = local_12c + 1;
    local_128 = local_128 + 1;
    local_124 = local_124 + 1;
    local_120 = local_120 + 1;
    local_11c = local_11c + 1;
    local_118 = local_118 + 1;
    local_114 = local_114 + 1;
  } while (asStack_f8 + 0xf != psVar18);
  return;
}
