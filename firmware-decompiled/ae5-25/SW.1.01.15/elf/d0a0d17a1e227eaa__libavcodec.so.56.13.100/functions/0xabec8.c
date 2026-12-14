// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_000abec8
// 地址：0xabec8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000abec8(int param_1,int param_2,int param_3,int param_4)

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
  byte *pbVar13;
  ushort uVar14;
  short *psVar15;
  short *psVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  byte *local_11c;
  byte *local_118;
  byte *local_114;
  byte *local_110;
  byte *local_10c;
  byte *local_108;
  byte *local_104;
  byte *local_100;
  short asStack_f8 [106];

  pbVar13 = (byte *)(param_2 + param_4 * -2);
  psVar15 = asStack_f8 + 8;
  do {
    bVar2 = pbVar13[2];
    uVar22 = (ushort)bVar2;
    psVar16 = psVar15 + 8;
    uVar20 = (ushort)pbVar13[1];
    uVar21 = (ushort)pbVar13[3];
    bVar3 = *pbVar13;
    uVar19 = (ushort)pbVar13[4];
    bVar1 = pbVar13[5];
    uVar18 = (ushort)bVar1;
    psVar15[-7] = (uVar20 + uVar22) * 5 - (bVar3 + uVar21);
    bVar4 = pbVar13[-1];
    uVar17 = (ushort)pbVar13[6];
    psVar15[-6] = (uVar22 + uVar21) * 5 - (uVar20 + uVar19);
    uVar14 = (ushort)pbVar13[7];
    psVar15[-8] = (bVar3 + uVar20) * 5 - ((ushort)bVar4 + (ushort)bVar2);
    bVar2 = pbVar13[8];
    psVar15[-5] = (uVar21 + uVar19) * 5 - (uVar22 + uVar18);
    psVar15[-4] = (uVar19 + uVar18) * 5 - (uVar21 + uVar17);
    bVar3 = pbVar13[9];
    psVar15[-3] = (uVar18 + uVar17) * 5 - (uVar19 + uVar14);
    pbVar13 = pbVar13 + param_4;
    psVar15[-2] = (uVar14 + uVar17) * 5 - ((ushort)bVar1 + (ushort)bVar2);
    psVar15[-1] = (bVar2 + uVar14) * 5 - (uVar17 + bVar3);
    psVar15 = psVar16;
  } while (asStack_f8 + 0x70 != psVar16);
  local_104 = (byte *)(param_1 + param_3) + param_3;
  local_11c = (byte *)(param_1 + -1);
  local_108 = local_104 + param_3;
  local_10c = local_108 + param_3;
  local_110 = local_10c + param_3;
  psVar15 = asStack_f8;
  local_118 = local_110 + param_3 + param_3;
  local_114 = local_110 + param_3;
  local_100 = (byte *)(param_1 + param_3);
  do {
    sVar5 = psVar15[8];
    local_11c = local_11c + 1;
    sVar6 = psVar15[0x18];
    sVar7 = psVar15[0x20];
    sVar8 = psVar15[0x10];
    sVar9 = psVar15[0x28];
    sVar10 = psVar15[0x30];
    *local_11c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [sVar7 * -7 +
                                           sVar6 * 0x2a +
                                           sVar8 * 0x60 + (sVar5 * -2 - (int)*psVar15) + 0x200 >> 10
                                          ] + (uint)*local_11c + 1) >> 1);
    sVar11 = psVar15[0x38];
    *local_100 = (byte)((int)((uint)*local_100 +
                              (uint)(byte)(&DAT_0045d888)
                                          [sVar9 * -7 +
                                           sVar7 * 0x2a + sVar6 * 0x60 + (sVar8 * -2 - (int)sVar5) +
                                           0x200 >> 10] + 1) >> 1);
    sVar5 = psVar15[0x40];
    *local_104 = (byte)((int)((uint)*local_104 +
                              (uint)(byte)(&DAT_0045d888)
                                          [sVar10 * -7 +
                                           sVar9 * 0x2a + sVar7 * 0x60 + (sVar6 * -2 - (int)sVar8) +
                                           0x200 >> 10] + 1) >> 1);
    sVar8 = psVar15[0x48];
    sVar12 = psVar15[0x50];
    *local_108 = (byte)((int)((uint)*local_108 +
                              (uint)(byte)(&DAT_0045d888)
                                          [sVar11 * -7 +
                                           sVar10 * 0x2a + sVar9 * 0x60 + (sVar7 * -2 - (int)sVar6)
                                           + 0x200 >> 10] + 1) >> 1);
    sVar6 = psVar15[0x58];
    *local_10c = (byte)((int)((uint)*local_10c +
                              (uint)(byte)(&DAT_0045d888)
                                          [sVar5 * -7 +
                                           sVar11 * 0x2a + sVar10 * 0x60 + (sVar9 * -2 - (int)sVar7)
                                           + 0x200 >> 10] + 1) >> 1);
    *local_110 = (byte)((int)((uint)*local_110 +
                              (uint)(byte)(&DAT_0045d888)
                                          [sVar8 * -7 +
                                           sVar5 * 0x2a + sVar11 * 0x60 + (sVar10 * -2 - (int)sVar9)
                                           + 0x200 >> 10] + 1) >> 1);
    *local_114 = (byte)((int)((uint)*local_114 +
                              (uint)(byte)(&DAT_0045d888)
                                          [sVar12 * -7 +
                                           sVar8 * 0x2a + sVar5 * 0x60 + (sVar11 * -2 - (int)sVar10)
                                           + 0x200 >> 10] + 1) >> 1);
    *local_118 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [sVar6 * -7 +
                                           sVar12 * 0x2a + sVar8 * 0x60 + (sVar5 * -2 - (int)sVar11)
                                           + 0x200 >> 10] + (uint)*local_118 + 1) >> 1);
    psVar15 = psVar15 + 1;
    local_118 = local_118 + 1;
    local_114 = local_114 + 1;
    local_110 = local_110 + 1;
    local_10c = local_10c + 1;
    local_108 = local_108 + 1;
    local_104 = local_104 + 1;
    local_100 = local_100 + 1;
  } while ((byte *)(param_1 + 7) != local_11c);
  return;
}
