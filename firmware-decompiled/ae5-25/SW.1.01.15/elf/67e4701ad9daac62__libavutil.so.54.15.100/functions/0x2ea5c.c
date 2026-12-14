// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x5a827999、0x40000000、0x6ed9eba1。
// 名称：FUN_0002ea5c
// 地址：0x2ea5c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_0002ea5c(uint *param_1,uint *param_2)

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
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;

  uVar9 = param_1[1];
  uVar3 = param_1[3];
  uVar6 = param_1[2];
  uVar28 = uVar9 >> 2 | uVar9 << 0x1e;
  uVar5 = *param_1;
  uVar11 = *param_2;
  uVar1 = param_2[1];
  uVar25 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18;
  uVar10 = uVar25 + ((uVar6 ^ uVar3) & uVar9 ^ uVar3) +
                    param_1[4] + 0x5a827999 + (uVar5 >> 0x1b | uVar5 << 5);
  uVar2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar1 = uVar5 >> 2 | uVar5 << 0x1e;
  uVar7 = ((uVar6 ^ uVar28) & uVar5 ^ uVar6) + uVar3 + 0x5a827999 + uVar2 +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar11 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar17 = param_2[2];
  uVar12 = param_2[3];
  uVar16 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
           uVar17 >> 0x18;
  uVar13 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  uVar18 = param_2[4];
  uVar12 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar17 = param_2[5];
  uVar19 = ((uVar28 ^ uVar1) & uVar10 ^ uVar28) + uVar6 + 0x5a827999 + uVar16 +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar8 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
          uVar18 >> 0x18;
  uVar14 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
           uVar17 >> 0x18;
  uVar10 = ((uVar1 ^ uVar11) & uVar7 ^ uVar1) + uVar28 + 0x5a827999 + uVar13 +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar28 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar7 = param_2[6];
  uVar19 = ((uVar11 ^ uVar12) & uVar19 ^ uVar11) + uVar1 + 0x5a827999 + uVar8 +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar17 = param_2[7];
  uVar15 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
  ;
  uVar7 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar10 = ((uVar12 ^ uVar28) & uVar10 ^ uVar12) + uVar11 + uVar14 + 0x5a827999 +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar4 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
          uVar17 >> 0x18;
  uVar11 = param_2[8];
  uVar20 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18;
  uVar18 = param_2[9];
  uVar17 = ((uVar28 ^ uVar1) & uVar19 ^ uVar28) + uVar12 + uVar15 + 0x5a827999 +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar11 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar21 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
           uVar18 >> 0x18;
  uVar10 = ((uVar1 ^ uVar7) & uVar10 ^ uVar1) + uVar28 + uVar4 + 0x5a827999 +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar12 = param_2[10];
  uVar28 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar26 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  uVar12 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar17 = ((uVar7 ^ uVar11) & uVar17 ^ uVar7) + uVar20 + 0x5a827999 + uVar1 +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar1 = param_2[0xb];
  uVar10 = uVar7 + uVar21 + 0x5a827999 + ((uVar11 ^ uVar28) & uVar10 ^ uVar11) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar22 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
  ;
  uVar1 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar7 = param_2[0xd];
  uVar17 = uVar11 + uVar26 + 0x5a827999 + ((uVar28 ^ uVar12) & uVar17 ^ uVar28) +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar18 = param_2[0xc];
  uVar11 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar27 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
  ;
  uVar7 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar10 = ((uVar12 ^ uVar1) & uVar10 ^ uVar12) + uVar28 + uVar22 + 0x5a827999 +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar23 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
           uVar18 >> 0x18;
  uVar28 = param_2[0xe];
  uVar29 = uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
           uVar28 >> 0x18;
  uVar19 = param_2[0xf];
  uVar17 = ((uVar1 ^ uVar11) & uVar17 ^ uVar1) + uVar12 + uVar23 + 0x5a827999 +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar28 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar18 = ((uVar11 ^ uVar7) & uVar10 ^ uVar11) + uVar1 + uVar27 + 0x5a827999 +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar1 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar24 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
  uVar12 = uVar16 ^ uVar25 ^ uVar20 ^ uVar27;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar10 = uVar13 ^ uVar2 ^ uVar21 ^ uVar29;
  uVar2 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar17 = ((uVar7 ^ uVar28) & uVar17 ^ uVar7) + uVar11 + uVar29 + 0x5a827999 +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar19 = uVar24 + 0x5a827999 + uVar7 + ((uVar28 ^ uVar1) & uVar18 ^ uVar28) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar11 = uVar10 >> 0x1f | uVar10 << 1;
  uVar7 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar10 = uVar8 ^ uVar16 ^ uVar26 ^ uVar24;
  uVar16 = ((uVar1 ^ uVar2) & uVar17 ^ uVar1) + uVar28 + uVar12 + 0x5a827999 +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar28 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar18 = uVar14 ^ uVar13 ^ uVar22 ^ uVar12;
  uVar17 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar13 = uVar15 ^ uVar8 ^ uVar23 ^ uVar11;
  uVar8 = ((uVar2 ^ uVar7) & uVar19 ^ uVar2) + uVar11 + 0x5a827999 + uVar1 +
          (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar1 = uVar13 >> 0x1f | uVar13 << 1;
  uVar15 = uVar20 ^ uVar15 ^ uVar29 ^ uVar18;
  uVar13 = ((uVar7 ^ uVar28) & uVar16 ^ uVar7) + uVar2 + uVar10 + 0x5a827999 +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar19 = uVar4 ^ uVar14 ^ uVar27 ^ uVar10;
  uVar2 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar16 = ((uVar28 ^ uVar17) & uVar8 ^ uVar28) + uVar18 + 0x5a827999 + uVar7 +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar7 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar8 = uVar15 >> 0x1f | uVar15 << 1;
  uVar13 = uVar28 + uVar1 + 0x6ed9eba1 + (uVar17 ^ uVar2 ^ uVar13) +
           (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar4 = uVar21 ^ uVar4 ^ uVar24 ^ uVar1;
  uVar28 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar15 = uVar17 + uVar19 + 0x6ed9eba1 + (uVar2 ^ uVar7 ^ uVar16) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar17 = uVar26 ^ uVar20 ^ uVar12 ^ uVar19;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar16 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar25 = uVar2 + uVar8 + 0x6ed9eba1 + (uVar7 ^ uVar28 ^ uVar13) + (uVar15 >> 0x1b | uVar15 * 0x20)
  ;
  uVar13 = uVar22 ^ uVar21 ^ uVar11 ^ uVar8;
  uVar2 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar14 = uVar23 ^ uVar26 ^ uVar10 ^ uVar4;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar20 = (uVar28 ^ uVar16 ^ uVar15) + uVar7 + uVar4 + 0x6ed9eba1 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar7 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar15 = uVar27 ^ uVar22 ^ uVar18 ^ uVar17;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar21 = (uVar16 ^ uVar2 ^ uVar25) + uVar28 + uVar17 + 0x6ed9eba1 +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar28 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar25 = uVar29 ^ uVar23 ^ uVar1 ^ uVar13;
  uVar26 = (uVar2 ^ uVar7 ^ uVar20) + uVar16 + uVar13 + 0x6ed9eba1 +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar16 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar20 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = uVar24 ^ uVar27 ^ uVar19 ^ uVar14;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar23 = uVar12 ^ uVar29 ^ uVar8 ^ uVar15;
  uVar22 = (uVar7 ^ uVar28 ^ uVar21) + uVar2 + uVar14 + 0x6ed9eba1 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar2 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar21 = uVar23 >> 0x1f | uVar23 << 1;
  uVar23 = uVar7 + uVar15 + 0x6ed9eba1 + (uVar28 ^ uVar16 ^ uVar26) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar27 = uVar11 ^ uVar24 ^ uVar4 ^ uVar20;
  uVar7 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar26 = uVar28 + uVar20 + 0x6ed9eba1 + (uVar16 ^ uVar2 ^ uVar22) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar22 = uVar12 ^ uVar10 ^ uVar17 ^ uVar25;
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar16 + uVar25 + 0x6ed9eba1 + (uVar2 ^ uVar7 ^ uVar23) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar12 = uVar27 >> 0x1f | uVar27 << 1;
  uVar16 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar23 = uVar11 ^ uVar18 ^ uVar13 ^ uVar21;
  uVar26 = uVar2 + uVar21 + 0x6ed9eba1 + (uVar7 ^ uVar28 ^ uVar26) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar11 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar2 = uVar23 >> 0x1f | uVar23 << 1;
  uVar23 = uVar7 + uVar12 + 0x6ed9eba1 + (uVar16 ^ uVar28 ^ uVar24) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar10 ^ uVar1 ^ uVar14 ^ uVar12;
  uVar7 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar18 = uVar18 ^ uVar19 ^ uVar15 ^ uVar22;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar26 = uVar28 + uVar22 + 0x6ed9eba1 + (uVar16 ^ uVar11 ^ uVar26) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar16 + uVar2 + 0x6ed9eba1 + (uVar11 ^ uVar7 ^ uVar23) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar16 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar1 = uVar1 ^ uVar8 ^ uVar20 ^ uVar2;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar19 = uVar19 ^ uVar4 ^ uVar25 ^ uVar10;
  uVar23 = uVar11 + uVar10 + 0x6ed9eba1 + (uVar7 ^ uVar28 ^ uVar26) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar11 = uVar19 >> 0x1f | uVar19 << 1;
  uVar26 = uVar8 ^ uVar17 ^ uVar21 ^ uVar18;
  uVar19 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar8 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar7 + uVar18 + 0x6ed9eba1 + (uVar28 ^ uVar16 ^ uVar24) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar7 = uVar26 >> 0x1f | uVar26 << 1;
  uVar4 = uVar4 ^ uVar13 ^ uVar12 ^ uVar1;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar23 = uVar28 + uVar1 + 0x6ed9eba1 + (uVar16 ^ uVar19 ^ uVar23) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar28 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar26 = uVar16 + uVar11 + 0x6ed9eba1 + (uVar19 ^ uVar8 ^ uVar24) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar16 = uVar17 ^ uVar14 ^ uVar22 ^ uVar11;
  uVar17 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar24 = uVar19 + uVar7 + 0x6ed9eba1 + (uVar8 ^ uVar28 ^ uVar23) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar19 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar13 = uVar13 ^ uVar15 ^ uVar2 ^ uVar7;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar14 = uVar14 ^ uVar20 ^ uVar10 ^ uVar4;
  uVar23 = uVar8 + uVar4 + 0x6ed9eba1 + (uVar28 ^ uVar17 ^ uVar26) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar8 = uVar14 >> 0x1f | uVar14 << 1;
  uVar14 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar24 = uVar28 + uVar16 + 0x8f1bbcdc + ((uVar24 | uVar19) & uVar17 | uVar24 & uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar15 = uVar15 ^ uVar25 ^ uVar18 ^ uVar16;
  uVar20 = uVar20 ^ uVar21 ^ uVar1 ^ uVar13;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar23 = uVar17 + uVar13 + 0x8f1bbcdc + ((uVar23 | uVar14) & uVar19 | uVar23 & uVar14) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar25 = uVar25 ^ uVar12 ^ uVar11 ^ uVar8;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar24 = uVar19 + uVar8 + 0x8f1bbcdc + ((uVar24 | uVar28) & uVar14 | uVar24 & uVar28) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar21 = uVar21 ^ uVar22 ^ uVar7 ^ uVar15;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar23 = uVar14 + uVar15 + 0x8f1bbcdc + ((uVar23 | uVar17) & uVar28 | uVar23 & uVar17) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar14 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar24 = uVar28 + uVar20 + 0x8f1bbcdc + ((uVar24 | uVar19) & uVar17 | uVar24 & uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar12 = uVar12 ^ uVar2 ^ uVar4 ^ uVar20;
  uVar27 = uVar17 + uVar25 + 0x8f1bbcdc + ((uVar23 | uVar14) & uVar19 | uVar23 & uVar14) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar22 = uVar22 ^ uVar10 ^ uVar16 ^ uVar25;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar23 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar26 = ((uVar24 | uVar28) & uVar14 | uVar24 & uVar28) + uVar19 + uVar21 + 0x8f1bbcdc +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar2 = uVar21 ^ uVar2 ^ uVar18 ^ uVar13;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar19 = uVar10 ^ uVar1 ^ uVar8 ^ uVar12;
  uVar24 = ((uVar27 | uVar17) & uVar28 | uVar27 & uVar17) + uVar12 + 0x8f1bbcdc + uVar14 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar18 = uVar18 ^ uVar11 ^ uVar15 ^ uVar22;
  uVar14 = ((uVar26 | uVar23) & uVar17 | uVar26 & uVar23) + uVar28 + uVar22 + 0x8f1bbcdc +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar28 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar24 = ((uVar24 | uVar10) & uVar23 | uVar24 & uVar10) + uVar17 + uVar2 + 0x8f1bbcdc +
           (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar1 = uVar1 ^ uVar7 ^ uVar20 ^ uVar2;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar11 = uVar4 ^ uVar11 ^ uVar25 ^ uVar19;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar26 = ((uVar14 | uVar28) & uVar10 | uVar14 & uVar28) + uVar19 + 0x8f1bbcdc + uVar23 +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar14 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar23 = uVar7 ^ uVar16 ^ uVar21 ^ uVar18;
  uVar24 = ((uVar24 | uVar17) & uVar28 | uVar24 & uVar17) + uVar10 + uVar18 + 0x8f1bbcdc +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar7 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar4 = uVar4 ^ uVar13 ^ uVar12 ^ uVar1;
  uVar26 = ((uVar26 | uVar14) & uVar17 | uVar26 & uVar14) + uVar28 + uVar1 + 0x8f1bbcdc +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar28 = uVar23 >> 0x1f | uVar23 << 1;
  uVar10 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar23 = ((uVar24 | uVar7) & uVar14 | uVar24 & uVar7) + uVar17 + uVar11 + 0x8f1bbcdc +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar17 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar16 = uVar16 ^ uVar8 ^ uVar22 ^ uVar11;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar24 = ((uVar26 | uVar10) & uVar7 | uVar26 & uVar10) + uVar28 + 0x8f1bbcdc + uVar14 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar14 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = ((uVar23 | uVar17) & uVar10 | uVar23 & uVar17) + uVar7 + uVar4 + 0x8f1bbcdc +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar13 = uVar13 ^ uVar15 ^ uVar2 ^ uVar28;
  uVar7 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar8 = uVar8 ^ uVar20 ^ uVar19 ^ uVar4;
  uVar24 = ((uVar24 | uVar14) & uVar17 | uVar24 & uVar14) + uVar16 + 0x8f1bbcdc + uVar10 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar15 = uVar15 ^ uVar25 ^ uVar18 ^ uVar16;
  uVar20 = uVar20 ^ uVar21 ^ uVar1 ^ uVar13;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar26 = ((uVar23 | uVar7) & uVar14 | uVar23 & uVar7) + uVar13 + 0x8f1bbcdc + uVar17 +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar25 = uVar25 ^ uVar12 ^ uVar11 ^ uVar8;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar23 = ((uVar10 | uVar24) & uVar7 | uVar24 & uVar10) + uVar14 + uVar8 + 0x8f1bbcdc +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar24 = uVar22 ^ uVar21 ^ uVar28 ^ uVar15;
  uVar14 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar21 = ((uVar26 | uVar17) & uVar10 | uVar26 & uVar17) + uVar15 + 0x8f1bbcdc + uVar7 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar7 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar26 = (uVar17 ^ uVar14 ^ uVar23) + uVar10 + uVar20 + 0xca62c1d6 +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar10 = uVar24 >> 0x1f | uVar24 << 1;
  uVar24 = uVar12 ^ uVar2 ^ uVar4 ^ uVar20;
  uVar12 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar23 = (uVar14 ^ uVar7 ^ uVar21) + uVar17 + uVar25 + 0xca62c1d6 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar17 = uVar24 >> 0x1f | uVar24 << 1;
  uVar22 = uVar22 ^ uVar19 ^ uVar16 ^ uVar25;
  uVar27 = (uVar7 ^ uVar12 ^ uVar26) + uVar14 + uVar10 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar14 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar2 ^ uVar18 ^ uVar13 ^ uVar10;
  uVar2 = uVar22 >> 0x1f | uVar22 << 1;
  uVar22 = uVar24 >> 0x1f | uVar24 << 1;
  uVar19 = uVar19 ^ uVar1 ^ uVar8 ^ uVar17;
  uVar23 = (uVar12 ^ uVar14 ^ uVar23) + uVar7 + uVar17 + 0xca62c1d6 +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar7 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar26 = (uVar14 ^ uVar21 ^ uVar27) + uVar12 + uVar2 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar12 = uVar19 >> 0x1f | uVar19 << 1;
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar18 ^ uVar11 ^ uVar15 ^ uVar2;
  uVar18 = uVar1 ^ uVar28 ^ uVar20 ^ uVar22;
  uVar1 = uVar24 >> 0x1f | uVar24 << 1;
  uVar24 = uVar11 ^ uVar4 ^ uVar25 ^ uVar12;
  uVar23 = uVar22 + 0xca62c1d6 + uVar14 + (uVar21 ^ uVar7 ^ uVar23) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar11 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar14 = uVar24 >> 0x1f | uVar24 << 1;
  uVar28 = uVar28 ^ uVar16 ^ uVar10 ^ uVar1;
  uVar28 = uVar28 >> 0x1f | uVar28 << 1;
  uVar24 = (uVar7 ^ uVar19 ^ uVar26) + uVar12 + 0xca62c1d6 + uVar21 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar4 = uVar4 ^ uVar13 ^ uVar17 ^ uVar18;
  uVar26 = (uVar19 ^ uVar11 ^ uVar23) + uVar7 + uVar1 + 0xca62c1d6 +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar7 = uVar4 >> 0x1f | uVar4 << 1;
  uVar16 = uVar16 ^ uVar8 ^ uVar2 ^ uVar14;
  uVar4 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar23 = (uVar11 ^ uVar21 ^ uVar24) + uVar19 + uVar18 + 0xca62c1d6 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar19 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar24 = (uVar21 ^ uVar4 ^ uVar26) + uVar14 + 0xca62c1d6 + uVar11 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar11 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar26 = uVar13 ^ uVar15 ^ uVar22 ^ uVar28;
  uVar23 = (uVar4 ^ uVar19 ^ uVar23) + uVar21 + uVar28 + 0xca62c1d6 +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar13 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar21 = uVar26 >> 0x1f | uVar26 << 1;
  uVar24 = (uVar19 ^ uVar11 ^ uVar24) + uVar4 + uVar7 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar19 + uVar16 + 0xca62c1d6 + (uVar11 ^ uVar13 ^ uVar23) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar12 = uVar8 ^ uVar20 ^ uVar12 ^ uVar7;
  uVar16 = uVar15 ^ uVar25 ^ uVar1 ^ uVar16;
  uVar1 = uVar12 >> 0x1f | uVar12 << 1;
  uVar12 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar15 = uVar11 + uVar21 + 0xca62c1d6 + (uVar13 ^ uVar4 ^ uVar24) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar11 = uVar16 >> 0x1f | uVar16 << 1;
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar8 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar13 = uVar13 + uVar1 + 0xca62c1d6 + (uVar4 ^ uVar12 ^ uVar23) +
           (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar21 = uVar20 ^ uVar10 ^ uVar18 ^ uVar21;
  uVar1 = uVar25 ^ uVar17 ^ uVar14 ^ uVar1;
  uVar18 = uVar21 >> 0x1f | uVar21 << 1;
  uVar16 = uVar4 + uVar11 + 0xca62c1d6 + (uVar12 ^ uVar19 ^ uVar15) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar11 = uVar10 ^ uVar2 ^ uVar28 ^ uVar11;
  uVar12 = uVar12 + uVar18 + 0xca62c1d6 + (uVar19 ^ uVar8 ^ uVar13) +
           (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar28 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar2 = uVar19 + (uVar1 >> 0x1f | uVar1 << 1) + 0xca62c1d6 + (uVar8 ^ uVar4 ^ uVar16) +
          (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar18 = uVar22 ^ uVar17 ^ uVar7 ^ uVar18;
  uVar1 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar11 = (uVar11 >> 0x1f | uVar11 << 1) + 0xca62c1d6 + uVar8 + (uVar4 ^ uVar28 ^ uVar12) +
           (uVar2 >> 0x1b | uVar2 * 0x20);
  param_1[1] = uVar9 + uVar11;
  param_1[2] = uVar6 + (uVar2 >> 2 | uVar2 * 0x40000000);
  *param_1 = uVar4 + uVar5 + 0xca62c1d6 + (uVar18 >> 0x1f | uVar18 << 1) + (uVar28 ^ uVar1 ^ uVar2)
             + (uVar11 >> 0x1b | uVar11 * 0x20);
  param_1[3] = uVar1 + uVar3;
  param_1[4] = uVar28 + param_1[4];
  return;
}
