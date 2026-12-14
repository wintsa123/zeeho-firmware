// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 UNK_000c44e8、UNK_000c44ec，包含循环遍历，读写参数对象字段。
// 名称：FUN_000581ca
// 地址：0x581ca
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000581ca(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  int local_114;
  uint local_108;
  uint uStack_104;
  uint local_100;
  uint uStack_fc;
  uint local_f8;
  uint uStack_f4;
  uint local_f0;
  uint uStack_ec;
  uint local_e8;
  uint uStack_e4;
  uint local_e0;
  uint uStack_dc;
  uint local_d8;
  uint uStack_d4;
  uint local_d0;
  uint uStack_cc;
  uint local_c8;
  uint uStack_c4;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint uStack_b4;
  uint local_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  uint local_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  byte *local_24;

  local_114 = param_3;
  local_24 = param_2;
  while (local_114 != 0) {
    uVar2 = *param_1;
    uVar11 = param_1[1];
    uVar3 = param_1[2];
    uVar12 = param_1[3];
    uVar4 = param_1[4];
    uVar13 = param_1[5];
    uVar5 = param_1[8];
    uVar14 = param_1[9];
    uVar6 = param_1[10];
    uVar15 = param_1[0xb];
    uVar7 = param_1[0xc];
    uStack_104 = (uint)*local_24 << 0x18 | (uint)local_24[1] << 0x10 | (uint)local_24[2] << 8 |
                 (uint)local_24[3];
    local_108 = (uint)local_24[7] |
                (uint)local_24[4] << 0x18 | (uint)local_24[5] << 0x10 | (uint)local_24[6] << 8;
    uVar16 = (uVar5 << 0x17 | uVar14 >> 9) ^
             (uVar5 >> 0xe | uVar14 << 0x12) ^ (uVar5 >> 0x12 | uVar14 << 0xe);
    uVar21 = uVar16 + param_1[0xe];
    uVar8 = uVar7 & ~uVar5 ^ uVar5 & uVar6;
    uVar9 = uVar8 + uVar21;
    uVar1 = uVar9 + 0xd728ae22;
    uVar10 = local_108 + uVar1;
    iVar17 = uStack_104 +
             (param_1[0xd] & ~uVar14 ^ uVar14 & uVar15) +
             ((uVar14 << 0x17 | uVar5 >> 9) ^
             (uVar14 >> 0xe | uVar5 << 0x12) ^ (uVar14 >> 0x12 | uVar5 << 0xe)) +
             param_1[0xf] + (uint)CARRY4(uVar16,param_1[0xe]) + (uint)CARRY4(uVar8,uVar21) +
             (uint)(0x28d751dd < uVar9) + 0x428a2f98 + (uint)CARRY4(local_108,uVar1);
    uVar21 = (uVar2 << 0x19 | uVar11 >> 7) ^
             (uVar2 >> 0x1c | uVar11 << 4) ^ (uVar2 << 0x1e | uVar11 >> 2);
    uVar1 = uVar4 & uVar3 ^ (uVar3 ^ uVar4) & uVar2;
    uVar8 = uVar1 + uVar21;
    uVar9 = uVar10 + param_1[6];
    uVar18 = iVar17 + param_1[7] + (uint)CARRY4(uVar10,param_1[6]);
    uVar16 = uVar10 + uVar8;
    uVar19 = iVar17 + (uVar13 & uVar12 ^ (uVar12 ^ uVar13) & uVar11) +
                      ((uVar11 << 0x19 | uVar2 >> 7) ^
                      (uVar11 >> 0x1c | uVar2 << 4) ^ (uVar11 << 0x1e | uVar2 >> 2)) +
                      (uint)CARRY4(uVar1,uVar21) + (uint)CARRY4(uVar10,uVar8);
    uStack_fc = (uint)local_24[8] << 0x18 | (uint)local_24[9] << 0x10 | (uint)local_24[10] << 8 |
                (uint)local_24[0xb];
    local_100 = (uint)local_24[0xf] |
                (uint)local_24[0xc] << 0x18 | (uint)local_24[0xd] << 0x10 | (uint)local_24[0xe] << 8
    ;
    uVar20 = (uVar9 * 0x800000 | uVar18 >> 9) ^
             (uVar9 >> 0xe | uVar18 * 0x40000) ^ (uVar9 >> 0x12 | uVar18 * 0x4000);
    uVar22 = uVar20 + uVar7;
    uVar8 = uVar6 & ~uVar9 ^ uVar9 & uVar5;
    uVar10 = uVar8 + uVar22;
    uVar1 = uVar10 + 0x23ef65cd;
    uVar21 = local_100 + uVar1;
    iVar17 = uStack_fc +
             (uVar15 & ~uVar18 ^ uVar18 & uVar14) +
             ((uVar18 * 0x800000 | uVar9 >> 9) ^
             (uVar18 >> 0xe | uVar9 * 0x40000) ^ (uVar18 >> 0x12 | uVar9 * 0x4000)) +
             param_1[0xd] + (uint)CARRY4(uVar20,uVar7) + (uint)CARRY4(uVar8,uVar22) +
             (uint)(0xdc109a32 < uVar10) + 0x71374491 + (uint)CARRY4(local_100,uVar1);
    uVar10 = (uVar16 * 0x2000000 | uVar19 >> 7) ^
             (uVar16 >> 0x1c | uVar19 * 0x10) ^ (uVar16 * 0x40000000 | uVar19 >> 2);
    uVar1 = uVar3 & uVar2 ^ (uVar2 ^ uVar3) & uVar16;
    uVar7 = uVar1 + uVar10;
    uVar8 = uVar21 + uVar4;
    uVar13 = iVar17 + uVar13 + CARRY4(uVar21,uVar4);
    uVar4 = uVar21 + uVar7;
    uVar20 = iVar17 + (uVar12 & uVar11 ^ (uVar11 ^ uVar12) & uVar19) +
                      ((uVar19 * 0x2000000 | uVar16 >> 7) ^
                      (uVar19 >> 0x1c | uVar16 * 0x10) ^ (uVar19 * 0x40000000 | uVar16 >> 2)) +
                      (uint)CARRY4(uVar1,uVar10) + (uint)CARRY4(uVar21,uVar7);
    uStack_f4 = (uint)local_24[0x10] << 0x18 | (uint)local_24[0x11] << 0x10 |
                (uint)local_24[0x12] << 8 | (uint)local_24[0x13];
    local_f8 = (uint)local_24[0x17] |
               (uint)local_24[0x14] << 0x18 | (uint)local_24[0x15] << 0x10 |
               (uint)local_24[0x16] << 8;
    uVar22 = (uVar8 * 0x800000 | uVar13 >> 9) ^
             (uVar8 >> 0xe | uVar13 * 0x40000) ^ (uVar8 >> 0x12 | uVar13 * 0x4000);
    uVar23 = uVar22 + uVar6;
    uVar7 = uVar5 & ~uVar8 ^ uVar8 & uVar9;
    uVar10 = uVar7 + uVar23;
    uVar1 = uVar10 + 0xec4d3b2f;
    uVar21 = local_f8 + uVar1;
    iVar17 = uStack_f4 +
             (uVar14 & ~uVar13 ^ uVar13 & uVar18) +
             ((uVar13 * 0x800000 | uVar8 >> 9) ^
             (uVar13 >> 0xe | uVar8 * 0x40000) ^ (uVar13 >> 0x12 | uVar8 * 0x4000)) +
             uVar15 + CARRY4(uVar22,uVar6) + (uint)CARRY4(uVar7,uVar23) +
             (uint)(0x13b2c4d0 < uVar10) + -0x4a3f0431 + (uint)CARRY4(local_f8,uVar1);
    uVar10 = (uVar4 * 0x2000000 | uVar20 >> 7) ^
             (uVar4 >> 0x1c | uVar20 * 0x10) ^ (uVar4 * 0x40000000 | uVar20 >> 2);
    uVar1 = uVar2 & uVar16 ^ (uVar16 ^ uVar2) & uVar4;
    uVar6 = uVar1 + uVar10;
    uVar7 = uVar21 + uVar3;
    uVar12 = iVar17 + uVar12 + CARRY4(uVar21,uVar3);
    uVar3 = uVar21 + uVar6;
    uVar15 = iVar17 + (uVar11 & uVar19 ^ (uVar19 ^ uVar11) & uVar20) +
                      ((uVar20 * 0x2000000 | uVar4 >> 7) ^
                      (uVar20 >> 0x1c | uVar4 * 0x10) ^ (uVar20 * 0x40000000 | uVar4 >> 2)) +
                      (uint)CARRY4(uVar1,uVar10) + (uint)CARRY4(uVar21,uVar6);
    uStack_ec = (uint)local_24[0x18] << 0x18 | (uint)local_24[0x19] << 0x10 |
                (uint)local_24[0x1a] << 8 | (uint)local_24[0x1b];
    local_f0 = (uint)local_24[0x1f] |
               (uint)local_24[0x1c] << 0x18 | (uint)local_24[0x1d] << 0x10 |
               (uint)local_24[0x1e] << 8;
    uVar22 = (uVar7 * 0x800000 | uVar12 >> 9) ^
             (uVar7 >> 0xe | uVar12 * 0x40000) ^ (uVar7 >> 0x12 | uVar12 * 0x4000);
    uVar23 = uVar22 + uVar5;
    uVar6 = uVar9 & ~uVar7 ^ uVar7 & uVar8;
    uVar10 = uVar6 + uVar23;
    uVar1 = uVar10 + 0x8189dbbc;
    uVar21 = local_f0 + uVar1;
    iVar17 = uStack_ec +
             (uVar18 & ~uVar12 ^ uVar12 & uVar13) +
             ((uVar12 * 0x800000 | uVar7 >> 9) ^
             (uVar12 >> 0xe | uVar7 * 0x40000) ^ (uVar12 >> 0x12 | uVar7 * 0x4000)) +
             uVar14 + CARRY4(uVar22,uVar5) + (uint)CARRY4(uVar6,uVar23) +
             (uint)(0x7e762443 < uVar10) + -0x164a245b + (uint)CARRY4(local_f0,uVar1);
    uVar10 = (uVar3 * 0x2000000 | uVar15 >> 7) ^
             (uVar3 >> 0x1c | uVar15 * 0x10) ^ (uVar3 * 0x40000000 | uVar15 >> 2);
    uVar1 = uVar16 & uVar4 ^ (uVar4 ^ uVar16) & uVar3;
    uVar5 = uVar1 + uVar10;
    uVar6 = uVar21 + uVar2;
    uVar11 = iVar17 + uVar11 + CARRY4(uVar21,uVar2);
    uVar2 = uVar21 + uVar5;
    uVar14 = iVar17 + (uVar19 & uVar20 ^ (uVar20 ^ uVar19) & uVar15) +
                      ((uVar15 * 0x2000000 | uVar3 >> 7) ^
                      (uVar15 >> 0x1c | uVar3 * 0x10) ^ (uVar15 * 0x40000000 | uVar3 >> 2)) +
                      (uint)CARRY4(uVar1,uVar10) + (uint)CARRY4(uVar21,uVar5);
    uStack_e4 = (uint)local_24[0x20] << 0x18 | (uint)local_24[0x21] << 0x10 |
                (uint)local_24[0x22] << 8 | (uint)local_24[0x23];
    local_e8 = (uint)local_24[0x27] |
               (uint)local_24[0x24] << 0x18 | (uint)local_24[0x25] << 0x10 |
               (uint)local_24[0x26] << 8;
    uVar22 = (uVar6 * 0x800000 | uVar11 >> 9) ^
             (uVar6 >> 0xe | uVar11 * 0x40000) ^ (uVar6 >> 0x12 | uVar11 * 0x4000);
    uVar23 = uVar22 + uVar9;
    uVar5 = uVar8 & ~uVar6 ^ uVar6 & uVar7;
    uVar10 = uVar5 + uVar23;
    uVar1 = uVar10 + 0xf348b538;
    uVar21 = local_e8 + uVar1;
    iVar17 = uStack_e4 +
             (uVar13 & ~uVar11 ^ uVar11 & uVar12) +
             ((uVar11 * 0x800000 | uVar6 >> 9) ^
             (uVar11 >> 0xe | uVar6 * 0x40000) ^ (uVar11 >> 0x12 | uVar6 * 0x4000)) +
             uVar18 + CARRY4(uVar22,uVar9) + (uint)CARRY4(uVar5,uVar23) + (uint)(0xcb74ac7 < uVar10)
             + 0x3956c25b + (uint)CARRY4(local_e8,uVar1);
    uVar22 = (uVar2 * 0x2000000 | uVar14 >> 7) ^
             (uVar2 >> 0x1c | uVar14 * 0x10) ^ (uVar2 * 0x40000000 | uVar14 >> 2);
    uVar1 = uVar4 & uVar3 ^ (uVar3 ^ uVar4) & uVar2;
    uVar5 = uVar1 + uVar22;
    uVar9 = uVar21 + uVar16;
    uVar18 = iVar17 + uVar19 + CARRY4(uVar21,uVar16);
    uVar10 = uVar21 + uVar5;
    uVar19 = iVar17 + (uVar20 & uVar15 ^ (uVar15 ^ uVar20) & uVar14) +
                      ((uVar14 * 0x2000000 | uVar2 >> 7) ^
                      (uVar14 >> 0x1c | uVar2 * 0x10) ^ (uVar14 * 0x40000000 | uVar2 >> 2)) +
                      (uint)CARRY4(uVar1,uVar22) + (uint)CARRY4(uVar21,uVar5);
    uStack_dc = (uint)local_24[0x28] << 0x18 | (uint)local_24[0x29] << 0x10 |
                (uint)local_24[0x2a] << 8 | (uint)local_24[0x2b];
    local_e0 = (uint)local_24[0x2f] |
               (uint)local_24[0x2c] << 0x18 | (uint)local_24[0x2d] << 0x10 |
               (uint)local_24[0x2e] << 8;
    uVar22 = (uVar9 * 0x800000 | uVar18 >> 9) ^
             (uVar9 >> 0xe | uVar18 * 0x40000) ^ (uVar9 >> 0x12 | uVar18 * 0x4000);
    uVar23 = uVar22 + uVar8;
    uVar5 = uVar7 & ~uVar9 ^ uVar9 & uVar6;
    uVar16 = uVar5 + uVar23;
    uVar1 = uVar16 + 0xb605d019;
    uVar21 = local_e0 + uVar1;
    iVar17 = uStack_dc +
             (uVar12 & ~uVar18 ^ uVar18 & uVar11) +
             ((uVar18 * 0x800000 | uVar9 >> 9) ^
             (uVar18 >> 0xe | uVar9 * 0x40000) ^ (uVar18 >> 0x12 | uVar9 * 0x4000)) +
             uVar13 + CARRY4(uVar22,uVar8) + (uint)CARRY4(uVar5,uVar23) +
             (uint)(0x49fa2fe6 < uVar16) + 0x59f111f1 + (uint)CARRY4(local_e0,uVar1);
    uVar16 = (uVar10 * 0x2000000 | uVar19 >> 7) ^
             (uVar10 >> 0x1c | uVar19 * 0x10) ^ (uVar10 * 0x40000000 | uVar19 >> 2);
    uVar1 = uVar3 & uVar2 ^ (uVar2 ^ uVar3) & uVar10;
    uVar5 = uVar1 + uVar16;
    uVar8 = uVar21 + uVar4;
    uVar13 = iVar17 + uVar20 + CARRY4(uVar21,uVar4);
    uVar4 = uVar21 + uVar5;
    uVar20 = iVar17 + (uVar15 & uVar14 ^ (uVar14 ^ uVar15) & uVar19) +
                      ((uVar19 * 0x2000000 | uVar10 >> 7) ^
                      (uVar19 >> 0x1c | uVar10 * 0x10) ^ (uVar19 * 0x40000000 | uVar10 >> 2)) +
                      (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar5);
    uStack_d4 = (uint)local_24[0x30] << 0x18 | (uint)local_24[0x31] << 0x10 |
                (uint)local_24[0x32] << 8 | (uint)local_24[0x33];
    local_d8 = (uint)local_24[0x37] |
               (uint)local_24[0x34] << 0x18 | (uint)local_24[0x35] << 0x10 |
               (uint)local_24[0x36] << 8;
    uVar22 = (uVar8 * 0x800000 | uVar13 >> 9) ^
             (uVar8 >> 0xe | uVar13 * 0x40000) ^ (uVar8 >> 0x12 | uVar13 * 0x4000);
    uVar23 = uVar22 + uVar7;
    uVar5 = uVar6 & ~uVar8 ^ uVar8 & uVar9;
    uVar16 = uVar5 + uVar23;
    uVar1 = uVar16 + 0xaf194f9b;
    uVar21 = local_d8 + uVar1;
    iVar17 = uStack_d4 +
             (uVar11 & ~uVar13 ^ uVar13 & uVar18) +
             ((uVar13 * 0x800000 | uVar8 >> 9) ^
             (uVar13 >> 0xe | uVar8 * 0x40000) ^ (uVar13 >> 0x12 | uVar8 * 0x4000)) +
             uVar12 + CARRY4(uVar22,uVar7) + (uint)CARRY4(uVar5,uVar23) +
             (uint)(0x50e6b064 < uVar16) + -0x6dc07d5c + (uint)CARRY4(local_d8,uVar1);
    uVar16 = (uVar4 * 0x2000000 | uVar20 >> 7) ^
             (uVar4 >> 0x1c | uVar20 * 0x10) ^ (uVar4 * 0x40000000 | uVar20 >> 2);
    uVar1 = uVar2 & uVar10 ^ (uVar10 ^ uVar2) & uVar4;
    uVar5 = uVar1 + uVar16;
    uVar7 = uVar21 + uVar3;
    uVar12 = iVar17 + uVar15 + CARRY4(uVar21,uVar3);
    uVar3 = uVar21 + uVar5;
    uVar15 = iVar17 + (uVar14 & uVar19 ^ (uVar19 ^ uVar14) & uVar20) +
                      ((uVar20 * 0x2000000 | uVar4 >> 7) ^
                      (uVar20 >> 0x1c | uVar4 * 0x10) ^ (uVar20 * 0x40000000 | uVar4 >> 2)) +
                      (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar5);
    uStack_cc = (uint)local_24[0x38] << 0x18 | (uint)local_24[0x39] << 0x10 |
                (uint)local_24[0x3a] << 8 | (uint)local_24[0x3b];
    local_d0 = (uint)local_24[0x3f] |
               (uint)local_24[0x3c] << 0x18 | (uint)local_24[0x3d] << 0x10 |
               (uint)local_24[0x3e] << 8;
    uVar22 = (uVar7 * 0x800000 | uVar12 >> 9) ^
             (uVar7 >> 0xe | uVar12 * 0x40000) ^ (uVar7 >> 0x12 | uVar12 * 0x4000);
    uVar23 = uVar22 + uVar6;
    uVar5 = uVar9 & ~uVar7 ^ uVar7 & uVar8;
    uVar16 = uVar5 + uVar23;
    uVar1 = uVar16 + 0xda6d8118;
    uVar21 = local_d0 + uVar1;
    iVar17 = uStack_cc +
             (uVar18 & ~uVar12 ^ uVar12 & uVar13) +
             ((uVar12 * 0x800000 | uVar7 >> 9) ^
             (uVar12 >> 0xe | uVar7 * 0x40000) ^ (uVar12 >> 0x12 | uVar7 * 0x4000)) +
             uVar11 + CARRY4(uVar22,uVar6) + (uint)CARRY4(uVar5,uVar23) +
             (uint)(0x25927ee7 < uVar16) + -0x54e3a12b + (uint)CARRY4(local_d0,uVar1);
    uVar16 = (uVar3 * 0x2000000 | uVar15 >> 7) ^
             (uVar3 >> 0x1c | uVar15 * 0x10) ^ (uVar3 * 0x40000000 | uVar15 >> 2);
    uVar1 = uVar10 & uVar4 ^ (uVar4 ^ uVar10) & uVar3;
    uVar5 = uVar1 + uVar16;
    uVar6 = uVar21 + uVar2;
    uVar11 = iVar17 + uVar14 + CARRY4(uVar21,uVar2);
    uVar2 = uVar21 + uVar5;
    uVar14 = iVar17 + (uVar19 & uVar20 ^ (uVar20 ^ uVar19) & uVar15) +
                      ((uVar15 * 0x2000000 | uVar3 >> 7) ^
                      (uVar15 >> 0x1c | uVar3 * 0x10) ^ (uVar15 * 0x40000000 | uVar3 >> 2)) +
                      (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar5);
    uStack_c4 = (uint)local_24[0x40] << 0x18 | (uint)local_24[0x41] << 0x10 |
                (uint)local_24[0x42] << 8 | (uint)local_24[0x43];
    local_c8 = (uint)local_24[0x47] |
               (uint)local_24[0x44] << 0x18 | (uint)local_24[0x45] << 0x10 |
               (uint)local_24[0x46] << 8;
    uVar22 = (uVar6 * 0x800000 | uVar11 >> 9) ^
             (uVar6 >> 0xe | uVar11 * 0x40000) ^ (uVar6 >> 0x12 | uVar11 * 0x4000);
    uVar23 = uVar22 + uVar9;
    uVar5 = uVar8 & ~uVar6 ^ uVar6 & uVar7;
    uVar16 = uVar5 + uVar23;
    uVar1 = uVar16 + 0xa3030242;
    uVar21 = local_c8 + uVar1;
    iVar17 = uStack_c4 +
             (uVar13 & ~uVar11 ^ uVar11 & uVar12) +
             ((uVar11 * 0x800000 | uVar6 >> 9) ^
             (uVar11 >> 0xe | uVar6 * 0x40000) ^ (uVar11 >> 0x12 | uVar6 * 0x4000)) +
             uVar18 + CARRY4(uVar22,uVar9) + (uint)CARRY4(uVar5,uVar23) +
             (uint)(0x5cfcfdbd < uVar16) + -0x27f85568 + (uint)CARRY4(local_c8,uVar1);
    uVar16 = (uVar2 * 0x2000000 | uVar14 >> 7) ^
             (uVar2 >> 0x1c | uVar14 * 0x10) ^ (uVar2 * 0x40000000 | uVar14 >> 2);
    uVar1 = uVar4 & uVar3 ^ (uVar3 ^ uVar4) & uVar2;
    uVar5 = uVar1 + uVar16;
    uVar9 = uVar21 + uVar10;
    uVar18 = iVar17 + uVar19 + CARRY4(uVar21,uVar10);
    uVar10 = uVar21 + uVar5;
    uVar19 = iVar17 + (uVar20 & uVar15 ^ (uVar15 ^ uVar20) & uVar14) +
                      ((uVar14 * 0x2000000 | uVar2 >> 7) ^
                      (uVar14 >> 0x1c | uVar2 * 0x10) ^ (uVar14 * 0x40000000 | uVar2 >> 2)) +
                      (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar5);
    uStack_bc = (uint)local_24[0x48] << 0x18 | (uint)local_24[0x49] << 0x10 |
                (uint)local_24[0x4a] << 8 | (uint)local_24[0x4b];
    local_c0 = (uint)local_24[0x4f] |
               (uint)local_24[0x4c] << 0x18 | (uint)local_24[0x4d] << 0x10 |
               (uint)local_24[0x4e] << 8;
    uVar22 = (uVar9 * 0x800000 | uVar18 >> 9) ^
             (uVar9 >> 0xe | uVar18 * 0x40000) ^ (uVar9 >> 0x12 | uVar18 * 0x4000);
    uVar23 = uVar22 + uVar8;
    uVar5 = uVar7 & ~uVar9 ^ uVar9 & uVar6;
    uVar16 = uVar5 + uVar23;
    uVar1 = uVar16 + 0x45706fbe;
    uVar21 = local_c0 + uVar1;
    iVar17 = uStack_bc +
             (uVar12 & ~uVar18 ^ uVar18 & uVar11) +
             ((uVar18 * 0x800000 | uVar9 >> 9) ^
             (uVar18 >> 0xe | uVar9 * 0x40000) ^ (uVar18 >> 0x12 | uVar9 * 0x4000)) +
             uVar13 + CARRY4(uVar22,uVar8) + (uint)CARRY4(uVar5,uVar23) +
             (uint)(0xba8f9041 < uVar16) + 0x12835b01 + (uint)CARRY4(local_c0,uVar1);
    uVar16 = (uVar10 * 0x2000000 | uVar19 >> 7) ^
             (uVar10 >> 0x1c | uVar19 * 0x10) ^ (uVar10 * 0x40000000 | uVar19 >> 2);
    uVar1 = uVar3 & uVar2 ^ (uVar2 ^ uVar3) & uVar10;
    uVar5 = uVar1 + uVar16;
    uVar8 = uVar21 + uVar4;
    uVar13 = iVar17 + uVar20 + CARRY4(uVar21,uVar4);
    uVar4 = uVar21 + uVar5;
    uVar20 = iVar17 + (uVar15 & uVar14 ^ (uVar14 ^ uVar15) & uVar19) +
                      ((uVar19 * 0x2000000 | uVar10 >> 7) ^
                      (uVar19 >> 0x1c | uVar10 * 0x10) ^ (uVar19 * 0x40000000 | uVar10 >> 2)) +
                      (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar5);
    uStack_b4 = (uint)local_24[0x50] << 0x18 | (uint)local_24[0x51] << 0x10 |
                (uint)local_24[0x52] << 8 | (uint)local_24[0x53];
    local_b8 = (uint)local_24[0x57] |
               (uint)local_24[0x54] << 0x18 | (uint)local_24[0x55] << 0x10 |
               (uint)local_24[0x56] << 8;
    uVar22 = (uVar8 * 0x800000 | uVar13 >> 9) ^
             (uVar8 >> 0xe | uVar13 * 0x40000) ^ (uVar8 >> 0x12 | uVar13 * 0x4000);
    uVar23 = uVar22 + uVar7;
    uVar5 = uVar6 & ~uVar8 ^ uVar8 & uVar9;
    uVar16 = uVar5 + uVar23;
    uVar1 = uVar16 + 0x4ee4b28c;
    uVar21 = local_b8 + uVar1;
    iVar17 = uStack_b4 +
             (uVar11 & ~uVar13 ^ uVar13 & uVar18) +
             ((uVar13 * 0x800000 | uVar8 >> 9) ^
             (uVar13 >> 0xe | uVar8 * 0x40000) ^ (uVar13 >> 0x12 | uVar8 * 0x4000)) +
             uVar12 + CARRY4(uVar22,uVar7) + (uint)CARRY4(uVar5,uVar23) +
             (uint)(0xb11b4d73 < uVar16) + 0x243185be + (uint)CARRY4(local_b8,uVar1);
    uVar16 = (uVar4 * 0x2000000 | uVar20 >> 7) ^
             (uVar4 >> 0x1c | uVar20 * 0x10) ^ (uVar4 * 0x40000000 | uVar20 >> 2);
    uVar1 = uVar2 & uVar10 ^ (uVar10 ^ uVar2) & uVar4;
    uVar5 = uVar1 + uVar16;
    uVar7 = uVar21 + uVar3;
    uVar12 = iVar17 + uVar15 + CARRY4(uVar21,uVar3);
    uVar3 = uVar21 + uVar5;
    uVar15 = iVar17 + (uVar14 & uVar19 ^ (uVar19 ^ uVar14) & uVar20) +
                      ((uVar20 * 0x2000000 | uVar4 >> 7) ^
                      (uVar20 >> 0x1c | uVar4 * 0x10) ^ (uVar20 * 0x40000000 | uVar4 >> 2)) +
                      (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar5);
    uStack_ac = (uint)local_24[0x58] << 0x18 | (uint)local_24[0x59] << 0x10 |
                (uint)local_24[0x5a] << 8 | (uint)local_24[0x5b];
    local_b0 = (uint)local_24[0x5f] |
               (uint)local_24[0x5c] << 0x18 | (uint)local_24[0x5d] << 0x10 |
               (uint)local_24[0x5e] << 8;
    uVar22 = (uVar7 * 0x800000 | uVar12 >> 9) ^
             (uVar7 >> 0xe | uVar12 * 0x40000) ^ (uVar7 >> 0x12 | uVar12 * 0x4000);
    uVar23 = uVar22 + uVar6;
    uVar5 = uVar9 & ~uVar7 ^ uVar7 & uVar8;
    uVar16 = uVar5 + uVar23;
    uVar1 = uVar16 + 0xd5ffb4e2;
    uVar21 = local_b0 + uVar1;
    iVar17 = uStack_ac +
             (uVar18 & ~uVar12 ^ uVar12 & uVar13) +
             ((uVar12 * 0x800000 | uVar7 >> 9) ^
             (uVar12 >> 0xe | uVar7 * 0x40000) ^ (uVar12 >> 0x12 | uVar7 * 0x4000)) +
             uVar11 + CARRY4(uVar22,uVar6) + (uint)CARRY4(uVar5,uVar23) +
             (uint)(0x2a004b1d < uVar16) + 0x550c7dc3 + (uint)CARRY4(local_b0,uVar1);
    uVar16 = (uVar3 * 0x2000000 | uVar15 >> 7) ^
             (uVar3 >> 0x1c | uVar15 * 0x10) ^ (uVar3 * 0x40000000 | uVar15 >> 2);
    uVar1 = uVar10 & uVar4 ^ (uVar4 ^ uVar10) & uVar3;
    uVar5 = uVar1 + uVar16;
    uVar6 = uVar21 + uVar2;
    uVar11 = iVar17 + uVar14 + CARRY4(uVar21,uVar2);
    uVar2 = uVar21 + uVar5;
    uVar14 = iVar17 + (uVar19 & uVar20 ^ (uVar20 ^ uVar19) & uVar15) +
                      ((uVar15 * 0x2000000 | uVar3 >> 7) ^
                      (uVar15 >> 0x1c | uVar3 * 0x10) ^ (uVar15 * 0x40000000 | uVar3 >> 2)) +
                      (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar5);
    uStack_a4 = (uint)local_24[0x60] << 0x18 | (uint)local_24[0x61] << 0x10 |
                (uint)local_24[0x62] << 8 | (uint)local_24[99];
    local_a8 = (uint)local_24[0x67] |
               (uint)local_24[100] << 0x18 | (uint)local_24[0x65] << 0x10 |
               (uint)local_24[0x66] << 8;
    uVar22 = (uVar6 * 0x800000 | uVar11 >> 9) ^
             (uVar6 >> 0xe | uVar11 * 0x40000) ^ (uVar6 >> 0x12 | uVar11 * 0x4000);
    uVar23 = uVar22 + uVar9;
    uVar5 = uVar8 & ~uVar6 ^ uVar6 & uVar7;
    uVar16 = uVar5 + uVar23;
    uVar1 = uVar16 + 0xf27b896f;
    uVar21 = local_a8 + uVar1;
    iVar17 = uStack_a4 +
             (uVar13 & ~uVar11 ^ uVar11 & uVar12) +
             ((uVar11 * 0x800000 | uVar6 >> 9) ^
             (uVar11 >> 0xe | uVar6 * 0x40000) ^ (uVar11 >> 0x12 | uVar6 * 0x4000)) +
             uVar18 + CARRY4(uVar22,uVar9) + (uint)CARRY4(uVar5,uVar23) + (uint)(0xd847690 < uVar16)
             + 0x72be5d74 + (uint)CARRY4(local_a8,uVar1);
    uVar9 = (uVar2 * 0x2000000 | uVar14 >> 7) ^
            (uVar2 >> 0x1c | uVar14 * 0x10) ^ (uVar2 * 0x40000000 | uVar14 >> 2);
    uVar1 = uVar4 & uVar3 ^ (uVar3 ^ uVar4) & uVar2;
    uVar5 = uVar1 + uVar9;
    local_68 = uVar21 + uVar10;
    local_64 = iVar17 + uVar19 + CARRY4(uVar21,uVar10);
    local_48 = uVar21 + uVar5;
    local_44 = iVar17 + (uVar20 & uVar15 ^ (uVar15 ^ uVar20) & uVar14) +
                        ((uVar14 * 0x2000000 | uVar2 >> 7) ^
                        (uVar14 >> 0x1c | uVar2 * 0x10) ^ (uVar14 * 0x40000000 | uVar2 >> 2)) +
                        (uint)CARRY4(uVar1,uVar9) + (uint)CARRY4(uVar21,uVar5);
    uStack_9c = (uint)local_24[0x68] << 0x18 | (uint)local_24[0x69] << 0x10 |
                (uint)local_24[0x6a] << 8 | (uint)local_24[0x6b];
    local_a0 = (uint)local_24[0x6f] |
               (uint)local_24[0x6c] << 0x18 | (uint)local_24[0x6d] << 0x10 |
               (uint)local_24[0x6e] << 8;
    uVar16 = (local_68 * 0x800000 | local_64 >> 9) ^
             (local_68 >> 0xe | local_64 * 0x40000) ^ (local_68 >> 0x12 | local_64 * 0x4000);
    uVar21 = uVar16 + uVar8;
    uVar5 = uVar7 & ~local_68 ^ local_68 & uVar6;
    uVar9 = uVar5 + uVar21;
    uVar1 = uVar9 + 0x3b1696b1;
    uVar10 = local_a0 + uVar1;
    iVar17 = uStack_9c +
             (uVar12 & ~local_64 ^ local_64 & uVar11) +
             ((local_64 * 0x800000 | local_68 >> 9) ^
             (local_64 >> 0xe | local_68 * 0x40000) ^ (local_64 >> 0x12 | local_68 * 0x4000)) +
             uVar13 + CARRY4(uVar16,uVar8) + (uint)CARRY4(uVar5,uVar21) + (uint)(0xc4e9694e < uVar9)
             + -0x7f214e02 + (uint)CARRY4(local_a0,uVar1);
    uVar8 = (local_48 * 0x2000000 | local_44 >> 7) ^
            (local_48 >> 0x1c | local_44 * 0x10) ^ (local_48 * 0x40000000 | local_44 >> 2);
    uVar1 = uVar3 & uVar2 ^ (uVar2 ^ uVar3) & local_48;
    uVar5 = uVar1 + uVar8;
    local_60 = uVar10 + uVar4;
    local_5c = iVar17 + uVar20 + CARRY4(uVar10,uVar4);
    local_40 = uVar10 + uVar5;
    local_3c = iVar17 + (uVar15 & uVar14 ^ (uVar14 ^ uVar15) & local_44) +
                        ((local_44 * 0x2000000 | local_48 >> 7) ^
                        (local_44 >> 0x1c | local_48 * 0x10) ^
                        (local_44 * 0x40000000 | local_48 >> 2)) + (uint)CARRY4(uVar1,uVar8) +
                        (uint)CARRY4(uVar10,uVar5);
    uStack_94 = (uint)local_24[0x70] << 0x18 | (uint)local_24[0x71] << 0x10 |
                (uint)local_24[0x72] << 8 | (uint)local_24[0x73];
    local_98 = (uint)local_24[0x77] |
               (uint)local_24[0x74] << 0x18 | (uint)local_24[0x75] << 0x10 |
               (uint)local_24[0x76] << 8;
    uVar9 = (local_60 * 0x800000 | local_5c >> 9) ^
            (local_60 >> 0xe | local_5c * 0x40000) ^ (local_60 >> 0x12 | local_5c * 0x4000);
    uVar10 = uVar9 + uVar7;
    uVar4 = uVar6 & ~local_60 ^ local_60 & local_68;
    uVar5 = uVar4 + uVar10;
    uVar1 = uVar5 + 0x25c71235;
    uVar8 = local_98 + uVar1;
    iVar17 = uStack_94 +
             (uVar11 & ~local_5c ^ local_5c & local_64) +
             ((local_5c * 0x800000 | local_60 >> 9) ^
             (local_5c >> 0xe | local_60 * 0x40000) ^ (local_5c >> 0x12 | local_60 * 0x4000)) +
             uVar12 + CARRY4(uVar9,uVar7) + (uint)CARRY4(uVar4,uVar10) + (uint)(0xda38edca < uVar5)
             + -0x6423f959 + (uint)CARRY4(local_98,uVar1);
    uVar5 = (local_40 * 0x2000000 | local_3c >> 7) ^
            (local_40 >> 0x1c | local_3c * 0x10) ^ (local_40 * 0x40000000 | local_3c >> 2);
    uVar1 = uVar2 & local_48 ^ (local_48 ^ uVar2) & local_40;
    uVar4 = uVar1 + uVar5;
    local_58 = uVar8 + uVar3;
    local_54 = iVar17 + uVar15 + CARRY4(uVar8,uVar3);
    local_38 = uVar8 + uVar4;
    local_34 = iVar17 + (uVar14 & local_44 ^ (local_44 ^ uVar14) & local_3c) +
                        ((local_3c * 0x2000000 | local_40 >> 7) ^
                        (local_3c >> 0x1c | local_40 * 0x10) ^
                        (local_3c * 0x40000000 | local_40 >> 2)) + (uint)CARRY4(uVar1,uVar5) +
                        (uint)CARRY4(uVar8,uVar4);
    uStack_8c = (uint)local_24[0x78] << 0x18 | (uint)local_24[0x79] << 0x10 |
                (uint)local_24[0x7a] << 8 | (uint)local_24[0x7b];
    local_90 = (uint)local_24[0x7f] |
               (uint)local_24[0x7c] << 0x18 | (uint)local_24[0x7d] << 0x10 |
               (uint)local_24[0x7e] << 8;
    uVar7 = (local_58 * 0x800000 | local_54 >> 9) ^
            (local_58 >> 0xe | local_54 * 0x40000) ^ (local_58 >> 0x12 | local_54 * 0x4000);
    uVar8 = uVar7 + uVar6;
    uVar3 = local_68 & ~local_58 ^ local_58 & local_60;
    uVar4 = uVar3 + uVar8;
    uVar1 = uVar4 + 0xcf692694;
    uVar5 = local_90 + uVar1;
    iVar17 = uStack_8c +
             (local_64 & ~local_54 ^ local_54 & local_5c) +
             ((local_54 * 0x800000 | local_58 >> 9) ^
             (local_54 >> 0xe | local_58 * 0x40000) ^ (local_54 >> 0x12 | local_58 * 0x4000)) +
             uVar11 + CARRY4(uVar7,uVar6) + (uint)CARRY4(uVar3,uVar8) + (uint)(0x3096d96b < uVar4) +
             -0x3e640e8c + (uint)CARRY4(local_90,uVar1);
    uVar4 = (local_38 >> 0x1c | local_34 * 0x10) ^ (local_38 * 0x40000000 | local_34 >> 2) ^
            (local_34 >> 7 | local_38 * 0x2000000);
    uVar1 = local_48 & local_40 ^ (local_40 ^ local_48) & local_38;
    uVar3 = uVar1 + uVar4;
    local_50 = uVar5 + uVar2;
    local_4c = iVar17 + uVar14 + CARRY4(uVar5,uVar2);
    local_30 = uVar5 + uVar3;
    local_2c = iVar17 + (local_44 & local_3c ^ (local_3c ^ local_44) & local_34) +
                        ((local_34 >> 0x1c | local_38 * 0x10) ^
                         (local_34 * 0x40000000 | local_38 >> 2) ^
                        (local_38 >> 7 | local_34 * 0x2000000)) + (uint)CARRY4(uVar1,uVar4) +
                        (uint)CARRY4(uVar5,uVar3);
    for (local_6c = 0x10; local_6c < 0x50; local_6c = local_6c + 0x10) {
      uVar2 = (local_100 >> 7 | uStack_fc << 0x19) ^
              (local_100 >> 1 | uStack_fc << 0x1f) ^ (local_100 >> 8 | uStack_fc << 0x18);
      uVar3 = (local_98 >> 6 | uStack_94 << 0x1a) ^
              (local_98 >> 0x13 | uStack_94 << 0xd) ^ (local_98 << 3 | uStack_94 >> 0x1d);
      uVar1 = uVar2 + uVar3;
      uVar4 = local_c0 + uVar1;
      bVar24 = CARRY4(uVar4,local_108);
      local_108 = uVar4 + local_108;
      uStack_104 = uStack_bc +
                   (uStack_fc >> 7 ^
                   (uStack_fc >> 1 | local_100 << 0x1f) ^ (uStack_fc >> 8 | local_100 << 0x18)) +
                   (uStack_94 >> 6 ^
                   (uStack_94 >> 0x13 | local_98 << 0xd) ^ (uStack_94 << 3 | local_98 >> 0x1d)) +
                   (uint)CARRY4(uVar2,uVar3) + (uint)CARRY4(local_c0,uVar1) + uStack_104 + bVar24;
      uVar5 = (local_50 << 0x17 | local_4c >> 9) ^
              (local_50 >> 0xe | local_4c << 0x12) ^ (local_50 >> 0x12 | local_4c << 0xe);
      uVar6 = uVar5 + local_68;
      uVar3 = local_60 & ~local_50 ^ local_50 & local_58;
      uVar1 = uVar6 + uVar3;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + local_6c * 8);
      uVar4 = local_108 + uVar2;
      iVar17 = uStack_104 +
               ((local_4c << 0x17 | local_50 >> 9) ^
               (local_4c >> 0xe | local_50 << 0x12) ^ (local_4c >> 0x12 | local_50 << 0xe)) +
               local_64 + CARRY4(uVar5,local_68) +
               (local_5c & ~local_4c ^ local_4c & local_54) + (uint)CARRY4(uVar6,uVar3) +
               *(int *)(&UNK_000c44ec + local_6c * 8) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + local_6c * 8)) +
               (uint)CARRY4(local_108,uVar2);
      uVar6 = (local_30 << 0x19 | local_2c >> 7) ^
              (local_30 >> 0x1c | local_2c << 4) ^ (local_30 << 0x1e | local_2c >> 2);
      uVar1 = local_40 & local_38 ^ (local_38 ^ local_40) & local_30;
      uVar2 = uVar1 + uVar6;
      uVar3 = uVar4 + local_48;
      uVar11 = iVar17 + local_44 + CARRY4(uVar4,local_48);
      uVar5 = uVar4 + uVar2;
      uVar12 = iVar17 + (local_3c & local_34 ^ (local_34 ^ local_3c) & local_2c) +
                        ((local_2c << 0x19 | local_30 >> 7) ^
                        (local_2c >> 0x1c | local_30 << 4) ^ (local_2c << 0x1e | local_30 >> 2)) +
                        (uint)CARRY4(uVar1,uVar6) + (uint)CARRY4(uVar4,uVar2);
      uVar2 = (local_f8 >> 7 | uStack_f4 << 0x19) ^
              (local_f8 >> 1 | uStack_f4 << 0x1f) ^ (local_f8 >> 8 | uStack_f4 << 0x18);
      uVar4 = (local_90 >> 6 | uStack_8c << 0x1a) ^
              (local_90 >> 0x13 | uStack_8c << 0xd) ^ (local_90 << 3 | uStack_8c >> 0x1d);
      uVar1 = uVar2 + uVar4;
      uVar6 = local_b8 + uVar1;
      bVar24 = CARRY4(uVar6,local_100);
      local_100 = uVar6 + local_100;
      uStack_fc = uStack_b4 +
                  (uStack_f4 >> 7 ^
                  (uStack_f4 >> 1 | local_f8 << 0x1f) ^ (uStack_f4 >> 8 | local_f8 << 0x18)) +
                  (uStack_8c >> 6 ^
                  (uStack_8c >> 0x13 | local_90 << 0xd) ^ (uStack_8c << 3 | local_90 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar4) + (uint)CARRY4(local_b8,uVar1) + uStack_fc + bVar24;
      uVar7 = (uVar3 * 0x800000 | uVar11 >> 9) ^
              (uVar3 >> 0xe | uVar11 * 0x40000) ^ (uVar3 >> 0x12 | uVar11 * 0x4000);
      uVar8 = uVar7 + local_60;
      uVar4 = local_58 & ~uVar3 ^ uVar3 & local_50;
      uVar1 = uVar8 + uVar4;
      iVar17 = (local_6c + 1) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar6 = local_100 + uVar2;
      iVar17 = uStack_fc +
               ((uVar11 * 0x800000 | uVar3 >> 9) ^
               (uVar11 >> 0xe | uVar3 * 0x40000) ^ (uVar11 >> 0x12 | uVar3 * 0x4000)) +
               local_5c + CARRY4(uVar7,local_60) +
               (local_54 & ~uVar11 ^ uVar11 & local_4c) + (uint)CARRY4(uVar8,uVar4) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_100,uVar2)
      ;
      uVar8 = (uVar5 * 0x2000000 | uVar12 >> 7) ^
              (uVar5 >> 0x1c | uVar12 * 0x10) ^ (uVar5 * 0x40000000 | uVar12 >> 2);
      uVar1 = local_38 & local_30 ^ (local_30 ^ local_38) & uVar5;
      uVar2 = uVar1 + uVar8;
      uVar4 = uVar6 + local_40;
      uVar13 = iVar17 + local_3c + CARRY4(uVar6,local_40);
      uVar7 = uVar6 + uVar2;
      uVar14 = iVar17 + (local_34 & local_2c ^ (local_2c ^ local_34) & uVar12) +
                        ((uVar12 * 0x2000000 | uVar5 >> 7) ^
                        (uVar12 >> 0x1c | uVar5 * 0x10) ^ (uVar12 * 0x40000000 | uVar5 >> 2)) +
                        (uint)CARRY4(uVar1,uVar8) + (uint)CARRY4(uVar6,uVar2);
      uVar2 = (local_f0 >> 7 | uStack_ec << 0x19) ^
              (local_f0 >> 1 | uStack_ec << 0x1f) ^ (local_f0 >> 8 | uStack_ec << 0x18);
      uVar6 = (local_108 >> 6 | uStack_104 * 0x4000000) ^
              (local_108 >> 0x13 | uStack_104 * 0x2000) ^ (local_108 * 8 | uStack_104 >> 0x1d);
      uVar1 = uVar2 + uVar6;
      uVar8 = local_b0 + uVar1;
      bVar24 = CARRY4(uVar8,local_f8);
      local_f8 = uVar8 + local_f8;
      uStack_f4 = uStack_ac +
                  (uStack_ec >> 7 ^
                  (uStack_ec >> 1 | local_f0 << 0x1f) ^ (uStack_ec >> 8 | local_f0 << 0x18)) +
                  (uStack_104 >> 6 ^
                  (uStack_104 >> 0x13 | local_108 * 0x2000) ^ (uStack_104 * 8 | local_108 >> 0x1d))
                  + (uint)CARRY4(uVar2,uVar6) + (uint)CARRY4(local_b0,uVar1) + uStack_f4 + bVar24;
      uVar9 = (uVar4 * 0x800000 | uVar13 >> 9) ^
              (uVar4 >> 0xe | uVar13 * 0x40000) ^ (uVar4 >> 0x12 | uVar13 * 0x4000);
      uVar10 = uVar9 + local_58;
      uVar6 = local_50 & ~uVar4 ^ uVar4 & uVar3;
      uVar1 = uVar10 + uVar6;
      iVar17 = (local_6c + 2) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar8 = local_f8 + uVar2;
      iVar17 = uStack_f4 +
               ((uVar13 * 0x800000 | uVar4 >> 9) ^
               (uVar13 >> 0xe | uVar4 * 0x40000) ^ (uVar13 >> 0x12 | uVar4 * 0x4000)) +
               local_54 + CARRY4(uVar9,local_58) +
               (local_4c & ~uVar13 ^ uVar13 & uVar11) + (uint)CARRY4(uVar10,uVar6) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_f8,uVar2);
      uVar10 = (uVar7 * 0x2000000 | uVar14 >> 7) ^
               (uVar7 >> 0x1c | uVar14 * 0x10) ^ (uVar7 * 0x40000000 | uVar14 >> 2);
      uVar1 = local_30 & uVar5 ^ (uVar5 ^ local_30) & uVar7;
      uVar2 = uVar1 + uVar10;
      uVar6 = uVar8 + local_38;
      uVar15 = iVar17 + local_34 + CARRY4(uVar8,local_38);
      uVar9 = uVar8 + uVar2;
      uVar18 = iVar17 + (local_2c & uVar12 ^ (uVar12 ^ local_2c) & uVar14) +
                        ((uVar14 * 0x2000000 | uVar7 >> 7) ^
                        (uVar14 >> 0x1c | uVar7 * 0x10) ^ (uVar14 * 0x40000000 | uVar7 >> 2)) +
                        (uint)CARRY4(uVar1,uVar10) + (uint)CARRY4(uVar8,uVar2);
      uVar2 = (local_e8 >> 7 | uStack_e4 << 0x19) ^
              (local_e8 >> 1 | uStack_e4 << 0x1f) ^ (local_e8 >> 8 | uStack_e4 << 0x18);
      uVar8 = (local_100 >> 6 | uStack_fc * 0x4000000) ^
              (local_100 >> 0x13 | uStack_fc * 0x2000) ^ (local_100 * 8 | uStack_fc >> 0x1d);
      uVar1 = uVar2 + uVar8;
      uVar10 = local_a8 + uVar1;
      bVar24 = CARRY4(uVar10,local_f0);
      local_f0 = uVar10 + local_f0;
      uStack_ec = uStack_a4 +
                  (uStack_e4 >> 7 ^
                  (uStack_e4 >> 1 | local_e8 << 0x1f) ^ (uStack_e4 >> 8 | local_e8 << 0x18)) +
                  (uStack_fc >> 6 ^
                  (uStack_fc >> 0x13 | local_100 * 0x2000) ^ (uStack_fc * 8 | local_100 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar8) + (uint)CARRY4(local_a8,uVar1) + uStack_ec + bVar24;
      uVar16 = (uVar6 * 0x800000 | uVar15 >> 9) ^
               (uVar6 >> 0xe | uVar15 * 0x40000) ^ (uVar6 >> 0x12 | uVar15 * 0x4000);
      uVar21 = uVar16 + local_50;
      uVar8 = uVar3 & ~uVar6 ^ uVar6 & uVar4;
      uVar1 = uVar21 + uVar8;
      iVar17 = (local_6c + 3) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar10 = local_f0 + uVar2;
      iVar17 = uStack_ec +
               ((uVar15 * 0x800000 | uVar6 >> 9) ^
               (uVar15 >> 0xe | uVar6 * 0x40000) ^ (uVar15 >> 0x12 | uVar6 * 0x4000)) +
               local_4c + CARRY4(uVar16,local_50) +
               (uVar11 & ~uVar15 ^ uVar15 & uVar13) + (uint)CARRY4(uVar21,uVar8) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_f0,uVar2);
      uVar21 = (uVar9 * 0x2000000 | uVar18 >> 7) ^
               (uVar9 >> 0x1c | uVar18 * 0x10) ^ (uVar9 * 0x40000000 | uVar18 >> 2);
      uVar1 = uVar5 & uVar7 ^ (uVar7 ^ uVar5) & uVar9;
      uVar2 = uVar1 + uVar21;
      uVar8 = uVar10 + local_30;
      uVar19 = iVar17 + local_2c + CARRY4(uVar10,local_30);
      uVar16 = uVar10 + uVar2;
      uVar20 = iVar17 + (uVar12 & uVar14 ^ (uVar14 ^ uVar12) & uVar18) +
                        ((uVar18 * 0x2000000 | uVar9 >> 7) ^
                        (uVar18 >> 0x1c | uVar9 * 0x10) ^ (uVar18 * 0x40000000 | uVar9 >> 2)) +
                        (uint)CARRY4(uVar1,uVar21) + (uint)CARRY4(uVar10,uVar2);
      uVar2 = (local_e0 >> 7 | uStack_dc << 0x19) ^
              (local_e0 >> 1 | uStack_dc << 0x1f) ^ (local_e0 >> 8 | uStack_dc << 0x18);
      uVar10 = (local_f8 >> 6 | uStack_f4 * 0x4000000) ^
               (local_f8 >> 0x13 | uStack_f4 * 0x2000) ^ (local_f8 * 8 | uStack_f4 >> 0x1d);
      uVar1 = uVar2 + uVar10;
      uVar21 = local_a0 + uVar1;
      bVar24 = CARRY4(uVar21,local_e8);
      local_e8 = uVar21 + local_e8;
      uStack_e4 = uStack_9c +
                  (uStack_dc >> 7 ^
                  (uStack_dc >> 1 | local_e0 << 0x1f) ^ (uStack_dc >> 8 | local_e0 << 0x18)) +
                  (uStack_f4 >> 6 ^
                  (uStack_f4 >> 0x13 | local_f8 * 0x2000) ^ (uStack_f4 * 8 | local_f8 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar10) + (uint)CARRY4(local_a0,uVar1) + uStack_e4 + bVar24;
      uVar22 = (uVar8 * 0x800000 | uVar19 >> 9) ^
               (uVar8 >> 0xe | uVar19 * 0x40000) ^ (uVar8 >> 0x12 | uVar19 * 0x4000);
      uVar23 = uVar22 + uVar3;
      uVar10 = uVar4 & ~uVar8 ^ uVar8 & uVar6;
      uVar1 = uVar23 + uVar10;
      iVar17 = (local_6c + 4) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar21 = local_e8 + uVar2;
      iVar17 = uStack_e4 +
               ((uVar19 * 0x800000 | uVar8 >> 9) ^
               (uVar19 >> 0xe | uVar8 * 0x40000) ^ (uVar19 >> 0x12 | uVar8 * 0x4000)) +
               uVar11 + CARRY4(uVar22,uVar3) +
               (uVar13 & ~uVar19 ^ uVar19 & uVar15) + (uint)CARRY4(uVar23,uVar10) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_e8,uVar2);
      uVar10 = (uVar16 * 0x2000000 | uVar20 >> 7) ^
               (uVar16 >> 0x1c | uVar20 * 0x10) ^ (uVar16 * 0x40000000 | uVar20 >> 2);
      uVar1 = uVar7 & uVar9 ^ (uVar9 ^ uVar7) & uVar16;
      uVar2 = uVar1 + uVar10;
      uVar3 = uVar21 + uVar5;
      uVar11 = iVar17 + uVar12 + CARRY4(uVar21,uVar5);
      uVar5 = uVar21 + uVar2;
      uVar12 = iVar17 + (uVar14 & uVar18 ^ (uVar18 ^ uVar14) & uVar20) +
                        ((uVar20 * 0x2000000 | uVar16 >> 7) ^
                        (uVar20 >> 0x1c | uVar16 * 0x10) ^ (uVar20 * 0x40000000 | uVar16 >> 2)) +
                        (uint)CARRY4(uVar1,uVar10) + (uint)CARRY4(uVar21,uVar2);
      uVar2 = (local_d8 >> 7 | uStack_d4 << 0x19) ^
              (local_d8 >> 1 | uStack_d4 << 0x1f) ^ (local_d8 >> 8 | uStack_d4 << 0x18);
      uVar10 = (local_f0 >> 6 | uStack_ec * 0x4000000) ^
               (local_f0 >> 0x13 | uStack_ec * 0x2000) ^ (local_f0 * 8 | uStack_ec >> 0x1d);
      uVar1 = uVar2 + uVar10;
      uVar21 = local_98 + uVar1;
      bVar24 = CARRY4(uVar21,local_e0);
      local_e0 = uVar21 + local_e0;
      uStack_dc = uStack_94 +
                  (uStack_d4 >> 7 ^
                  (uStack_d4 >> 1 | local_d8 << 0x1f) ^ (uStack_d4 >> 8 | local_d8 << 0x18)) +
                  (uStack_ec >> 6 ^
                  (uStack_ec >> 0x13 | local_f0 * 0x2000) ^ (uStack_ec * 8 | local_f0 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar10) + (uint)CARRY4(local_98,uVar1) + uStack_dc + bVar24;
      uVar22 = (uVar3 * 0x800000 | uVar11 >> 9) ^
               (uVar3 >> 0xe | uVar11 * 0x40000) ^ (uVar3 >> 0x12 | uVar11 * 0x4000);
      uVar23 = uVar22 + uVar4;
      uVar10 = uVar6 & ~uVar3 ^ uVar3 & uVar8;
      uVar1 = uVar23 + uVar10;
      iVar17 = (local_6c + 5) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar21 = local_e0 + uVar2;
      iVar17 = uStack_dc +
               ((uVar11 * 0x800000 | uVar3 >> 9) ^
               (uVar11 >> 0xe | uVar3 * 0x40000) ^ (uVar11 >> 0x12 | uVar3 * 0x4000)) +
               uVar13 + CARRY4(uVar22,uVar4) +
               (uVar15 & ~uVar11 ^ uVar11 & uVar19) + (uint)CARRY4(uVar23,uVar10) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_e0,uVar2);
      uVar10 = (uVar5 * 0x2000000 | uVar12 >> 7) ^
               (uVar5 >> 0x1c | uVar12 * 0x10) ^ (uVar5 * 0x40000000 | uVar12 >> 2);
      uVar1 = uVar9 & uVar16 ^ (uVar16 ^ uVar9) & uVar5;
      uVar2 = uVar1 + uVar10;
      uVar4 = uVar21 + uVar7;
      uVar13 = iVar17 + uVar14 + CARRY4(uVar21,uVar7);
      uVar7 = uVar21 + uVar2;
      uVar14 = iVar17 + (uVar18 & uVar20 ^ (uVar20 ^ uVar18) & uVar12) +
                        ((uVar12 * 0x2000000 | uVar5 >> 7) ^
                        (uVar12 >> 0x1c | uVar5 * 0x10) ^ (uVar12 * 0x40000000 | uVar5 >> 2)) +
                        (uint)CARRY4(uVar1,uVar10) + (uint)CARRY4(uVar21,uVar2);
      uVar2 = (local_d0 >> 7 | uStack_cc << 0x19) ^
              (local_d0 >> 1 | uStack_cc << 0x1f) ^ (local_d0 >> 8 | uStack_cc << 0x18);
      uVar10 = (local_e8 >> 6 | uStack_e4 * 0x4000000) ^
               (local_e8 >> 0x13 | uStack_e4 * 0x2000) ^ (local_e8 * 8 | uStack_e4 >> 0x1d);
      uVar1 = uVar2 + uVar10;
      uVar21 = local_90 + uVar1;
      bVar24 = CARRY4(uVar21,local_d8);
      local_d8 = uVar21 + local_d8;
      uStack_d4 = uStack_8c +
                  (uStack_cc >> 7 ^
                  (uStack_cc >> 1 | local_d0 << 0x1f) ^ (uStack_cc >> 8 | local_d0 << 0x18)) +
                  (uStack_e4 >> 6 ^
                  (uStack_e4 >> 0x13 | local_e8 * 0x2000) ^ (uStack_e4 * 8 | local_e8 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar10) + (uint)CARRY4(local_90,uVar1) + uStack_d4 + bVar24;
      uVar22 = (uVar4 * 0x800000 | uVar13 >> 9) ^
               (uVar4 >> 0xe | uVar13 * 0x40000) ^ (uVar4 >> 0x12 | uVar13 * 0x4000);
      uVar23 = uVar22 + uVar6;
      uVar10 = uVar8 & ~uVar4 ^ uVar4 & uVar3;
      uVar1 = uVar23 + uVar10;
      iVar17 = (local_6c + 6) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar21 = local_d8 + uVar2;
      iVar17 = uStack_d4 +
               ((uVar13 * 0x800000 | uVar4 >> 9) ^
               (uVar13 >> 0xe | uVar4 * 0x40000) ^ (uVar13 >> 0x12 | uVar4 * 0x4000)) +
               uVar15 + CARRY4(uVar22,uVar6) +
               (uVar19 & ~uVar13 ^ uVar13 & uVar11) + (uint)CARRY4(uVar23,uVar10) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_d8,uVar2);
      uVar10 = (uVar7 * 0x2000000 | uVar14 >> 7) ^
               (uVar7 >> 0x1c | uVar14 * 0x10) ^ (uVar7 * 0x40000000 | uVar14 >> 2);
      uVar1 = uVar16 & uVar5 ^ (uVar5 ^ uVar16) & uVar7;
      uVar2 = uVar1 + uVar10;
      uVar6 = uVar21 + uVar9;
      uVar15 = iVar17 + uVar18 + CARRY4(uVar21,uVar9);
      uVar9 = uVar21 + uVar2;
      uVar18 = iVar17 + (uVar20 & uVar12 ^ (uVar12 ^ uVar20) & uVar14) +
                        ((uVar14 * 0x2000000 | uVar7 >> 7) ^
                        (uVar14 >> 0x1c | uVar7 * 0x10) ^ (uVar14 * 0x40000000 | uVar7 >> 2)) +
                        (uint)CARRY4(uVar1,uVar10) + (uint)CARRY4(uVar21,uVar2);
      uVar2 = (local_c8 >> 7 | uStack_c4 << 0x19) ^
              (local_c8 >> 1 | uStack_c4 << 0x1f) ^ (local_c8 >> 8 | uStack_c4 << 0x18);
      uVar10 = (local_e0 >> 6 | uStack_dc * 0x4000000) ^
               (local_e0 >> 0x13 | uStack_dc * 0x2000) ^ (local_e0 * 8 | uStack_dc >> 0x1d);
      uVar1 = uVar2 + uVar10;
      uVar21 = local_108 + uVar1;
      bVar24 = CARRY4(uVar21,local_d0);
      local_d0 = uVar21 + local_d0;
      uStack_cc = uStack_104 +
                  (uStack_c4 >> 7 ^
                  (uStack_c4 >> 1 | local_c8 << 0x1f) ^ (uStack_c4 >> 8 | local_c8 << 0x18)) +
                  (uStack_dc >> 6 ^
                  (uStack_dc >> 0x13 | local_e0 * 0x2000) ^ (uStack_dc * 8 | local_e0 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar10) + (uint)CARRY4(local_108,uVar1) + uStack_cc + bVar24;
      uVar22 = (uVar6 * 0x800000 | uVar15 >> 9) ^
               (uVar6 >> 0xe | uVar15 * 0x40000) ^ (uVar6 >> 0x12 | uVar15 * 0x4000);
      uVar23 = uVar22 + uVar8;
      uVar10 = uVar3 & ~uVar6 ^ uVar6 & uVar4;
      uVar1 = uVar23 + uVar10;
      iVar17 = (local_6c + 7) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar21 = local_d0 + uVar2;
      iVar17 = uStack_cc +
               ((uVar15 * 0x800000 | uVar6 >> 9) ^
               (uVar15 >> 0xe | uVar6 * 0x40000) ^ (uVar15 >> 0x12 | uVar6 * 0x4000)) +
               uVar19 + CARRY4(uVar22,uVar8) +
               (uVar11 & ~uVar15 ^ uVar15 & uVar13) + (uint)CARRY4(uVar23,uVar10) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_d0,uVar2);
      uVar22 = (uVar9 * 0x2000000 | uVar18 >> 7) ^
               (uVar9 >> 0x1c | uVar18 * 0x10) ^ (uVar9 * 0x40000000 | uVar18 >> 2);
      uVar1 = uVar5 & uVar7 ^ (uVar7 ^ uVar5) & uVar9;
      uVar2 = uVar1 + uVar22;
      uVar8 = uVar21 + uVar16;
      uVar19 = iVar17 + uVar20 + CARRY4(uVar21,uVar16);
      uVar10 = uVar21 + uVar2;
      uVar20 = iVar17 + (uVar12 & uVar14 ^ (uVar14 ^ uVar12) & uVar18) +
                        ((uVar18 * 0x2000000 | uVar9 >> 7) ^
                        (uVar18 >> 0x1c | uVar9 * 0x10) ^ (uVar18 * 0x40000000 | uVar9 >> 2)) +
                        (uint)CARRY4(uVar1,uVar22) + (uint)CARRY4(uVar21,uVar2);
      uVar2 = (local_c0 >> 7 | uStack_bc << 0x19) ^
              (local_c0 >> 1 | uStack_bc << 0x1f) ^ (local_c0 >> 8 | uStack_bc << 0x18);
      uVar16 = (local_d8 >> 6 | uStack_d4 * 0x4000000) ^
               (local_d8 >> 0x13 | uStack_d4 * 0x2000) ^ (local_d8 * 8 | uStack_d4 >> 0x1d);
      uVar1 = uVar2 + uVar16;
      uVar21 = local_100 + uVar1;
      bVar24 = CARRY4(uVar21,local_c8);
      local_c8 = uVar21 + local_c8;
      uStack_c4 = uStack_fc +
                  (uStack_bc >> 7 ^
                  (uStack_bc >> 1 | local_c0 << 0x1f) ^ (uStack_bc >> 8 | local_c0 << 0x18)) +
                  (uStack_d4 >> 6 ^
                  (uStack_d4 >> 0x13 | local_d8 * 0x2000) ^ (uStack_d4 * 8 | local_d8 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar16) + (uint)CARRY4(local_100,uVar1) + uStack_c4 + bVar24;
      uVar22 = (uVar8 * 0x800000 | uVar19 >> 9) ^
               (uVar8 >> 0xe | uVar19 * 0x40000) ^ (uVar8 >> 0x12 | uVar19 * 0x4000);
      uVar23 = uVar22 + uVar3;
      uVar16 = uVar4 & ~uVar8 ^ uVar8 & uVar6;
      uVar1 = uVar23 + uVar16;
      iVar17 = (local_6c + 8) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar21 = local_c8 + uVar2;
      iVar17 = uStack_c4 +
               ((uVar19 * 0x800000 | uVar8 >> 9) ^
               (uVar19 >> 0xe | uVar8 * 0x40000) ^ (uVar19 >> 0x12 | uVar8 * 0x4000)) +
               uVar11 + CARRY4(uVar22,uVar3) +
               (uVar13 & ~uVar19 ^ uVar19 & uVar15) + (uint)CARRY4(uVar23,uVar16) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_c8,uVar2);
      uVar16 = (uVar10 * 0x2000000 | uVar20 >> 7) ^
               (uVar10 >> 0x1c | uVar20 * 0x10) ^ (uVar10 * 0x40000000 | uVar20 >> 2);
      uVar1 = uVar7 & uVar9 ^ (uVar9 ^ uVar7) & uVar10;
      uVar2 = uVar1 + uVar16;
      uVar3 = uVar21 + uVar5;
      uVar11 = iVar17 + uVar12 + CARRY4(uVar21,uVar5);
      uVar5 = uVar21 + uVar2;
      uVar12 = iVar17 + (uVar14 & uVar18 ^ (uVar18 ^ uVar14) & uVar20) +
                        ((uVar20 * 0x2000000 | uVar10 >> 7) ^
                        (uVar20 >> 0x1c | uVar10 * 0x10) ^ (uVar20 * 0x40000000 | uVar10 >> 2)) +
                        (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar2);
      uVar2 = (local_b8 >> 7 | uStack_b4 << 0x19) ^
              (local_b8 >> 1 | uStack_b4 << 0x1f) ^ (local_b8 >> 8 | uStack_b4 << 0x18);
      uVar16 = (local_d0 >> 6 | uStack_cc * 0x4000000) ^
               (local_d0 >> 0x13 | uStack_cc * 0x2000) ^ (local_d0 * 8 | uStack_cc >> 0x1d);
      uVar1 = uVar2 + uVar16;
      uVar21 = local_f8 + uVar1;
      bVar24 = CARRY4(uVar21,local_c0);
      local_c0 = uVar21 + local_c0;
      uStack_bc = uStack_f4 +
                  (uStack_b4 >> 7 ^
                  (uStack_b4 >> 1 | local_b8 << 0x1f) ^ (uStack_b4 >> 8 | local_b8 << 0x18)) +
                  (uStack_cc >> 6 ^
                  (uStack_cc >> 0x13 | local_d0 * 0x2000) ^ (uStack_cc * 8 | local_d0 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar16) + (uint)CARRY4(local_f8,uVar1) + uStack_bc + bVar24;
      uVar22 = (uVar3 * 0x800000 | uVar11 >> 9) ^
               (uVar3 >> 0xe | uVar11 * 0x40000) ^ (uVar3 >> 0x12 | uVar11 * 0x4000);
      uVar23 = uVar22 + uVar4;
      uVar16 = uVar6 & ~uVar3 ^ uVar3 & uVar8;
      uVar1 = uVar23 + uVar16;
      iVar17 = (local_6c + 9) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar21 = local_c0 + uVar2;
      iVar17 = uStack_bc +
               ((uVar11 * 0x800000 | uVar3 >> 9) ^
               (uVar11 >> 0xe | uVar3 * 0x40000) ^ (uVar11 >> 0x12 | uVar3 * 0x4000)) +
               uVar13 + CARRY4(uVar22,uVar4) +
               (uVar15 & ~uVar11 ^ uVar11 & uVar19) + (uint)CARRY4(uVar23,uVar16) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_c0,uVar2);
      uVar16 = (uVar5 * 0x2000000 | uVar12 >> 7) ^
               (uVar5 >> 0x1c | uVar12 * 0x10) ^ (uVar5 * 0x40000000 | uVar12 >> 2);
      uVar1 = uVar9 & uVar10 ^ (uVar10 ^ uVar9) & uVar5;
      uVar2 = uVar1 + uVar16;
      uVar4 = uVar21 + uVar7;
      uVar13 = iVar17 + uVar14 + CARRY4(uVar21,uVar7);
      uVar7 = uVar21 + uVar2;
      uVar14 = iVar17 + (uVar18 & uVar20 ^ (uVar20 ^ uVar18) & uVar12) +
                        ((uVar12 * 0x2000000 | uVar5 >> 7) ^
                        (uVar12 >> 0x1c | uVar5 * 0x10) ^ (uVar12 * 0x40000000 | uVar5 >> 2)) +
                        (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar2);
      uVar2 = (local_b0 >> 7 | uStack_ac << 0x19) ^
              (local_b0 >> 1 | uStack_ac << 0x1f) ^ (local_b0 >> 8 | uStack_ac << 0x18);
      uVar16 = (local_c8 >> 6 | uStack_c4 * 0x4000000) ^
               (local_c8 >> 0x13 | uStack_c4 * 0x2000) ^ (local_c8 * 8 | uStack_c4 >> 0x1d);
      uVar1 = uVar2 + uVar16;
      uVar21 = local_f0 + uVar1;
      bVar24 = CARRY4(uVar21,local_b8);
      local_b8 = uVar21 + local_b8;
      uStack_b4 = uStack_ec +
                  (uStack_ac >> 7 ^
                  (uStack_ac >> 1 | local_b0 << 0x1f) ^ (uStack_ac >> 8 | local_b0 << 0x18)) +
                  (uStack_c4 >> 6 ^
                  (uStack_c4 >> 0x13 | local_c8 * 0x2000) ^ (uStack_c4 * 8 | local_c8 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar16) + (uint)CARRY4(local_f0,uVar1) + uStack_b4 + bVar24;
      uVar22 = (uVar4 * 0x800000 | uVar13 >> 9) ^
               (uVar4 >> 0xe | uVar13 * 0x40000) ^ (uVar4 >> 0x12 | uVar13 * 0x4000);
      uVar23 = uVar22 + uVar6;
      uVar16 = uVar8 & ~uVar4 ^ uVar4 & uVar3;
      uVar1 = uVar23 + uVar16;
      iVar17 = (local_6c + 10) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar21 = local_b8 + uVar2;
      iVar17 = uStack_b4 +
               ((uVar13 * 0x800000 | uVar4 >> 9) ^
               (uVar13 >> 0xe | uVar4 * 0x40000) ^ (uVar13 >> 0x12 | uVar4 * 0x4000)) +
               uVar15 + CARRY4(uVar22,uVar6) +
               (uVar19 & ~uVar13 ^ uVar13 & uVar11) + (uint)CARRY4(uVar23,uVar16) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_b8,uVar2);
      uVar16 = (uVar7 * 0x2000000 | uVar14 >> 7) ^
               (uVar7 >> 0x1c | uVar14 * 0x10) ^ (uVar7 * 0x40000000 | uVar14 >> 2);
      uVar1 = uVar10 & uVar5 ^ (uVar5 ^ uVar10) & uVar7;
      uVar2 = uVar1 + uVar16;
      uVar6 = uVar21 + uVar9;
      uVar15 = iVar17 + uVar18 + CARRY4(uVar21,uVar9);
      uVar9 = uVar21 + uVar2;
      uVar18 = iVar17 + (uVar20 & uVar12 ^ (uVar12 ^ uVar20) & uVar14) +
                        ((uVar14 * 0x2000000 | uVar7 >> 7) ^
                        (uVar14 >> 0x1c | uVar7 * 0x10) ^ (uVar14 * 0x40000000 | uVar7 >> 2)) +
                        (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar2);
      uVar2 = (local_a8 >> 7 | uStack_a4 << 0x19) ^
              (local_a8 >> 1 | uStack_a4 << 0x1f) ^ (local_a8 >> 8 | uStack_a4 << 0x18);
      uVar16 = (local_c0 >> 6 | uStack_bc * 0x4000000) ^
               (local_c0 >> 0x13 | uStack_bc * 0x2000) ^ (local_c0 * 8 | uStack_bc >> 0x1d);
      uVar1 = uVar2 + uVar16;
      uVar21 = local_e8 + uVar1;
      bVar24 = CARRY4(uVar21,local_b0);
      local_b0 = uVar21 + local_b0;
      uStack_ac = uStack_e4 +
                  (uStack_a4 >> 7 ^
                  (uStack_a4 >> 1 | local_a8 << 0x1f) ^ (uStack_a4 >> 8 | local_a8 << 0x18)) +
                  (uStack_bc >> 6 ^
                  (uStack_bc >> 0x13 | local_c0 * 0x2000) ^ (uStack_bc * 8 | local_c0 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar16) + (uint)CARRY4(local_e8,uVar1) + uStack_ac + bVar24;
      uVar22 = (uVar6 * 0x800000 | uVar15 >> 9) ^
               (uVar6 >> 0xe | uVar15 * 0x40000) ^ (uVar6 >> 0x12 | uVar15 * 0x4000);
      uVar23 = uVar22 + uVar8;
      uVar16 = uVar3 & ~uVar6 ^ uVar6 & uVar4;
      uVar1 = uVar23 + uVar16;
      iVar17 = (local_6c + 0xb) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar21 = local_b0 + uVar2;
      iVar17 = uStack_ac +
               ((uVar15 * 0x800000 | uVar6 >> 9) ^
               (uVar15 >> 0xe | uVar6 * 0x40000) ^ (uVar15 >> 0x12 | uVar6 * 0x4000)) +
               uVar19 + CARRY4(uVar22,uVar8) +
               (uVar11 & ~uVar15 ^ uVar15 & uVar13) + (uint)CARRY4(uVar23,uVar16) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_b0,uVar2);
      uVar16 = (uVar9 * 0x2000000 | uVar18 >> 7) ^
               (uVar9 >> 0x1c | uVar18 * 0x10) ^ (uVar9 * 0x40000000 | uVar18 >> 2);
      uVar1 = uVar5 & uVar7 ^ (uVar7 ^ uVar5) & uVar9;
      uVar2 = uVar1 + uVar16;
      uVar8 = uVar21 + uVar10;
      uVar19 = iVar17 + uVar20 + CARRY4(uVar21,uVar10);
      uVar10 = uVar21 + uVar2;
      uVar20 = iVar17 + (uVar12 & uVar14 ^ (uVar14 ^ uVar12) & uVar18) +
                        ((uVar18 * 0x2000000 | uVar9 >> 7) ^
                        (uVar18 >> 0x1c | uVar9 * 0x10) ^ (uVar18 * 0x40000000 | uVar9 >> 2)) +
                        (uint)CARRY4(uVar1,uVar16) + (uint)CARRY4(uVar21,uVar2);
      uVar2 = (local_a0 >> 7 | uStack_9c << 0x19) ^
              (local_a0 >> 1 | uStack_9c << 0x1f) ^ (local_a0 >> 8 | uStack_9c << 0x18);
      uVar16 = (local_b8 >> 6 | uStack_b4 * 0x4000000) ^
               (local_b8 >> 0x13 | uStack_b4 * 0x2000) ^ (local_b8 * 8 | uStack_b4 >> 0x1d);
      uVar1 = uVar2 + uVar16;
      uVar21 = local_e0 + uVar1;
      bVar24 = CARRY4(uVar21,local_a8);
      local_a8 = uVar21 + local_a8;
      uStack_a4 = uStack_dc +
                  (uStack_9c >> 7 ^
                  (uStack_9c >> 1 | local_a0 << 0x1f) ^ (uStack_9c >> 8 | local_a0 << 0x18)) +
                  (uStack_b4 >> 6 ^
                  (uStack_b4 >> 0x13 | local_b8 * 0x2000) ^ (uStack_b4 * 8 | local_b8 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar16) + (uint)CARRY4(local_e0,uVar1) + uStack_a4 + bVar24;
      uVar22 = (uVar8 * 0x800000 | uVar19 >> 9) ^
               (uVar8 >> 0xe | uVar19 * 0x40000) ^ (uVar8 >> 0x12 | uVar19 * 0x4000);
      uVar23 = uVar22 + uVar3;
      uVar16 = uVar4 & ~uVar8 ^ uVar8 & uVar6;
      uVar1 = uVar23 + uVar16;
      iVar17 = (local_6c + 0xc) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar21 = local_a8 + uVar2;
      iVar17 = uStack_a4 +
               ((uVar19 * 0x800000 | uVar8 >> 9) ^
               (uVar19 >> 0xe | uVar8 * 0x40000) ^ (uVar19 >> 0x12 | uVar8 * 0x4000)) +
               uVar11 + CARRY4(uVar22,uVar3) +
               (uVar13 & ~uVar19 ^ uVar19 & uVar15) + (uint)CARRY4(uVar23,uVar16) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_a8,uVar2);
      uVar3 = (uVar10 * 0x2000000 | uVar20 >> 7) ^
              (uVar10 >> 0x1c | uVar20 * 0x10) ^ (uVar10 * 0x40000000 | uVar20 >> 2);
      uVar1 = uVar7 & uVar9 ^ (uVar9 ^ uVar7) & uVar10;
      uVar2 = uVar1 + uVar3;
      local_68 = uVar21 + uVar5;
      local_64 = iVar17 + uVar12 + CARRY4(uVar21,uVar5);
      local_48 = uVar21 + uVar2;
      local_44 = iVar17 + (uVar14 & uVar18 ^ (uVar18 ^ uVar14) & uVar20) +
                          ((uVar20 * 0x2000000 | uVar10 >> 7) ^
                          (uVar20 >> 0x1c | uVar10 * 0x10) ^ (uVar20 * 0x40000000 | uVar10 >> 2)) +
                          (uint)CARRY4(uVar1,uVar3) + (uint)CARRY4(uVar21,uVar2);
      uVar2 = (local_98 >> 7 | uStack_94 << 0x19) ^
              (local_98 >> 1 | uStack_94 << 0x1f) ^ (local_98 >> 8 | uStack_94 << 0x18);
      uVar3 = (local_b0 >> 6 | uStack_ac * 0x4000000) ^
              (local_b0 >> 0x13 | uStack_ac * 0x2000) ^ (local_b0 * 8 | uStack_ac >> 0x1d);
      uVar1 = uVar2 + uVar3;
      uVar5 = local_d8 + uVar1;
      bVar24 = CARRY4(uVar5,local_a0);
      local_a0 = uVar5 + local_a0;
      uStack_9c = uStack_d4 +
                  (uStack_94 >> 7 ^
                  (uStack_94 >> 1 | local_98 << 0x1f) ^ (uStack_94 >> 8 | local_98 << 0x18)) +
                  (uStack_ac >> 6 ^
                  (uStack_ac >> 0x13 | local_b0 * 0x2000) ^ (uStack_ac * 8 | local_b0 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar3) + (uint)CARRY4(local_d8,uVar1) + uStack_9c + bVar24;
      uVar16 = (local_68 * 0x800000 | local_64 >> 9) ^
               (local_68 >> 0xe | local_64 * 0x40000) ^ (local_68 >> 0x12 | local_64 * 0x4000);
      uVar21 = uVar16 + uVar4;
      uVar3 = uVar6 & ~local_68 ^ local_68 & uVar8;
      uVar1 = uVar21 + uVar3;
      iVar17 = (local_6c + 0xd) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar5 = local_a0 + uVar2;
      iVar17 = uStack_9c +
               ((local_64 * 0x800000 | local_68 >> 9) ^
               (local_64 >> 0xe | local_68 * 0x40000) ^ (local_64 >> 0x12 | local_68 * 0x4000)) +
               uVar13 + CARRY4(uVar16,uVar4) +
               (uVar15 & ~local_64 ^ local_64 & uVar19) + (uint)CARRY4(uVar21,uVar3) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_a0,uVar2);
      uVar3 = (local_48 * 0x2000000 | local_44 >> 7) ^
              (local_48 >> 0x1c | local_44 * 0x10) ^ (local_48 * 0x40000000 | local_44 >> 2);
      uVar1 = uVar9 & uVar10 ^ (uVar10 ^ uVar9) & local_48;
      uVar2 = uVar1 + uVar3;
      local_60 = uVar5 + uVar7;
      local_5c = iVar17 + uVar14 + CARRY4(uVar5,uVar7);
      local_40 = uVar5 + uVar2;
      local_3c = iVar17 + (uVar18 & uVar20 ^ (uVar20 ^ uVar18) & local_44) +
                          ((local_44 * 0x2000000 | local_48 >> 7) ^
                          (local_44 >> 0x1c | local_48 * 0x10) ^
                          (local_44 * 0x40000000 | local_48 >> 2)) + (uint)CARRY4(uVar1,uVar3) +
                          (uint)CARRY4(uVar5,uVar2);
      uVar2 = (local_90 >> 7 | uStack_8c << 0x19) ^
              (local_90 >> 1 | uStack_8c << 0x1f) ^ (local_90 >> 8 | uStack_8c << 0x18);
      uVar3 = (local_a8 >> 6 | uStack_a4 * 0x4000000) ^
              (local_a8 >> 0x13 | uStack_a4 * 0x2000) ^ (local_a8 * 8 | uStack_a4 >> 0x1d);
      uVar1 = uVar2 + uVar3;
      uVar4 = local_d0 + uVar1;
      bVar24 = CARRY4(uVar4,local_98);
      local_98 = uVar4 + local_98;
      uStack_94 = uStack_cc +
                  (uStack_8c >> 7 ^
                  (uStack_8c >> 1 | local_90 << 0x1f) ^ (uStack_8c >> 8 | local_90 << 0x18)) +
                  (uStack_a4 >> 6 ^
                  (uStack_a4 >> 0x13 | local_a8 * 0x2000) ^ (uStack_a4 * 8 | local_a8 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar3) + (uint)CARRY4(local_d0,uVar1) + uStack_94 + bVar24;
      uVar5 = (local_60 * 0x800000 | local_5c >> 9) ^
              (local_60 >> 0xe | local_5c * 0x40000) ^ (local_60 >> 0x12 | local_5c * 0x4000);
      uVar7 = uVar5 + uVar6;
      uVar3 = uVar8 & ~local_60 ^ local_60 & local_68;
      uVar1 = uVar7 + uVar3;
      iVar17 = (local_6c + 0xe) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar4 = local_98 + uVar2;
      iVar17 = uStack_94 +
               ((local_5c * 0x800000 | local_60 >> 9) ^
               (local_5c >> 0xe | local_60 * 0x40000) ^ (local_5c >> 0x12 | local_60 * 0x4000)) +
               uVar15 + CARRY4(uVar5,uVar6) +
               (uVar19 & ~local_5c ^ local_5c & local_64) + (uint)CARRY4(uVar7,uVar3) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_98,uVar2);
      uVar3 = (local_40 * 0x2000000 | local_3c >> 7) ^
              (local_40 >> 0x1c | local_3c * 0x10) ^ (local_40 * 0x40000000 | local_3c >> 2);
      uVar1 = uVar10 & local_48 ^ (local_48 ^ uVar10) & local_40;
      uVar2 = uVar1 + uVar3;
      local_58 = uVar4 + uVar9;
      local_54 = iVar17 + uVar18 + CARRY4(uVar4,uVar9);
      local_38 = uVar4 + uVar2;
      local_34 = iVar17 + (uVar20 & local_44 ^ (local_44 ^ uVar20) & local_3c) +
                          ((local_3c * 0x2000000 | local_40 >> 7) ^
                          (local_3c >> 0x1c | local_40 * 0x10) ^
                          (local_3c * 0x40000000 | local_40 >> 2)) + (uint)CARRY4(uVar1,uVar3) +
                          (uint)CARRY4(uVar4,uVar2);
      uVar2 = (local_108 >> 7 | uStack_104 * 0x2000000) ^
              (local_108 >> 1 | uStack_104 * -0x80000000) ^
              (local_108 >> 8 | uStack_104 * 0x1000000);
      uVar3 = (local_a0 >> 6 | uStack_9c * 0x4000000) ^
              (local_a0 >> 0x13 | uStack_9c * 0x2000) ^ (local_a0 * 8 | uStack_9c >> 0x1d);
      uVar1 = uVar2 + uVar3;
      uVar4 = local_c8 + uVar1;
      bVar24 = CARRY4(uVar4,local_90);
      local_90 = uVar4 + local_90;
      uStack_8c = uStack_c4 +
                  (uStack_104 >> 7 ^
                  (uStack_104 >> 1 | local_108 * -0x80000000) ^
                  (uStack_104 >> 8 | local_108 * 0x1000000)) +
                  (uStack_9c >> 6 ^
                  (uStack_9c >> 0x13 | local_a0 * 0x2000) ^ (uStack_9c * 8 | local_a0 >> 0x1d)) +
                  (uint)CARRY4(uVar2,uVar3) + (uint)CARRY4(local_c8,uVar1) + uStack_8c + bVar24;
      uVar5 = (local_58 * 0x800000 | local_54 >> 9) ^
              (local_58 >> 0xe | local_54 * 0x40000) ^ (local_58 >> 0x12 | local_54 * 0x4000);
      uVar6 = uVar5 + uVar8;
      uVar3 = local_68 & ~local_58 ^ local_58 & local_60;
      uVar1 = uVar6 + uVar3;
      iVar17 = (local_6c + 0xf) * 8;
      uVar2 = uVar1 + *(uint *)(&UNK_000c44e8 + iVar17);
      uVar4 = local_90 + uVar2;
      iVar17 = uStack_8c +
               ((local_54 * 0x800000 | local_58 >> 9) ^
               (local_54 >> 0xe | local_58 * 0x40000) ^ (local_54 >> 0x12 | local_58 * 0x4000)) +
               uVar19 + CARRY4(uVar5,uVar8) +
               (local_64 & ~local_54 ^ local_54 & local_5c) + (uint)CARRY4(uVar6,uVar3) +
               *(int *)(&UNK_000c44ec + iVar17) +
               (uint)CARRY4(uVar1,*(uint *)(&UNK_000c44e8 + iVar17)) + (uint)CARRY4(local_90,uVar2);
      uVar3 = (local_38 * 0x2000000 | local_34 >> 7) ^
              (local_38 >> 0x1c | local_34 * 0x10) ^ (local_38 * 0x40000000 | local_34 >> 2);
      uVar1 = local_48 & local_40 ^ (local_40 ^ local_48) & local_38;
      uVar2 = uVar1 + uVar3;
      local_50 = uVar4 + uVar10;
      local_4c = iVar17 + uVar20 + CARRY4(uVar4,uVar10);
      local_30 = uVar4 + uVar2;
      local_2c = iVar17 + (local_44 & local_3c ^ (local_3c ^ local_44) & local_34) +
                          ((local_34 * 0x2000000 | local_38 >> 7) ^
                          (local_34 >> 0x1c | local_38 * 0x10) ^
                          (local_34 * 0x40000000 | local_38 >> 2)) + (uint)CARRY4(uVar1,uVar3) +
                          (uint)CARRY4(uVar4,uVar2);
    }
    uVar1 = *param_1;
    *param_1 = uVar1 + local_30;
    param_1[1] = param_1[1] + local_2c + CARRY4(uVar1,local_30);
    uVar1 = param_1[2];
    param_1[2] = uVar1 + local_38;
    param_1[3] = param_1[3] + local_34 + CARRY4(uVar1,local_38);
    uVar1 = param_1[4];
    param_1[4] = uVar1 + local_40;
    param_1[5] = param_1[5] + local_3c + CARRY4(uVar1,local_40);
    uVar1 = param_1[6];
    param_1[6] = uVar1 + local_48;
    param_1[7] = param_1[7] + local_44 + CARRY4(uVar1,local_48);
    uVar1 = param_1[8];
    param_1[8] = uVar1 + local_50;
    param_1[9] = param_1[9] + local_4c + CARRY4(uVar1,local_50);
    uVar1 = param_1[10];
    param_1[10] = uVar1 + local_58;
    param_1[0xb] = param_1[0xb] + local_54 + CARRY4(uVar1,local_58);
    uVar1 = param_1[0xc];
    param_1[0xc] = uVar1 + local_60;
    param_1[0xd] = param_1[0xd] + local_5c + CARRY4(uVar1,local_60);
    uVar1 = param_1[0xe];
    param_1[0xe] = uVar1 + local_68;
    param_1[0xf] = param_1[0xf] + local_64 + CARRY4(uVar1,local_68);
    local_24 = local_24 + 0x80;
    local_114 = local_114 + -1;
  }
  return;
}
