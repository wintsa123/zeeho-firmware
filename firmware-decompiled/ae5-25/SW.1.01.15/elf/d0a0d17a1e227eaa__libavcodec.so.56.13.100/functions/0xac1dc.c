// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_000ac1dc
// 地址：0xac1dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ac1dc(int param_1,int param_2,int param_3,int param_4)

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
  short sVar12;
  short sVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  short *psVar18;
  byte *pbVar19;
  short *psVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *local_12c;
  byte *local_128;
  byte *local_124;
  byte *local_120;
  byte *local_11c;
  short asStack_f8 [16];
  short local_d8 [8];
  short local_c8 [8];
  short local_b8 [8];
  short local_a8 [8];
  short local_98 [8];
  short local_88 [8];
  short local_78 [8];
  short local_68 [8];
  short local_58 [8];
  short local_48 [18];

  pbVar19 = (byte *)(param_2 + param_4 * -2);
  psVar18 = asStack_f8 + 8;
  do {
    bVar1 = pbVar19[3];
    uVar17 = (ushort)bVar1;
    psVar20 = psVar18 + 8;
    bVar2 = pbVar19[7];
    bVar7 = pbVar19[1];
    bVar3 = pbVar19[5];
    bVar8 = pbVar19[2];
    bVar9 = *pbVar19;
    bVar4 = pbVar19[8];
    bVar5 = pbVar19[4];
    sVar14 = (ushort)bVar1 + uVar17 * 2;
    bVar6 = pbVar19[6];
    bVar11 = pbVar19[-1];
    psVar18[-6] = (((ushort)bVar8 * 0x60 + (ushort)bVar7 * -2) - (ushort)bVar9) +
                  (ushort)bVar5 + (ushort)bVar5 * -8 + sVar14 * 0xe;
    psVar18[-5] = ((sVar14 * 0x20 + (ushort)bVar8 * -2) - (ushort)bVar7) +
                  (ushort)bVar3 + (ushort)bVar3 * -8 + (ushort)bVar5 * 0x2a;
    bVar10 = pbVar19[9];
    psVar18[-3] = (((ushort)bVar3 * 0x60 + (ushort)bVar5 * -2) - (ushort)bVar1) +
                  (ushort)bVar2 + (ushort)bVar2 * -8 + (ushort)bVar6 * 0x2a;
    bVar1 = pbVar19[-2];
    psVar18[-2] = (((ushort)bVar6 * 0x60 + (ushort)bVar3 * -2) - (ushort)bVar5) +
                  (ushort)bVar4 + (ushort)bVar4 * -8 + (ushort)bVar2 * 0x2a;
    psVar18[-7] = uVar17 * -7 + (((ushort)bVar7 * 0x60 + (ushort)bVar9 * -2) - (ushort)bVar11) +
                  (ushort)bVar8 * 0x2a;
    pbVar19 = pbVar19 + param_4;
    psVar18[-4] = (((ushort)bVar5 * 0x60 + uVar17 * -2) - (ushort)bVar8) +
                  (ushort)bVar6 + (ushort)bVar6 * -8 + (ushort)bVar3 * 0x2a;
    psVar18[-1] = (((ushort)bVar2 * 0x60 + (ushort)bVar6 * -2) - (ushort)bVar3) +
                  (ushort)bVar10 + (ushort)bVar10 * -8 + (ushort)bVar4 * 0x2a;
    psVar18[-8] = (ushort)bVar8 + (ushort)bVar8 * -8 +
                  (((ushort)bVar9 * 0x60 + (ushort)bVar11 * -2) - (ushort)bVar1) +
                  (ushort)bVar7 * 0x2a;
    psVar18 = psVar20;
  } while (local_48 + 0x18 != psVar20);
  local_128 = (byte *)(param_1 + param_3) + param_3;
  pbVar19 = (byte *)(param_1 + -1);
  pbVar26 = local_128 + param_3;
  pbVar25 = pbVar26 + param_3;
  local_11c = pbVar25 + param_3;
  psVar18 = asStack_f8 + 7;
  local_12c = local_11c + param_3 + param_3;
  local_124 = (byte *)(param_1 + param_3);
  local_120 = local_11c + param_3;
  do {
    sVar14 = psVar18[9];
    sVar12 = psVar18[0x11];
    iVar24 = (int)psVar18[0x19];
    iVar15 = sVar12 * 5;
    iVar22 = (int)psVar18[0x21];
    pbVar19 = pbVar19 + 1;
    iVar16 = (int)psVar18[0x29];
    *pbVar19 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                        [(((sVar14 * 5 - (int)psVar18[1]) + iVar15) - iVar24) +
                                         0x200 >> 10] + (uint)*pbVar19 + 1) >> 1);
    iVar21 = (int)psVar18[0x31];
    *local_124 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(((iVar15 - sVar14) + iVar24 * 5) - iVar22) + 0x200 >> 10
                                          ] + (uint)*local_124 + 1) >> 1);
    iVar23 = (int)psVar18[0x39];
    *local_128 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(((iVar24 * 5 - (int)sVar12) + iVar22 * 5) - iVar16) +
                                           0x200 >> 10] + (uint)*local_128 + 1) >> 1);
    sVar14 = psVar18[0x41];
    *pbVar26 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                        [(((iVar22 * 5 - iVar24) + iVar16 * 5) - iVar21) + 0x200 >>
                                         10] + (uint)*pbVar26 + 1) >> 1);
    iVar15 = sVar14 * 5;
    sVar12 = psVar18[0x49];
    *pbVar25 = (byte)((int)((uint)*pbVar25 +
                            (uint)(byte)(&DAT_0045d888)
                                        [(((iVar16 * 5 - iVar22) + iVar21 * 5) - iVar23) + 0x200 >>
                                         10] + 1) >> 1);
    sVar13 = psVar18[0x51];
    *local_11c = (byte)((int)((uint)*local_11c +
                              (uint)(byte)(&DAT_0045d888)
                                          [(((iVar21 * 5 - iVar16) + iVar23 * 5) - (int)sVar14) +
                                           0x200 >> 10] + 1) >> 1);
    *local_120 = (byte)((int)((uint)*local_120 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(((iVar23 * 5 - iVar21) + iVar15) - (int)sVar12) + 0x200
                                           >> 10] + 1) >> 1);
    *local_12c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [((sVar12 * 5 + (iVar15 - iVar23)) - (int)sVar13) + 0x200
                                           >> 10] + (uint)*local_12c + 1) >> 1);
    psVar18 = psVar18 + 1;
    pbVar25 = pbVar25 + 1;
    pbVar26 = pbVar26 + 1;
    local_12c = local_12c + 1;
    local_128 = local_128 + 1;
    local_124 = local_124 + 1;
    local_120 = local_120 + 1;
    local_11c = local_11c + 1;
  } while ((byte *)(param_1 + 7) != pbVar19);
  return;
}
