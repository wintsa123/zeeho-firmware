// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_000ab91c
// 地址：0xab91c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ab91c(int param_1,int param_2,int param_3,int param_4)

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
  undefined1 *local_120;
  undefined1 *local_11c;
  undefined1 *local_118;
  undefined1 *local_114;
  undefined1 *local_110;
  undefined1 *local_10c;
  undefined1 *local_108;
  undefined1 *local_104;
  short asStack_f8 [106];

  pbVar14 = (byte *)(param_2 + param_4 * -2);
  psVar16 = asStack_f8 + 8;
  do {
    bVar3 = pbVar14[2];
    uVar19 = (ushort)bVar3;
    psVar17 = psVar16 + 8;
    uVar20 = (ushort)pbVar14[1];
    bVar1 = *pbVar14;
    uVar22 = (ushort)pbVar14[3];
    uVar21 = (ushort)pbVar14[4];
    bVar4 = pbVar14[-1];
    bVar2 = pbVar14[5];
    uVar18 = (ushort)bVar2;
    psVar16[-7] = (uVar20 + uVar19) * 5 - (bVar1 + uVar22);
    uVar13 = (ushort)pbVar14[6];
    uVar15 = (ushort)pbVar14[7];
    psVar16[-8] = (bVar1 + uVar20) * 5 - ((ushort)bVar4 + (ushort)bVar3);
    bVar1 = pbVar14[8];
    psVar16[-6] = (uVar19 + uVar22) * 5 - (uVar20 + uVar21);
    psVar16[-5] = (uVar22 + uVar21) * 5 - (uVar19 + uVar18);
    bVar3 = pbVar14[9];
    psVar16[-4] = (uVar21 + uVar18) * 5 - (uVar22 + uVar13);
    pbVar14 = pbVar14 + param_4;
    psVar16[-3] = (uVar18 + uVar13) * 5 - (uVar21 + uVar15);
    psVar16[-2] = (uVar15 + uVar13) * 5 - ((ushort)bVar2 + (ushort)bVar1);
    psVar16[-1] = (uVar15 + bVar1) * 5 - (uVar13 + bVar3);
    psVar16 = psVar17;
  } while (asStack_f8 + 0x70 != psVar17);
  local_108 = (undefined1 *)(param_1 + param_3) + param_3;
  local_10c = local_108 + param_3;
  local_120 = (undefined1 *)(param_1 + -1);
  local_110 = local_10c + param_3;
  local_114 = local_110 + param_3;
  psVar16 = asStack_f8 + 7;
  local_11c = local_114 + param_3 + param_3;
  local_118 = local_114 + param_3;
  local_104 = (undefined1 *)(param_1 + param_3);
  do {
    sVar5 = psVar16[9];
    sVar6 = psVar16[0x11];
    sVar7 = psVar16[0x19];
    sVar8 = psVar16[0x21];
    sVar9 = psVar16[0x29];
    sVar10 = psVar16[0x31];
    sVar11 = psVar16[0x39];
    sVar12 = psVar16[0x41];
    local_120 = local_120 + 1;
    *local_120 = (&DAT_0045d888)
                 [((sVar7 * -2 + sVar6 * 0x60 + psVar16[1] * -7 + sVar5 * 0x2a) - (int)sVar8) +
                  0x200 >> 10];
    *local_104 = (&DAT_0045d888)
                 [((sVar8 * -2 + sVar7 * 0x60 + sVar5 * -7 + sVar6 * 0x2a) - (int)sVar9) + 0x200 >>
                  10];
    sVar5 = psVar16[0x49];
    *local_108 = (&DAT_0045d888)
                 [((sVar9 * -2 + sVar8 * 0x60 + sVar6 * -7 + sVar7 * 0x2a) - (int)sVar10) + 0x200 >>
                  10];
    sVar6 = psVar16[0x51];
    *local_10c = (&DAT_0045d888)
                 [((sVar10 * -2 + sVar9 * 0x60 + sVar7 * -7 + sVar8 * 0x2a) - (int)sVar11) + 0x200
                  >> 10];
    sVar7 = psVar16[0x59];
    *local_110 = (&DAT_0045d888)
                 [((sVar11 * -2 + sVar10 * 0x60 + sVar8 * -7 + sVar9 * 0x2a) - (int)sVar12) + 0x200
                  >> 10];
    *local_114 = (&DAT_0045d888)
                 [((sVar12 * -2 + sVar11 * 0x60 + sVar9 * -7 + sVar10 * 0x2a) - (int)sVar5) + 0x200
                  >> 10];
    *local_118 = (&DAT_0045d888)
                 [((sVar5 * -2 + sVar12 * 0x60 + sVar10 * -7 + sVar11 * 0x2a) - (int)sVar6) + 0x200
                  >> 10];
    *local_11c = (&DAT_0045d888)
                 [((sVar6 * -2 + sVar5 * 0x60 + sVar11 * -7 + sVar12 * 0x2a) - (int)sVar7) + 0x200
                  >> 10];
    psVar16 = psVar16 + 1;
    local_11c = local_11c + 1;
    local_118 = local_118 + 1;
    local_114 = local_114 + 1;
    local_110 = local_110 + 1;
    local_10c = local_10c + 1;
    local_108 = local_108 + 1;
    local_104 = local_104 + 1;
  } while ((undefined1 *)(param_1 + 7) != local_120);
  return;
}
