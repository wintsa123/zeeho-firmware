// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000abbf4
// 地址：0xabbf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000abbf4(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  ushort uVar9;
  byte *pbVar10;
  short *psVar11;
  ushort uVar12;
  int iVar13;
  short *psVar14;
  ushort uVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort uVar20;
  int iVar21;
  ushort uVar22;
  byte *pbVar23;
  ushort uVar24;
  byte *pbVar25;
  byte *local_110;
  byte *local_10c;
  byte *local_108;
  byte *local_104;
  byte *local_100;
  short asStack_f8 [106];

  pbVar10 = (byte *)(param_2 + param_4 * -2);
  psVar11 = asStack_f8 + 8;
  do {
    bVar3 = pbVar10[2];
    uVar16 = (ushort)bVar3;
    psVar14 = psVar11 + 8;
    uVar20 = (ushort)pbVar10[1];
    bVar1 = *pbVar10;
    uVar24 = (ushort)pbVar10[3];
    uVar22 = (ushort)pbVar10[4];
    bVar4 = pbVar10[-1];
    bVar2 = pbVar10[5];
    uVar15 = (ushort)bVar2;
    psVar11[-7] = (uVar20 + uVar16) * 5 - (bVar1 + uVar24);
    uVar9 = (ushort)pbVar10[6];
    uVar12 = (ushort)pbVar10[7];
    psVar11[-8] = (bVar1 + uVar20) * 5 - ((ushort)bVar4 + (ushort)bVar3);
    bVar1 = pbVar10[8];
    psVar11[-6] = (uVar16 + uVar24) * 5 - (uVar20 + uVar22);
    psVar11[-5] = (uVar24 + uVar22) * 5 - (uVar16 + uVar15);
    bVar3 = pbVar10[9];
    psVar11[-4] = (uVar22 + uVar15) * 5 - (uVar24 + uVar9);
    pbVar10 = pbVar10 + param_4;
    psVar11[-3] = (uVar15 + uVar9) * 5 - (uVar22 + uVar12);
    psVar11[-2] = (uVar12 + uVar9) * 5 - ((ushort)bVar2 + (ushort)bVar1);
    psVar11[-1] = (uVar12 + bVar1) * 5 - (uVar9 + bVar3);
    psVar11 = psVar14;
  } while (asStack_f8 + 0x70 != psVar14);
  local_10c = (byte *)(param_1 + param_3) + param_3;
  local_100 = local_10c + param_3;
  pbVar25 = local_100 + param_3;
  pbVar23 = pbVar25 + param_3;
  pbVar10 = (byte *)(param_1 + -1);
  psVar11 = asStack_f8 + 7;
  local_110 = pbVar23 + param_3 + param_3;
  local_108 = (byte *)(param_1 + param_3);
  local_104 = pbVar23 + param_3;
  do {
    sVar5 = psVar11[9];
    sVar6 = psVar11[0x11];
    iVar21 = (int)psVar11[0x19];
    iVar8 = sVar6 * 5;
    iVar18 = (int)psVar11[0x21];
    pbVar10 = pbVar10 + 1;
    iVar13 = (int)psVar11[0x29];
    *pbVar10 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                        [(((sVar5 * 5 - (int)psVar11[1]) + iVar8) - iVar21) + 0x20
                                         >> 6] + (uint)*pbVar10 + 1) >> 1);
    iVar17 = (int)psVar11[0x31];
    *local_108 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(((iVar8 - sVar5) + iVar21 * 5) - iVar18) + 0x20 >> 6] +
                              (uint)*local_108 + 1) >> 1);
    iVar19 = (int)psVar11[0x39];
    *local_10c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(((iVar21 * 5 - (int)sVar6) + iVar18 * 5) - iVar13) +
                                           0x20 >> 6] + (uint)*local_10c + 1) >> 1);
    sVar5 = psVar11[0x41];
    *local_100 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(((iVar18 * 5 - iVar21) + iVar13 * 5) - iVar17) + 0x20 >>
                                           6] + (uint)*local_100 + 1) >> 1);
    iVar8 = sVar5 * 5;
    sVar6 = psVar11[0x49];
    *pbVar25 = (byte)((int)((uint)*pbVar25 +
                            (uint)(byte)(&DAT_0045d888)
                                        [(((iVar13 * 5 - iVar18) + iVar17 * 5) - iVar19) + 0x20 >> 6
                                        ] + 1) >> 1);
    sVar7 = psVar11[0x51];
    *pbVar23 = (byte)((int)((uint)*pbVar23 +
                            (uint)(byte)(&DAT_0045d888)
                                        [(((iVar17 * 5 - iVar13) + iVar19 * 5) - (int)sVar5) + 0x20
                                         >> 6] + 1) >> 1);
    *local_104 = (byte)((int)((uint)*local_104 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(((iVar19 * 5 - iVar17) + iVar8) - (int)sVar6) + 0x20 >>
                                           6] + 1) >> 1);
    *local_110 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [((sVar6 * 5 + (iVar8 - iVar19)) - (int)sVar7) + 0x20 >> 6
                                          ] + (uint)*local_110 + 1) >> 1);
    psVar11 = psVar11 + 1;
    pbVar23 = pbVar23 + 1;
    pbVar25 = pbVar25 + 1;
    local_110 = local_110 + 1;
    local_10c = local_10c + 1;
    local_108 = local_108 + 1;
    local_104 = local_104 + 1;
    local_100 = local_100 + 1;
  } while ((byte *)(param_1 + 7) != pbVar10);
  return;
}
