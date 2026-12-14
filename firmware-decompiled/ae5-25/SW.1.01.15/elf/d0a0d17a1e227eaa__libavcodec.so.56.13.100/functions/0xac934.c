// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_000ac934
// 地址：0xac934
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ac934(int param_1,int param_2,int param_3,int param_4)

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
  short sVar10;
  short sVar11;
  short sVar12;
  ushort uVar13;
  byte *pbVar14;
  ushort uVar15;
  short *psVar16;
  short *psVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  byte *local_120;
  byte *local_11c;
  byte *local_118;
  byte *local_114;
  byte *local_110;
  byte *local_10c;
  byte *local_108;
  byte *local_104;
  short asStack_f8 [106];

  pbVar14 = (byte *)(param_2 + param_4 * -2);
  psVar17 = asStack_f8 + 8;
  do {
    bVar3 = pbVar14[2];
    uVar19 = (ushort)bVar3;
    psVar16 = psVar17 + 8;
    uVar20 = (ushort)pbVar14[1];
    bVar1 = *pbVar14;
    uVar22 = (ushort)pbVar14[3];
    uVar21 = (ushort)pbVar14[4];
    bVar4 = pbVar14[-1];
    bVar2 = pbVar14[5];
    uVar18 = (ushort)bVar2;
    psVar17[-7] = (uVar20 + uVar19) * 5 - (bVar1 + uVar22);
    uVar13 = (ushort)pbVar14[6];
    uVar15 = (ushort)pbVar14[7];
    psVar17[-8] = (bVar1 + uVar20) * 5 - ((ushort)bVar4 + (ushort)bVar3);
    bVar1 = pbVar14[8];
    psVar17[-6] = (uVar19 + uVar22) * 5 - (uVar20 + uVar21);
    psVar17[-5] = (uVar22 + uVar21) * 5 - (uVar19 + uVar18);
    bVar3 = pbVar14[9];
    psVar17[-4] = (uVar21 + uVar18) * 5 - (uVar22 + uVar13);
    pbVar14 = pbVar14 + param_4;
    psVar17[-3] = (uVar18 + uVar13) * 5 - (uVar21 + uVar15);
    psVar17[-2] = (uVar15 + uVar13) * 5 - ((ushort)bVar2 + (ushort)bVar1);
    psVar17[-1] = (uVar15 + bVar1) * 5 - (uVar13 + bVar3);
    psVar17 = psVar16;
  } while (asStack_f8 + 0x70 != psVar16);
  local_108 = (byte *)(param_1 + param_3) + param_3;
  local_10c = local_108 + param_3;
  local_120 = (byte *)(param_1 + -1);
  local_110 = local_10c + param_3;
  local_114 = local_110 + param_3;
  psVar17 = asStack_f8 + 7;
  local_11c = local_114 + param_3 + param_3;
  local_118 = local_114 + param_3;
  local_104 = (byte *)(param_1 + param_3);
  do {
    sVar5 = psVar17[9];
    local_120 = local_120 + 1;
    sVar6 = psVar17[0x11];
    sVar7 = psVar17[0x19];
    sVar8 = psVar17[0x21];
    sVar9 = psVar17[0x29];
    *local_120 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [((sVar7 * -2 +
                                            sVar6 * 0x60 + psVar17[1] * -7 + sVar5 * 0x2a) -
                                           (int)sVar8) + 0x200 >> 10] + (uint)*local_120 + 1) >> 1);
    sVar10 = psVar17[0x31];
    sVar11 = psVar17[0x39];
    *local_104 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [((sVar8 * -2 + sVar7 * 0x60 + sVar5 * -7 + sVar6 * 0x2a)
                                           - (int)sVar9) + 0x200 >> 10] + (uint)*local_104 + 1) >> 1
                       );
    sVar5 = psVar17[0x41];
    *local_108 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [((sVar9 * -2 + sVar8 * 0x60 + sVar6 * -7 + sVar7 * 0x2a)
                                           - (int)sVar10) + 0x200 >> 10] + (uint)*local_108 + 1) >>
                       1);
    sVar6 = psVar17[0x49];
    sVar12 = psVar17[0x51];
    *local_10c = (byte)((int)((uint)*local_10c +
                              (uint)(byte)(&DAT_0045d888)
                                          [((sVar10 * -2 + sVar9 * 0x60 + sVar7 * -7 + sVar8 * 0x2a)
                                           - (int)sVar11) + 0x200 >> 10] + 1) >> 1);
    sVar7 = psVar17[0x59];
    *local_110 = (byte)((int)((uint)*local_110 +
                              (uint)(byte)(&DAT_0045d888)
                                          [((sVar11 * -2 + sVar10 * 0x60 + sVar8 * -7 + sVar9 * 0x2a
                                            ) - (int)sVar5) + 0x200 >> 10] + 1) >> 1);
    *local_114 = (byte)((int)((uint)*local_114 +
                              (uint)(byte)(&DAT_0045d888)
                                          [((sVar5 * -2 + sVar11 * 0x60 + sVar9 * -7 + sVar10 * 0x2a
                                            ) - (int)sVar6) + 0x200 >> 10] + 1) >> 1);
    *local_118 = (byte)((int)((uint)*local_118 +
                              (uint)(byte)(&DAT_0045d888)
                                          [((sVar6 * -2 + sVar5 * 0x60 + sVar10 * -7 + sVar11 * 0x2a
                                            ) - (int)sVar12) + 0x200 >> 10] + 1) >> 1);
    *local_11c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [((sVar12 * -2 + sVar6 * 0x60 + sVar11 * -7 + sVar5 * 0x2a
                                            ) - (int)sVar7) + 0x200 >> 10] + (uint)*local_11c + 1)
                       >> 1);
    psVar17 = psVar17 + 1;
    local_11c = local_11c + 1;
    local_118 = local_118 + 1;
    local_114 = local_114 + 1;
    local_110 = local_110 + 1;
    local_10c = local_10c + 1;
    local_108 = local_108 + 1;
    local_104 = local_104 + 1;
  } while ((byte *)(param_1 + 7) != local_120);
  return;
}
