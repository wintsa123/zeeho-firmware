// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5a82、0x7642、0x30fc。
// 名称：FUN_000a3338
// 地址：0xa3338
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a3338(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int *piVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;

  iVar13 = param_1[1] + param_1[0x21] >> 1;
  local_11c = *param_1 + param_1[0x20] >> 1;
  iVar51 = local_11c - param_1[0x20];
  iVar12 = param_1[0x31] + param_1[0x11] >> 1;
  iVar2 = param_1[0x10] + param_1[0x30] >> 1;
  iVar49 = iVar2 - param_1[0x30];
  iVar15 = iVar12 - param_1[0x31];
  iVar50 = iVar13 - param_1[0x21];
  iVar26 = param_1[2];
  iVar1 = param_1[0x24] + param_1[4] >> 1;
  iVar4 = param_1[0x14] + param_1[0x34] >> 1;
  iVar33 = param_1[5];
  local_10c = iVar2 + local_11c;
  local_11c = local_11c - iVar2;
  iVar8 = param_1[6];
  iVar3 = iVar51 + iVar15;
  iVar9 = iVar12 + iVar13;
  iVar13 = iVar13 - iVar12;
  iVar51 = iVar51 - iVar15;
  param_1[4] = local_11c;
  *param_1 = local_10c;
  iVar12 = param_1[3];
  iVar44 = iVar50 - iVar49;
  param_1[1] = iVar9;
  iVar50 = iVar50 + iVar49;
  param_1[5] = iVar13;
  param_1[2] = iVar3;
  iVar34 = iVar33 + param_1[0x25] >> 1;
  param_1[6] = iVar51;
  iVar16 = iVar34 - param_1[0x25];
  iVar2 = param_1[7] + param_1[0x27] >> 1;
  param_1[3] = iVar44;
  iVar12 = iVar12 + param_1[0x23] >> 1;
  param_1[7] = iVar50;
  iVar45 = iVar12 - param_1[0x23];
  param_1[0x10] = iVar4 + iVar1;
  iVar8 = param_1[0x26] + iVar8 >> 1;
  iVar15 = param_1[0x35] + param_1[0x15] >> 1;
  iVar27 = iVar26 + param_1[0x22] >> 1;
  iVar26 = iVar27 - param_1[0x22];
  iVar10 = iVar8 - param_1[0x26];
  iVar49 = param_1[0x13] + param_1[0x33] >> 1;
  iVar5 = param_1[0x27];
  iVar17 = param_1[0x16] + param_1[0x36] >> 1;
  iVar6 = param_1[0x32];
  iVar33 = param_1[0x32] + param_1[0x12] >> 1;
  iVar11 = param_1[0x17] + param_1[0x37] >> 1;
  iVar14 = iVar11 - param_1[0x37];
  iVar46 = iVar49 - param_1[0x33];
  iVar7 = param_1[0x36];
  param_1[0x14] = iVar1 - iVar4;
  param_1[0x15] = iVar34 - iVar15;
  param_1[0x11] = iVar15 + iVar34;
  param_1[0x12] = (iVar1 - param_1[0x24]) + (iVar15 - param_1[0x35]);
  param_1[0x16] = (iVar1 - param_1[0x24]) - (iVar15 - param_1[0x35]);
  param_1[0x13] = iVar16 - (iVar4 - param_1[0x34]);
  param_1[0x17] = iVar16 + (iVar4 - param_1[0x34]);
  param_1[0x24] = iVar27 - iVar33;
  param_1[0x21] = iVar49 + iVar12;
  param_1[0x25] = iVar12 - iVar49;
  param_1[0x22] = iVar26 + iVar46;
  param_1[0x26] = iVar26 - iVar46;
  param_1[0x27] = iVar45 + (iVar33 - iVar6);
  param_1[0x31] = iVar11 + iVar2;
  param_1[0x32] = iVar10 + iVar14;
  param_1[0x20] = iVar33 + iVar27;
  param_1[0x35] = iVar2 - iVar11;
  param_1[0x23] = iVar45 - (iVar33 - iVar6);
  param_1[0x36] = iVar10 - iVar14;
  param_1[0x33] = (iVar2 - iVar5) - (iVar17 - iVar7);
  iVar1 = param_1[9] + param_1[0x29] >> 1;
  iVar26 = iVar1 - param_1[0x29];
  param_1[0x34] = iVar8 - iVar17;
  param_1[0x37] = (iVar2 - iVar5) + (iVar17 - iVar7);
  param_1[0x30] = iVar17 + iVar8;
  iVar27 = param_1[8] + param_1[0x28] >> 1;
  iVar8 = param_1[0x18] + param_1[0x38] >> 1;
  local_118 = iVar8 - param_1[0x38];
  iVar12 = param_1[0x39] + param_1[0x19] >> 1;
  iVar5 = iVar27 - param_1[0x28];
  iVar2 = param_1[0x2c] + param_1[0xc] >> 1;
  iVar49 = iVar12 - param_1[0x39];
  iVar33 = param_1[0x1c] + param_1[0x3c] >> 1;
  local_110 = iVar12 + iVar1;
  iVar1 = iVar1 - iVar12;
  iVar15 = param_1[0xe];
  param_1[0x18] = iVar33 + iVar2;
  local_114 = iVar8 + iVar27;
  iVar27 = iVar27 - iVar8;
  iVar4 = iVar5 + iVar49;
  iVar5 = iVar5 - iVar49;
  param_1[8] = local_114;
  iVar7 = iVar26 - local_118;
  local_118 = local_118 + iVar26;
  iVar16 = iVar2 - param_1[0x2c];
  iVar12 = param_1[0xd];
  iVar8 = param_1[10];
  param_1[0xc] = iVar27;
  iVar49 = param_1[0xf];
  iVar26 = iVar33 - param_1[0x3c];
  param_1[9] = local_110;
  param_1[0xd] = iVar1;
  iVar17 = iVar12 + param_1[0x2d] >> 1;
  param_1[10] = iVar4;
  iVar12 = param_1[0x2a] + iVar8 >> 1;
  param_1[0xf] = local_118;
  param_1[0xe] = iVar5;
  iVar8 = param_1[0x2b] + param_1[0xb] >> 1;
  param_1[0x1c] = iVar2 - iVar33;
  iVar33 = iVar17 - param_1[0x2d];
  param_1[0xb] = iVar7;
  iVar6 = param_1[0x2e] + iVar15 >> 1;
  iVar10 = iVar12 - param_1[0x2a];
  iVar34 = param_1[0x2f] + iVar49 >> 1;
  iVar11 = param_1[0x2b];
  iVar46 = iVar34 - param_1[0x2f];
  iVar15 = param_1[0x3d] + param_1[0x1d] >> 1;
  iVar14 = iVar6 - param_1[0x2e];
  iVar45 = iVar15 - param_1[0x3d];
  iVar2 = param_1[0x3a] + param_1[0x1a] >> 1;
  param_1[0x19] = iVar15 + iVar17;
  iVar28 = iVar2 - param_1[0x3a];
  param_1[0x1d] = iVar17 - iVar15;
  iVar15 = param_1[0x3b] + param_1[0x1b] >> 1;
  iVar49 = param_1[0x1e];
  param_1[0x1a] = iVar16 + iVar45;
  iVar35 = iVar15 - param_1[0x3b];
  param_1[0x1e] = iVar16 - iVar45;
  iVar49 = param_1[0x3e] + iVar49 >> 1;
  iVar16 = iVar49 - param_1[0x3e];
  iVar45 = param_1[0x3f] + param_1[0x1f] >> 1;
  iVar17 = iVar45 - param_1[0x3f];
  param_1[0x1b] = iVar33 - iVar26;
  param_1[0x28] = iVar2 + iVar12;
  param_1[0x2c] = iVar12 - iVar2;
  param_1[0x29] = iVar15 + iVar8;
  param_1[0x2a] = iVar10 + iVar35;
  param_1[0x2e] = iVar10 - iVar35;
  param_1[0x1f] = iVar33 + iVar26;
  param_1[0x2d] = iVar8 - iVar15;
  param_1[0x2b] = (iVar8 - iVar11) - iVar28;
  param_1[0x2f] = iVar28 + (iVar8 - iVar11);
  param_1[0x38] = iVar49 + iVar6;
  param_1[0x3c] = iVar6 - iVar49;
  param_1[0x3d] = iVar34 - iVar45;
  param_1[0x3a] = iVar14 + iVar17;
  param_1[0x39] = iVar45 + iVar34;
  param_1[0x3e] = iVar14 - iVar17;
  param_1[0x3b] = iVar46 - iVar16;
  param_1[0x3f] = iVar46 + iVar16;
  piVar47 = param_1 + 0x10;
  while( true ) {
    iVar2 = (int)((ulonglong)((longlong)iVar4 * 0x5a82) >> 0x10);
    iVar12 = (int)((ulonglong)((longlong)iVar5 * 0x5a82) >> 0x10);
    iVar8 = (int)((ulonglong)((longlong)iVar7 * 0x5a82) >> 0x10);
    iVar15 = (int)((ulonglong)((longlong)local_118 * 0x5a82) >> 0x10);
    iVar26 = iVar8 - iVar2;
    iVar8 = iVar8 + iVar2;
    iVar2 = iVar15 - iVar12;
    iVar15 = iVar15 + iVar12;
    piVar47[-0xe] = (iVar3 >> 1) + iVar8;
    piVar47[-6] = (iVar3 >> 1) - iVar8;
    piVar47[-5] = (iVar44 >> 1) - iVar26;
    piVar47[-10] = (iVar51 >> 1) + iVar2;
    piVar47[-2] = (iVar51 >> 1) - iVar2;
    piVar47[-9] = (iVar50 >> 1) - iVar15;
    piVar47[-1] = iVar15 + (iVar50 >> 1);
    piVar47[-0x10] = (local_114 >> 1) + (local_10c >> 1);
    piVar47[-8] = (local_10c >> 1) - (local_114 >> 1);
    piVar47[-0xf] = (local_110 >> 1) + (iVar9 >> 1);
    piVar47[-0xc] = (iVar1 >> 1) + (local_11c >> 1);
    piVar47[-7] = (iVar9 >> 1) - (local_110 >> 1);
    piVar47[-0xd] = (iVar44 >> 1) + iVar26;
    piVar47[-4] = (local_11c >> 1) - (iVar1 >> 1);
    piVar47[-0xb] = (iVar13 >> 1) - (iVar27 >> 1);
    piVar47[-3] = (iVar27 >> 1) + (iVar13 >> 1);
    if (param_1 + 0x50 == piVar47 + 0x10) break;
    local_10c = *piVar47;
    local_114 = piVar47[8];
    iVar9 = piVar47[1];
    local_11c = piVar47[4];
    local_110 = piVar47[9];
    iVar5 = piVar47[0xe];
    local_118 = piVar47[0xf];
    iVar13 = piVar47[5];
    iVar4 = piVar47[10];
    iVar7 = piVar47[0xb];
    iVar27 = piVar47[0xc];
    iVar1 = piVar47[0xd];
    iVar3 = piVar47[2];
    iVar44 = piVar47[3];
    iVar51 = piVar47[6];
    iVar50 = piVar47[7];
    piVar47 = piVar47 + 0x10;
  }
  iVar45 = (param_1[0x10] >> 1) + (*param_1 >> 1) >> 1;
  iVar6 = (*param_1 >> 1) - (param_1[0x10] >> 1) >> 1;
  iVar29 = (param_1[0x30] >> 1) + (param_1[0x20] >> 1) >> 1;
  iVar4 = (param_1[0x20] >> 1) - (param_1[0x30] >> 1) >> 1;
  iVar13 = (int)((ulonglong)((longlong)param_1[0x14] * 0x5a82) >> 0x10);
  iVar1 = (int)((ulonglong)((longlong)param_1[0x15] * 0x5a82) >> 0x10);
  iVar2 = iVar1 - iVar13;
  iVar13 = iVar13 + iVar1;
  iVar7 = (param_1[4] >> 1) - iVar13 >> 1;
  iVar1 = (int)((ulonglong)((longlong)param_1[0x1d] * 0x5a82) >> 0x10);
  iVar12 = (int)((ulonglong)((longlong)param_1[0x1c] * 0x5a82) >> 0x10);
  iVar27 = iVar1 - iVar12;
  iVar12 = iVar12 + iVar1;
  iVar36 = iVar13 + (param_1[4] >> 1) >> 1;
  iVar35 = iVar2 + (param_1[5] >> 1) >> 1;
  iVar50 = (param_1[5] >> 1) - iVar2 >> 1;
  iVar46 = (param_1[0x21] >> 1) - (param_1[0x31] >> 1) >> 1;
  iVar1 = (int)((uint6)((int6)param_1[0x13] * 0x7642 +
                       (int6)-(int)((ulonglong)((longlong)param_1[0x12] * 0x30fc) >> 0x10) * 0x10000
                       ) >> 0x10);
  iVar2 = (int)((uint6)((int6)param_1[0x12] * 0x7642 +
                       (int6)(int)((ulonglong)((longlong)param_1[0x13] * 0x30fc) >> 0x10) * 0x10000)
               >> 0x10);
  iVar11 = (int)((uint6)((int6)param_1[0x1b] * 0x7642 +
                        (int6)-(int)((ulonglong)((longlong)param_1[0x1a] * 0x30fc) >> 0x10) *
                        0x10000) >> 0x10);
  iVar33 = (int)((uint6)((int6)param_1[0x1a] * 0x7642 +
                        (int6)(int)((ulonglong)((longlong)param_1[0x1b] * 0x30fc) >> 0x10) * 0x10000
                        ) >> 0x10);
  iVar9 = (int)((uint6)((int6)param_1[0x17] * 0x30fc +
                       (int6)-(int)((ulonglong)((longlong)param_1[0x16] * 0x7642) >> 0x10) * 0x10000
                       ) >> 0x10);
  iVar10 = (int)((uint6)((int6)param_1[0x16] * 0x30fc +
                        (int6)(int)((ulonglong)((longlong)param_1[0x17] * 0x7642) >> 0x10) * 0x10000
                        ) >> 0x10);
  iVar14 = (int)((uint6)((int6)param_1[0x1f] * 0x30fc +
                        (int6)-(int)((ulonglong)((longlong)param_1[0x1e] * 0x7642) >> 0x10) *
                        0x10000) >> 0x10);
  iVar5 = (int)((uint6)((int6)param_1[0x1e] * 0x30fc +
                       (int6)(int)((ulonglong)((longlong)param_1[0x1f] * 0x7642) >> 0x10) * 0x10000)
               >> 0x10);
  iVar13 = (param_1[3] >> 1) + iVar1 >> 1;
  iVar1 = (param_1[3] >> 1) - iVar1 >> 1;
  iVar37 = (param_1[6] >> 1) - iVar10 >> 1;
  iVar44 = (param_1[7] >> 1) - iVar9 >> 1;
  iVar30 = (param_1[0xd] >> 1) + iVar12 >> 1;
  iVar3 = (param_1[2] >> 1) + iVar2 >> 1;
  iVar49 = (param_1[2] >> 1) - iVar2 >> 1;
  iVar18 = (param_1[0x31] >> 1) + (param_1[0x21] >> 1) >> 1;
  iVar8 = (int)((ulonglong)((longlong)param_1[0x34] * 0x5a82) >> 0x10);
  iVar15 = (int)((ulonglong)((longlong)param_1[0x35] * 0x5a82) >> 0x10);
  iVar26 = (int)((ulonglong)((longlong)param_1[0x3c] * 0x5a82) >> 0x10);
  iVar19 = (param_1[0x11] >> 1) + (param_1[1] >> 1) >> 1;
  iVar38 = (param_1[7] >> 1) + iVar9 >> 1;
  iVar20 = (param_1[1] >> 1) - (param_1[0x11] >> 1) >> 1;
  iVar9 = (param_1[6] >> 1) + iVar10 >> 1;
  iVar2 = (param_1[10] >> 1) - iVar11 >> 1;
  iVar10 = (param_1[0xb] >> 1) - iVar33 >> 1;
  iVar21 = (param_1[10] >> 1) + iVar11 >> 1;
  iVar11 = (param_1[0xb] >> 1) + iVar33 >> 1;
  iVar39 = (param_1[0xe] >> 1) - iVar14 >> 1;
  iVar14 = (param_1[0xe] >> 1) + iVar14 >> 1;
  iVar22 = (param_1[0xf] >> 1) - iVar5 >> 1;
  iVar40 = (param_1[0x19] >> 1) + (param_1[8] >> 1) >> 1;
  iVar16 = (param_1[0xf] >> 1) + iVar5 >> 1;
  iVar23 = (param_1[8] >> 1) - (param_1[0x19] >> 1) >> 1;
  iVar41 = (param_1[0x18] >> 1) + (param_1[9] >> 1) >> 1;
  iVar17 = (param_1[9] >> 1) - (param_1[0x18] >> 1) >> 1;
  iVar24 = iVar27 + (param_1[0xc] >> 1) >> 1;
  iVar42 = (param_1[0xd] >> 1) - iVar12 >> 1;
  iVar27 = (param_1[0xc] >> 1) - iVar27 >> 1;
  iVar12 = (int)((ulonglong)((longlong)param_1[0x3d] * 0x5a82) >> 0x10);
  iVar28 = (int)((uint6)((int6)param_1[0x33] * 0x7642 +
                        (int6)-(int)((ulonglong)((longlong)param_1[0x32] * 0x30fc) >> 0x10) *
                        0x10000) >> 0x10);
  iVar43 = (int)((uint6)((int6)param_1[0x32] * 0x7642 +
                        (int6)(int)((ulonglong)((longlong)param_1[0x33] * 0x30fc) >> 0x10) * 0x10000
                        ) >> 0x10);
  iVar53 = (int)((uint6)((int6)param_1[0x3b] * 0x7642 +
                        (int6)-(int)((ulonglong)((longlong)param_1[0x3a] * 0x30fc) >> 0x10) *
                        0x10000) >> 0x10);
  iVar48 = (int)((uint6)((int6)param_1[0x3a] * 0x7642 +
                        (int6)(int)((ulonglong)((longlong)param_1[0x3b] * 0x30fc) >> 0x10) * 0x10000
                        ) >> 0x10);
  iVar33 = (param_1[0x23] >> 1) - iVar28;
  iVar28 = (param_1[0x23] >> 1) + iVar28;
  iVar31 = (param_1[0x22] >> 1) + iVar43;
  iVar43 = (param_1[0x22] >> 1) - iVar43;
  iVar52 = (int)((uint6)((int6)param_1[0x37] * 0x30fc +
                        (int6)-(int)((ulonglong)((longlong)param_1[0x36] * 0x7642) >> 0x10) *
                        0x10000) >> 0x10);
  iVar25 = (int)((uint6)((int6)param_1[0x36] * 0x30fc +
                        (int6)(int)((ulonglong)((longlong)param_1[0x37] * 0x7642) >> 0x10) * 0x10000
                        ) >> 0x10);
  iVar32 = (int)((uint6)((int6)param_1[0x3f] * 0x30fc +
                        (int6)-(int)((ulonglong)((longlong)param_1[0x3e] * 0x7642) >> 0x10) *
                        0x10000) >> 0x10);
  iVar5 = (int)((uint6)((int6)param_1[0x3e] * 0x30fc +
                       (int6)(int)((ulonglong)((longlong)param_1[0x3f] * 0x7642) >> 0x10) * 0x10000)
               >> 0x10);
  iVar34 = iVar15 - iVar8;
  iVar15 = iVar15 + iVar8;
  iVar51 = iVar12 + iVar26;
  iVar12 = iVar12 - iVar26;
  iVar26 = (param_1[0x27] >> 1) + iVar52;
  iVar8 = (int)((uint6)((int6)iVar28 * 0x7d8a +
                       (int6)-(int)((ulonglong)((longlong)iVar31 * 0x18f9) >> 0x10) * 0x10000) >>
               0x10);
  iVar28 = (int)((uint6)((int6)iVar31 * 0x7d8a +
                        (int6)(int)((ulonglong)((longlong)iVar28 * 0x18f9) >> 0x10) * 0x10000) >>
                0x10);
  iVar31 = (int)((uint6)((int6)iVar33 * 0x7d8a +
                        (int6)-(int)((ulonglong)((longlong)iVar43 * 0x18f9) >> 0x10) * 0x10000) >>
                0x10);
  iVar33 = (int)((uint6)((int6)iVar43 * 0x7d8a +
                        (int6)(int)((ulonglong)((longlong)iVar33 * 0x18f9) >> 0x10) * 0x10000) >>
                0x10);
  param_1[0x22] = iVar3 - iVar28;
  param_1[3] = iVar13 + iVar8;
  param_1[0x23] = iVar13 - iVar8;
  param_1[2] = iVar3 + iVar28;
  iVar52 = (param_1[0x27] >> 1) - iVar52;
  param_1[0x12] = iVar49 + iVar31;
  param_1[0x13] = iVar1 - iVar33;
  iVar3 = (param_1[0x25] >> 1) - iVar34;
  param_1[0x32] = iVar49 - iVar31;
  param_1[0x33] = iVar1 + iVar33;
  iVar13 = (param_1[0x26] >> 1) + iVar25;
  iVar25 = (param_1[0x26] >> 1) - iVar25;
  iVar34 = iVar34 + (param_1[0x25] >> 1);
  iVar49 = (int)((uint6)((int6)iVar52 * 0x6a6e +
                        (int6)-(int)((ulonglong)((longlong)iVar25 * 0x471d) >> 0x10) * 0x10000) >>
                0x10);
  iVar33 = (int)((uint6)((int6)iVar25 * 0x6a6e +
                        (int6)(int)((ulonglong)((longlong)iVar52 * 0x471d) >> 0x10) * 0x10000) >>
                0x10);
  iVar1 = (int)((uint6)((int6)iVar26 * 0x6a6e +
                       (int6)-(int)((ulonglong)((longlong)iVar13 * 0x471d) >> 0x10) * 0x10000) >>
               0x10);
  iVar13 = (int)((uint6)((int6)iVar13 * 0x6a6e +
                        (int6)(int)((ulonglong)((longlong)iVar26 * 0x471d) >> 0x10) * 0x10000) >>
                0x10);
  param_1[6] = iVar9 + iVar13;
  param_1[0x26] = iVar9 - iVar13;
  param_1[7] = iVar38 + iVar1;
  param_1[0x27] = iVar38 - iVar1;
  iVar1 = iVar15 + (param_1[0x24] >> 1);
  iVar15 = (param_1[0x24] >> 1) - iVar15;
  iVar13 = (int)((uint6)((int6)iVar34 * 0x7642 +
                        (int6)-(int)((ulonglong)((longlong)iVar1 * 0x30fc) >> 0x10) * 0x10000) >>
                0x10);
  iVar8 = (int)((uint6)((int6)iVar1 * 0x7642 +
                       (int6)(int)((ulonglong)((longlong)iVar34 * 0x30fc) >> 0x10) * 0x10000) >>
               0x10);
  iVar26 = (int)((uint6)((int6)iVar3 * 0x7642 +
                        (int6)-(int)((ulonglong)((longlong)iVar15 * 0x30fc) >> 0x10) * 0x10000) >>
                0x10);
  iVar1 = (int)((uint6)((int6)iVar15 * 0x7642 +
                       (int6)(int)((ulonglong)((longlong)iVar3 * 0x30fc) >> 0x10) * 0x10000) >> 0x10
               );
  param_1[4] = iVar36 + iVar8;
  param_1[0x24] = iVar36 - iVar8;
  param_1[5] = iVar35 + iVar13;
  param_1[0x25] = iVar35 - iVar13;
  param_1[0x14] = iVar7 + iVar26;
  param_1[0x34] = iVar7 - iVar26;
  iVar13 = (int)((ulonglong)((longlong)((param_1[0x39] >> 1) + (param_1[0x28] >> 1)) * 0x5a82) >>
                0x10);
  param_1[0x15] = iVar50 - iVar1;
  param_1[0x35] = iVar1 + iVar50;
  iVar1 = (int)((ulonglong)((longlong)((param_1[0x29] >> 1) - (param_1[0x38] >> 1)) * 0x5a82) >>
               0x10);
  iVar8 = (int)((ulonglong)((longlong)((param_1[0x28] >> 1) - (param_1[0x39] >> 1)) * 0x5a82) >>
               0x10);
  iVar7 = iVar1 - iVar13;
  iVar15 = (int)((ulonglong)((longlong)((param_1[0x38] >> 1) + (param_1[0x29] >> 1)) * 0x5a82) >>
                0x10);
  iVar3 = iVar15 - iVar8;
  iVar15 = iVar15 + iVar8;
  iVar1 = iVar1 + iVar13;
  *param_1 = iVar29 + iVar45;
  param_1[0x20] = iVar45 - iVar29;
  param_1[0x10] = iVar46 + iVar6;
  param_1[0x30] = iVar6 - iVar46;
  param_1[1] = iVar18 + iVar19;
  param_1[0x21] = iVar19 - iVar18;
  param_1[0x11] = iVar20 - iVar4;
  param_1[0x31] = iVar4 + iVar20;
  param_1[0x16] = iVar37 + iVar49;
  param_1[0x36] = iVar37 - iVar49;
  iVar26 = (param_1[0x2b] >> 1) - iVar48;
  iVar48 = (param_1[0x2b] >> 1) + iVar48;
  param_1[0x17] = iVar44 - iVar33;
  iVar8 = (param_1[0x2a] >> 1) - iVar53;
  iVar53 = (param_1[0x2a] >> 1) + iVar53;
  iVar13 = (int)((uint6)((int6)iVar26 * 0x471d +
                        (int6)-(int)((ulonglong)((longlong)iVar53 * 0x6a6e) >> 0x10) * 0x10000) >>
                0x10);
  iVar26 = (int)((uint6)((int6)iVar53 * 0x471d +
                        (int6)(int)((ulonglong)((longlong)iVar26 * 0x6a6e) >> 0x10) * 0x10000) >>
                0x10);
  iVar4 = (int)((uint6)((int6)iVar48 * 0x471d +
                       (int6)-(int)((ulonglong)((longlong)iVar8 * 0x6a6e) >> 0x10) * 0x10000) >>
               0x10);
  iVar8 = (int)((uint6)((int6)iVar8 * 0x471d +
                       (int6)(int)((ulonglong)((longlong)iVar48 * 0x6a6e) >> 0x10) * 0x10000) >>
               0x10);
  param_1[0x37] = iVar33 + iVar44;
  param_1[0x2a] = iVar21 - iVar26;
  param_1[10] = iVar21 + iVar26;
  param_1[0xb] = iVar10 + iVar13;
  param_1[0x2b] = iVar10 - iVar13;
  param_1[0x1a] = iVar2 + iVar4;
  param_1[0x3a] = iVar2 - iVar4;
  iVar2 = (param_1[0x2f] >> 1) - iVar5;
  param_1[0x1b] = iVar11 - iVar8;
  param_1[0x3b] = iVar8 + iVar11;
  iVar5 = (param_1[0x2f] >> 1) + iVar5;
  iVar8 = (param_1[0x2e] >> 1) - iVar32;
  iVar32 = (param_1[0x2e] >> 1) + iVar32;
  iVar13 = (int)((uint6)((int6)iVar2 * 0x18f9 +
                        (int6)-(int)((ulonglong)((longlong)iVar32 * 0x7d8a) >> 0x10) * 0x10000) >>
                0x10);
  iVar2 = (int)((uint6)((int6)iVar32 * 0x18f9 +
                       (int6)(int)((ulonglong)((longlong)iVar2 * 0x7d8a) >> 0x10) * 0x10000) >> 0x10
               );
  iVar33 = (int)((uint6)((int6)iVar5 * 0x18f9 +
                        (int6)-(int)((ulonglong)((longlong)iVar8 * 0x7d8a) >> 0x10) * 0x10000) >>
                0x10);
  iVar26 = (int)((uint6)((int6)iVar8 * 0x18f9 +
                        (int6)(int)((ulonglong)((longlong)iVar5 * 0x7d8a) >> 0x10) * 0x10000) >>
                0x10);
  param_1[0xe] = iVar14 + iVar2;
  param_1[0x2e] = iVar14 - iVar2;
  param_1[0xf] = iVar22 + iVar13;
  param_1[0x28] = iVar40 - iVar1;
  param_1[8] = iVar1 + iVar40;
  param_1[0x29] = iVar17 - iVar7;
  param_1[9] = iVar7 + iVar17;
  param_1[0x38] = iVar23 - iVar3;
  param_1[0x18] = iVar3 + iVar23;
  iVar2 = (param_1[0x2d] >> 1) - iVar51;
  param_1[0x19] = iVar41 - iVar15;
  iVar51 = iVar51 + (param_1[0x2d] >> 1);
  param_1[0x39] = iVar15 + iVar41;
  iVar8 = iVar12 + (param_1[0x2c] >> 1);
  iVar12 = (param_1[0x2c] >> 1) - iVar12;
  iVar1 = (int)((uint6)((int6)iVar2 * 0x30fc +
                       (int6)-(int)((ulonglong)((longlong)iVar8 * 0x7642) >> 0x10) * 0x10000) >>
               0x10);
  iVar2 = (int)((uint6)((int6)iVar8 * 0x30fc +
                       (int6)(int)((ulonglong)((longlong)iVar2 * 0x7642) >> 0x10) * 0x10000) >> 0x10
               );
  iVar8 = (int)((uint6)((int6)iVar51 * 0x30fc +
                       (int6)-(int)((ulonglong)((longlong)iVar12 * 0x7642) >> 0x10) * 0x10000) >>
               0x10);
  iVar12 = (int)((uint6)((int6)iVar12 * 0x30fc +
                        (int6)(int)((ulonglong)((longlong)iVar51 * 0x7642) >> 0x10) * 0x10000) >>
                0x10);
  param_1[0xc] = iVar24 + iVar2;
  param_1[0x2c] = iVar24 - iVar2;
  param_1[0x2d] = iVar42 - iVar1;
  param_1[0x1c] = iVar27 + iVar8;
  param_1[0x1d] = iVar30 - iVar12;
  param_1[0xd] = iVar42 + iVar1;
  param_1[0x3c] = iVar27 - iVar8;
  param_1[0x3d] = iVar12 + iVar30;
  param_1[0x2f] = iVar22 - iVar13;
  param_1[0x1e] = iVar39 + iVar33;
  param_1[0x3e] = iVar39 - iVar33;
  param_1[0x1f] = iVar16 - iVar26;
  param_1[0x3f] = iVar26 + iVar16;
  return;
}
