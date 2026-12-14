// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData，包含循环遍历，读写参数对象字段。
// 名称：FUN_001f4148
// 地址：0x1f4148
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001f4148(uint *param_1,uint *param_2,int param_3)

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
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint *local_a0;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;

  local_44 = *param_1;
  local_3c = param_1[2];
  local_38 = param_1[3];
  local_40 = param_1[1];
  local_34 = param_1[4];
  local_a0 = param_2;
  local_30 = param_3;
  do {
    uVar7 = local_40 >> 2 | local_40 << 0x1e;
    uVar19 = local_a0[1];
    uVar3 = *local_a0;
    uVar12 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
    uVar1 = local_a0[2];
    uVar4 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
            uVar19 >> 0x18;
    uVar3 = local_44 >> 2 | local_44 << 0x1e;
    uVar8 = local_34 +
            uVar12 + 0x5a827999 + (local_44 >> 0x1b | local_44 << 5) +
            ((local_3c ^ local_38) & local_40 ^ local_38);
    uVar5 = local_a0[3];
    uVar6 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    uVar1 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar14 = ((local_3c ^ uVar7) & local_44 ^ local_3c) + local_38 + uVar4 + 0x5a827999 +
             (uVar8 >> 0x1b | uVar8 * 0x20);
    uVar19 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar2 = local_a0[4];
    uVar10 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18;
    uVar5 = local_3c + uVar6 + 0x5a827999 + (uVar8 & (uVar7 ^ uVar3) ^ uVar7) +
            (uVar14 >> 0x1b | uVar14 * 0x20);
    uVar22 = local_a0[5];
    uVar15 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
    uVar2 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar8 = uVar10 + 0x5a827999 + uVar7 + ((uVar3 ^ uVar1) & uVar14 ^ uVar3) +
            (uVar5 >> 0x1b | uVar5 * 0x20);
    uVar7 = local_a0[6];
    uVar13 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
             uVar22 >> 0x18;
    uVar22 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
    uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar3 = ((uVar1 ^ uVar19) & uVar5 ^ uVar1) + uVar3 + uVar15 + 0x5a827999 +
            (uVar8 >> 0x1b | uVar8 * 0x20);
    uVar5 = ((uVar19 ^ uVar2) & uVar8 ^ uVar19) + uVar1 + uVar13 + 0x5a827999 +
            (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar1 = local_a0[7];
    uVar8 = ((uVar2 ^ uVar7) & uVar3 ^ uVar2) + uVar19 + uVar22 + 0x5a827999 +
            (uVar5 >> 0x1b | uVar5 * 0x20);
    uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar17 = local_a0[8];
    uVar9 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    uVar1 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar19 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar14 = local_a0[9];
    uVar2 = (uVar5 & (uVar7 ^ uVar3) ^ uVar7) + uVar2 + uVar9 + 0x5a827999 +
            (uVar8 >> 0x1b | uVar8 * 0x20);
    uVar18 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
             uVar17 >> 0x18;
    uVar23 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18;
    uVar17 = local_a0[10];
    uVar5 = ((uVar3 ^ uVar1) & uVar8 ^ uVar3) + uVar7 + uVar18 + 0x5a827999 +
            (uVar2 >> 0x1b | uVar2 * 0x20);
    uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar14 = uVar23 + 0x5a827999 + uVar3 + ((uVar1 ^ uVar19) & uVar2 ^ uVar1) +
             (uVar5 >> 0x1b | uVar5 * 0x20);
    uVar16 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
             uVar17 >> 0x18;
    uVar2 = local_a0[0xb];
    uVar3 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar20 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
    uVar24 = local_a0[0xc];
    uVar2 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar8 = (uVar5 & (uVar19 ^ uVar7) ^ uVar19) + uVar1 + uVar16 + 0x5a827999 +
            (uVar14 >> 0x1b | uVar14 * 0x20);
    uVar17 = local_a0[0xd];
    uVar21 = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
             uVar24 >> 0x18;
    uVar1 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar5 = ((uVar7 ^ uVar3) & uVar14 ^ uVar7) + uVar19 + uVar20 + 0x5a827999 +
            (uVar8 >> 0x1b | uVar8 * 0x20);
    uVar24 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
             uVar17 >> 0x18;
    uVar19 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar8 = ((uVar3 ^ uVar2) & uVar8 ^ uVar3) + uVar7 + uVar21 + 0x5a827999 +
            (uVar5 >> 0x1b | uVar5 * 0x20);
    uVar17 = local_a0[0xf];
    uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar14 = (uVar5 & (uVar2 ^ uVar1) ^ uVar2) + uVar3 + uVar24 + 0x5a827999 +
             (uVar8 >> 0x1b | uVar8 * 0x20);
    uVar5 = local_a0[0xe];
    uVar3 = uVar12 ^ uVar6 ^ uVar18 ^ uVar24;
    uVar11 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18;
    uVar25 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
             uVar17 >> 0x18;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    HintPreloadData(local_a0 + 0x12);
    HintPreloadData(local_a0 + 0x13);
    uVar5 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar8 = (uVar8 & (uVar1 ^ uVar19) ^ uVar1) + uVar11 + 0x5a827999 + uVar2 +
            (uVar14 >> 0x1b | uVar14 * 0x20);
    uVar12 = ((uVar19 ^ uVar7) & uVar14 ^ uVar19) + uVar1 + uVar25 + 0x5a827999 +
             (uVar8 >> 0x1b | uVar8 * 0x20);
    uVar1 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar2 = uVar4 ^ uVar10 ^ uVar23 ^ uVar11;
    uVar4 = uVar6 ^ uVar15 ^ uVar16 ^ uVar25;
    uVar2 = uVar2 >> 0x1f | uVar2 << 1;
    HintPreloadData(local_a0 + 0x11);
    uVar14 = uVar3 + 0x5a827999 + uVar19 + (uVar8 & (uVar7 ^ uVar5) ^ uVar7) +
             (uVar12 >> 0x1b | uVar12 * 0x20);
    uVar19 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar8 = uVar10 ^ uVar13 ^ uVar20 ^ uVar3;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    uVar17 = (uVar12 & (uVar5 ^ uVar1) ^ uVar5) + uVar2 + 0x5a827999 + uVar7 +
             (uVar14 >> 0x1b | uVar14 * 0x20);
    uVar7 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar6 = uVar15 ^ uVar22 ^ uVar21 ^ uVar2;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar10 = ((uVar1 ^ uVar19) & uVar14 ^ uVar1) + uVar4 + 0x5a827999 + uVar5 +
             (uVar17 >> 0x1b | uVar17 * 0x20);
    uVar5 = uVar13 ^ uVar9 ^ uVar24 ^ uVar4;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar14 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar12 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar17 = ((uVar19 ^ uVar7) & uVar17 ^ uVar19) + uVar1 + uVar8 + 0x5a827999 +
             (uVar10 >> 0x1b | uVar10 * 0x20);
    uVar1 = uVar22 ^ uVar18 ^ uVar11 ^ uVar8;
    uVar1 = uVar1 >> 0x1f | uVar1 << 1;
    uVar13 = (uVar7 ^ uVar14 ^ uVar10) + uVar19 + uVar6 + 0x6ed9eba1 +
             (uVar17 >> 0x1b | uVar17 * 0x20);
    uVar10 = uVar9 ^ uVar23 ^ uVar25 ^ uVar6;
    uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar22 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar10 = uVar10 >> 0x1f | uVar10 << 1;
    uVar9 = (uVar14 ^ uVar12 ^ uVar17) + uVar7 + uVar5 + 0x6ed9eba1 +
            (uVar13 >> 0x1b | uVar13 * 0x20);
    uVar7 = uVar18 ^ uVar16 ^ uVar3 ^ uVar5;
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    uVar17 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar13 = uVar14 + uVar1 + 0x6ed9eba1 + (uVar12 ^ uVar19 ^ uVar13) +
             (uVar9 >> 0x1b | uVar9 * 0x20);
    uVar14 = uVar23 ^ uVar20 ^ uVar2 ^ uVar1;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar15 = (uVar19 ^ uVar22 ^ uVar9) + uVar10 + 0x6ed9eba1 + uVar12 +
             (uVar13 >> 0x1b | uVar13 * 0x20);
    uVar12 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar9 = uVar15 >> 2 | uVar15 * 0x40000000;
    uVar18 = uVar19 + uVar7 + 0x6ed9eba1 + (uVar22 ^ uVar17 ^ uVar13) +
             (uVar15 >> 0x1b | uVar15 * 0x20);
    uVar19 = uVar16 ^ uVar21 ^ uVar4 ^ uVar10;
    uVar19 = uVar19 >> 0x1f | uVar19 << 1;
    uVar13 = uVar20 ^ uVar24 ^ uVar8 ^ uVar7;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar20 = (uVar17 ^ uVar12 ^ uVar15) + uVar22 + uVar14 + 0x6ed9eba1 +
             (uVar18 >> 0x1b | uVar18 * 0x20);
    uVar22 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar15 = uVar21 ^ uVar11 ^ uVar6 ^ uVar14;
    uVar15 = uVar15 >> 0x1f | uVar15 << 1;
    uVar16 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar21 = uVar17 + uVar19 + 0x6ed9eba1 + (uVar12 ^ uVar9 ^ uVar18) +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar23 = uVar12 + uVar13 + 0x6ed9eba1 + (uVar9 ^ uVar22 ^ uVar20) +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar12 = uVar24 ^ uVar25 ^ uVar5 ^ uVar19;
    uVar12 = uVar12 >> 0x1f | uVar12 << 1;
    uVar18 = uVar11 ^ uVar3 ^ uVar1 ^ uVar13;
    uVar18 = uVar18 >> 0x1f | uVar18 << 1;
    uVar24 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar20 = (uVar22 ^ uVar16 ^ uVar21) + uVar9 + uVar15 + 0x6ed9eba1 +
             (uVar23 >> 0x1b | uVar23 * 0x20);
    uVar9 = uVar2 ^ uVar25 ^ uVar10 ^ uVar15;
    uVar9 = uVar9 >> 0x1f | uVar9 << 1;
    uVar21 = (uVar16 ^ uVar17 ^ uVar23) + uVar22 + uVar12 + 0x6ed9eba1 +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar22 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar3 = uVar3 ^ uVar4 ^ uVar7 ^ uVar12;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar11 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar20 = (uVar17 ^ uVar24 ^ uVar20) + uVar16 + uVar18 + 0x6ed9eba1 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar16 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar2 = uVar2 ^ uVar8 ^ uVar14 ^ uVar18;
    uVar2 = uVar2 >> 0x1f | uVar2 << 1;
    uVar21 = (uVar24 ^ uVar22 ^ uVar21) + uVar17 + uVar9 + 0x6ed9eba1 +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar4 = uVar4 ^ uVar6 ^ uVar19 ^ uVar9;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar20 = uVar24 + uVar3 + 0x6ed9eba1 + (uVar22 ^ uVar11 ^ uVar20) +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar8 = uVar8 ^ uVar5 ^ uVar13 ^ uVar3;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar24 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar6 = uVar6 ^ uVar1 ^ uVar15 ^ uVar2;
    uVar21 = (uVar11 ^ uVar16 ^ uVar21) + uVar22 + uVar2 + 0x6ed9eba1 +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar22 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar20 = (uVar16 ^ uVar17 ^ uVar20) + uVar11 + uVar4 + 0x6ed9eba1 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar5 = uVar5 ^ uVar10 ^ uVar12 ^ uVar4;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar21 = uVar16 + uVar8 + 0x6ed9eba1 + (uVar17 ^ uVar24 ^ uVar21) +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar16 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar11 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar1 = uVar1 ^ uVar7 ^ uVar18 ^ uVar8;
    uVar1 = uVar1 >> 0x1f | uVar1 << 1;
    uVar20 = (uVar24 ^ uVar22 ^ uVar20) + uVar17 + uVar6 + 0x6ed9eba1 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar17 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar10 = uVar10 ^ uVar14 ^ uVar9 ^ uVar6;
    uVar21 = (uVar22 ^ uVar16 ^ uVar21) + uVar24 + uVar5 + 0x6ed9eba1 +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar10 = uVar10 >> 0x1f | uVar10 << 1;
    uVar20 = (uVar16 ^ uVar11 ^ uVar20) + uVar22 + uVar1 + 0x6ed9eba1 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar7 = uVar7 ^ uVar19 ^ uVar3 ^ uVar5;
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    uVar14 = uVar14 ^ uVar13 ^ uVar2 ^ uVar1;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar22 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar24 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar21 = uVar16 + uVar10 + 0x6ed9eba1 + (uVar11 ^ uVar17 ^ uVar21) +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar20 = ((uVar20 | uVar22) & uVar17 | uVar20 & uVar22) +
             uVar11 + uVar7 + 0x8f1bbcdc + (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar16 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar19 = uVar19 ^ uVar15 ^ uVar4 ^ uVar10;
    uVar19 = uVar19 >> 0x1f | uVar19 << 1;
    uVar11 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar21 = (uVar21 & uVar24 | (uVar21 | uVar24) & uVar22) + uVar17 + uVar14 + 0x8f1bbcdc +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar17 = uVar13 ^ uVar12 ^ uVar8 ^ uVar7;
    uVar17 = uVar17 >> 0x1f | uVar17 << 1;
    uVar13 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar15 = uVar15 ^ uVar18 ^ uVar6 ^ uVar14;
    uVar15 = uVar15 >> 0x1f | uVar15 << 1;
    uVar20 = ((uVar20 | uVar16) & uVar24 | uVar20 & uVar16) +
             uVar22 + uVar19 + 0x8f1bbcdc + (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar23 = ((uVar21 | uVar11) & uVar16 | uVar21 & uVar11) + uVar24 + uVar17 + 0x8f1bbcdc +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar12 = uVar12 ^ uVar9 ^ uVar5 ^ uVar19;
    uVar12 = uVar12 >> 0x1f | uVar12 << 1;
    uVar22 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar24 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar18 = uVar3 ^ uVar18 ^ uVar1 ^ uVar17;
    uVar18 = uVar18 >> 0x1f | uVar18 << 1;
    uVar21 = uVar16 + uVar15 + 0x8f1bbcdc + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar20 & uVar13 | (uVar20 | uVar13) & uVar11);
    uVar9 = uVar9 ^ uVar2 ^ uVar10 ^ uVar15;
    uVar20 = ((uVar23 | uVar22) & uVar13 | uVar23 & uVar22) + uVar11 + uVar12 + 0x8f1bbcdc +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar9 = uVar9 >> 0x1f | uVar9 << 1;
    uVar16 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar11 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar3 = uVar12 ^ uVar3 ^ uVar4 ^ uVar7;
    uVar21 = uVar13 + uVar18 + 0x8f1bbcdc + (uVar20 >> 0x1b | uVar20 * 0x20) +
             ((uVar21 | uVar24) & uVar22 | uVar21 & uVar24);
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar13 = uVar2 ^ uVar8 ^ uVar14 ^ uVar18;
    uVar2 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar20 = (uVar20 & uVar16 | (uVar20 | uVar16) & uVar24) + uVar22 + uVar9 + 0x8f1bbcdc +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar22 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar4 = uVar4 ^ uVar6 ^ uVar19 ^ uVar9;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar21 = ((uVar21 | uVar11) & uVar16 | uVar21 & uVar11) +
             uVar24 + uVar3 + 0x8f1bbcdc + (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar8 = uVar5 ^ uVar8 ^ uVar17 ^ uVar3;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    uVar20 = ((uVar20 | uVar2) & uVar11 | uVar20 & uVar2) + uVar16 + uVar13 + 0x8f1bbcdc +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar16 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar24 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar6 = uVar6 ^ uVar1 ^ uVar15 ^ uVar13;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar21 = ((uVar21 | uVar22) & uVar2 | uVar21 & uVar22) +
             uVar4 + 0x8f1bbcdc + uVar11 + (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar20 = (uVar20 & uVar16 | (uVar20 | uVar16) & uVar22) + uVar2 + uVar8 + 0x8f1bbcdc +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar2 = uVar5 ^ uVar10 ^ uVar12 ^ uVar4;
    uVar2 = uVar2 >> 0x1f | uVar2 << 1;
    uVar5 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar11 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar1 = uVar1 ^ uVar7 ^ uVar18 ^ uVar8;
    uVar1 = uVar1 >> 0x1f | uVar1 << 1;
    uVar23 = ((uVar21 | uVar24) & uVar16 | uVar21 & uVar24) +
             uVar6 + 0x8f1bbcdc + uVar22 + (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar21 = (uVar20 & uVar5 | (uVar20 | uVar5) & uVar24) + uVar16 + uVar2 + 0x8f1bbcdc +
             (uVar23 >> 0x1b | uVar23 * 0x20);
    uVar22 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar16 = uVar10 ^ uVar14 ^ uVar9 ^ uVar6;
    uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar16 = uVar16 >> 0x1f | uVar16 << 1;
    uVar25 = uVar7 ^ uVar19 ^ uVar3 ^ uVar2;
    uVar20 = ((uVar23 | uVar11) & uVar5 | uVar23 & uVar11) +
             uVar24 + uVar1 + 0x8f1bbcdc + (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar21 = (uVar21 & uVar10 | (uVar21 | uVar10) & uVar11) + uVar5 + uVar16 + 0x8f1bbcdc +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar7 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar5 = uVar25 >> 0x1f | uVar25 << 1;
    uVar24 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar14 = uVar14 ^ uVar17 ^ uVar13 ^ uVar1;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar19 = uVar19 ^ uVar15 ^ uVar4 ^ uVar16;
    uVar19 = uVar19 >> 0x1f | uVar19 << 1;
    uVar20 = ((uVar20 | uVar22) & uVar10 | uVar20 & uVar22) +
             uVar11 + uVar5 + 0x8f1bbcdc + (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar11 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar21 = (uVar21 & uVar7 | (uVar21 | uVar7) & uVar22) + uVar10 + uVar14 + 0x8f1bbcdc +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar17 = uVar12 ^ uVar17 ^ uVar8 ^ uVar5;
    uVar10 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar17 = uVar17 >> 0x1f | uVar17 << 1;
    uVar15 = uVar15 ^ uVar18 ^ uVar6 ^ uVar14;
    uVar15 = uVar15 >> 0x1f | uVar15 << 1;
    uVar20 = (uVar20 & uVar24 | (uVar20 | uVar24) & uVar7) +
             uVar19 + 0x8f1bbcdc + uVar22 + (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar22 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar12 = uVar12 ^ uVar9 ^ uVar2 ^ uVar19;
    uVar12 = uVar12 >> 0x1f | uVar12 << 1;
    uVar21 = ((uVar21 | uVar11) & uVar24 | uVar21 & uVar11) + uVar7 + uVar17 + 0x8f1bbcdc +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar7 = uVar18 ^ uVar3 ^ uVar1 ^ uVar17;
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    uVar20 = (uVar20 ^ uVar11 ^ uVar10) + uVar24 + uVar15 + 0xca62c1d6 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar18 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar24 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar9 = uVar9 ^ uVar13 ^ uVar16 ^ uVar15;
    uVar9 = uVar9 >> 0x1f | uVar9 << 1;
    uVar3 = uVar3 ^ uVar4 ^ uVar5 ^ uVar12;
    uVar21 = (uVar10 ^ uVar22 ^ uVar21) + uVar12 + 0xca62c1d6 + uVar11 +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar11 = (uVar22 ^ uVar18 ^ uVar20) + uVar7 + 0xca62c1d6 + uVar10 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar10 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar13 = uVar13 ^ uVar8 ^ uVar14 ^ uVar7;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar21 = (uVar18 ^ uVar24 ^ uVar21) + uVar9 + 0xca62c1d6 + uVar22 +
             (uVar11 >> 0x1b | uVar11 * 0x20);
    uVar4 = uVar4 ^ uVar6 ^ uVar19 ^ uVar9;
    uVar20 = (uVar24 ^ uVar10 ^ uVar11) + uVar18 + uVar3 + 0xca62c1d6 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar22 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar18 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar8 = uVar8 ^ uVar2 ^ uVar17 ^ uVar3;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    uVar11 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar21 = uVar13 + 0xca62c1d6 + uVar24 + (uVar10 ^ uVar22 ^ uVar21) +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar6 = uVar6 ^ uVar1 ^ uVar15 ^ uVar13;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar20 = (uVar22 ^ uVar18 ^ uVar20) + uVar4 + 0xca62c1d6 + uVar10 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar10 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar2 = uVar4 ^ uVar2 ^ uVar16 ^ uVar12;
    uVar2 = uVar2 >> 0x1f | uVar2 << 1;
    uVar24 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar21 = (uVar18 ^ uVar11 ^ uVar21) + uVar22 + uVar8 + 0xca62c1d6 +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar1 = uVar1 ^ uVar5 ^ uVar7 ^ uVar8;
    uVar1 = uVar1 >> 0x1f | uVar1 << 1;
    uVar22 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar20 = (uVar11 ^ uVar10 ^ uVar20) + uVar6 + 0xca62c1d6 + uVar18 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar16 = uVar16 ^ uVar14 ^ uVar9 ^ uVar6;
    uVar16 = uVar16 >> 0x1f | uVar16 << 1;
    uVar21 = (uVar10 ^ uVar24 ^ uVar21) + uVar2 + 0xca62c1d6 + uVar11 +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar18 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar11 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar20 = (uVar24 ^ uVar22 ^ uVar20) + uVar1 + 0xca62c1d6 + uVar10 +
             (uVar21 >> 0x1b | uVar21 * 0x20);
    uVar5 = uVar5 ^ uVar19 ^ uVar3 ^ uVar2;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar14 = uVar17 ^ uVar14 ^ uVar13 ^ uVar1;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar10 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar24 = (uVar22 ^ uVar18 ^ uVar21) + uVar16 + 0xca62c1d6 + uVar24 +
             (uVar20 >> 0x1b | uVar20 * 0x20);
    uVar19 = uVar4 ^ uVar19 ^ uVar15 ^ uVar16;
    uVar19 = uVar19 >> 0x1f | uVar19 << 1;
    uVar22 = (uVar18 ^ uVar11 ^ uVar20) + uVar5 + 0xca62c1d6 + uVar22 +
             (uVar24 >> 0x1b | uVar24 * 0x20);
    uVar4 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar5 = uVar17 ^ uVar12 ^ uVar8 ^ uVar5;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar8 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar17 = uVar18 + uVar14 + 0xca62c1d6 + (uVar11 ^ uVar10 ^ uVar24) +
             (uVar22 >> 0x1b | uVar22 * 0x20);
    uVar22 = (uVar10 ^ uVar4 ^ uVar22) + uVar19 + 0xca62c1d6 + uVar11 +
             (uVar17 >> 0x1b | uVar17 * 0x20);
    uVar14 = uVar6 ^ uVar15 ^ uVar7 ^ uVar14;
    uVar6 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar19 = uVar12 ^ uVar9 ^ uVar2 ^ uVar19;
    uVar12 = uVar10 + uVar5 + 0xca62c1d6 + (uVar4 ^ uVar8 ^ uVar17) +
             (uVar22 >> 0x1b | uVar22 * 0x20);
    uVar2 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar5 = uVar7 ^ uVar3 ^ uVar1 ^ uVar5;
    uVar7 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar1 = uVar4 + uVar14 + 0xca62c1d6 + (uVar8 ^ uVar6 ^ uVar22) +
            (uVar12 >> 0x1b | uVar12 * 0x20);
    uVar3 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar14 = uVar9 ^ uVar13 ^ uVar16 ^ uVar14;
    uVar19 = (uVar19 >> 0x1f | uVar19 << 1) + 0xca62c1d6 + uVar8 + (uVar6 ^ uVar2 ^ uVar12) +
             (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar1 = (uVar5 >> 0x1f | uVar5 << 1) + 0xca62c1d6 + uVar6 + (uVar2 ^ uVar7 ^ uVar1) +
            (uVar19 >> 0x1b | uVar19 * 0x20);
    local_3c = local_3c + (uVar19 >> 2 | uVar19 * 0x40000000);
    local_34 = local_34 + uVar7;
    local_a0 = local_a0 + 0x10;
    local_44 = local_44 +
               (uVar14 >> 0x1f | uVar14 << 1) + 0xca62c1d6 + uVar2 + (uVar7 ^ uVar3 ^ uVar19) +
               (uVar1 >> 0x1b | uVar1 * 0x20);
    HintPreloadData(local_a0);
    local_40 = local_40 + uVar1;
    local_38 = local_38 + uVar3;
    param_1[2] = local_3c;
    param_1[4] = local_34;
    *param_1 = local_44;
    param_1[1] = local_40;
    param_1[3] = local_38;
    local_30 = local_30 + -1;
  } while (local_30 != 0);
  return;
}
