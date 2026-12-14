// 功能：实现 mbedtls_internal_sha1_process：解析输入并执行相应处理流程；读写参数对象字段，使用常量 0x5a827999、0x40000000、0x6ed9eba1，返回处理结果。
// 名称：mbedtls_internal_sha1_process
// 地址：0x1fc40
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_internal_sha1_process(int param_1,uint *param_2)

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
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;

  uVar19 = *param_2;
  uVar1 = param_2[1];
  uVar22 = param_2[6];
  uVar3 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
          uVar19 >> 0x18;
  uVar4 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar1 = param_2[5];
  uVar5 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar1 = param_2[9];
  uVar6 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
          uVar22 >> 0x18;
  uVar19 = param_2[7];
  uVar22 = param_2[0xb];
  uVar7 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
          uVar19 >> 0x18;
  uVar8 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar1 = param_2[10];
  uVar34 = param_2[0xd];
  uVar9 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar10 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
           uVar22 >> 0x18;
  uVar19 = param_2[0xc];
  uVar1 = param_2[0xf];
  uVar11 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
  uVar12 = uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
           uVar34 >> 0x18;
  uVar19 = param_2[0xe];
  uVar13 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
  uVar14 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
  ;
  uVar1 = param_2[8];
  uVar19 = param_2[2];
  uVar15 = *(uint *)(param_1 + 8);
  uVar27 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
  ;
  uVar1 = param_2[3];
  uVar28 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
  uVar19 = param_2[4];
  uVar21 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
  ;
  uVar26 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
  uVar16 = *(uint *)(param_1 + 0xc);
  uVar17 = *(uint *)(param_1 + 0x10);
  uVar18 = *(uint *)(param_1 + 0x14);
  uVar31 = ((uVar17 ^ uVar18) & uVar16 ^ uVar18) +
           *(int *)(param_1 + 0x18) + 0x5a827999 + (uVar15 >> 0x1b | uVar15 << 5) + uVar3;
  uVar22 = ((uVar17 ^ (uVar16 >> 2 | uVar16 << 0x1e)) & uVar15 ^ uVar17) + uVar18 + 0x5a827999 +
           uVar4 + (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar1 = uVar15 >> 2 | uVar15 << 0x1e;
  uVar34 = ((uVar1 ^ (uVar16 >> 2 | uVar16 << 0x1e)) & uVar31 ^ (uVar16 >> 2 | uVar16 << 0x1e)) +
           uVar17 + 0x5a827999 + uVar28 + (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar19 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = ((uVar1 ^ (uVar31 >> 2 | uVar31 * 0x40000000)) & uVar22 ^ uVar1) +
           (uVar16 >> 2 | uVar16 << 0x1e) + 0x5a827999 + uVar21 + (uVar34 >> 0x1b | uVar34 * 0x20);
  uVar23 = ((uVar19 ^ (uVar31 >> 2 | uVar31 * 0x40000000)) & uVar34 ^
           (uVar31 >> 2 | uVar31 * 0x40000000)) + uVar1 + 0x5a827999 + uVar26 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar1 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = ((uVar19 ^ (uVar34 >> 2 | uVar34 * 0x40000000)) & uVar22 ^ uVar19) +
           uVar5 + 0x5a827999 + (uVar31 >> 2 | uVar31 * 0x40000000) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar31 = ((uVar1 ^ (uVar34 >> 2 | uVar34 * 0x40000000)) & uVar23 ^
           (uVar34 >> 2 | uVar34 * 0x40000000)) + uVar19 + uVar6 + 0x5a827999 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar19 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = ((uVar1 ^ (uVar23 >> 2 | uVar23 * 0x40000000)) & uVar22 ^ uVar1) +
           uVar7 + 0x5a827999 + (uVar34 >> 2 | uVar34 * 0x40000000) +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar34 = ((uVar19 ^ (uVar23 >> 2 | uVar23 * 0x40000000)) & uVar31 ^
           (uVar23 >> 2 | uVar23 * 0x40000000)) + uVar1 + uVar27 + 0x5a827999 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar1 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = ((uVar19 ^ (uVar31 >> 2 | uVar31 * 0x40000000)) & uVar22 ^ uVar19) +
           uVar8 + 0x5a827999 + (uVar23 >> 2 | uVar23 * 0x40000000) +
           (uVar34 >> 0x1b | uVar34 * 0x20);
  uVar24 = ((uVar1 ^ (uVar31 >> 2 | uVar31 * 0x40000000)) & uVar34 ^
           (uVar31 >> 2 | uVar31 * 0x40000000)) + uVar19 + uVar9 + 0x5a827999 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar19 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar10 + 0x5a827999 + (uVar31 >> 2 | uVar31 * 0x40000000) +
           ((uVar1 ^ (uVar34 >> 2 | uVar34 * 0x40000000)) & uVar22 ^ uVar1) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar23 = ((uVar19 ^ (uVar34 >> 2 | uVar34 * 0x40000000)) & uVar24 ^
           (uVar34 >> 2 | uVar34 * 0x40000000)) + uVar1 + uVar11 + 0x5a827999 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar1 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = ((uVar19 ^ (uVar24 >> 2 | uVar24 * 0x40000000)) & uVar22 ^ uVar19) +
           uVar12 + 0x5a827999 + (uVar34 >> 2 | uVar34 * 0x40000000) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar31 = uVar12 ^ uVar3 ^ uVar28 ^ uVar27;
  uVar3 = ((uVar1 ^ (uVar24 >> 2 | uVar24 * 0x40000000)) & uVar23 ^
          (uVar24 >> 2 | uVar24 * 0x40000000)) + uVar19 + uVar13 + 0x5a827999 +
          (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar19 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar2 = uVar4 ^ uVar21 ^ uVar8 ^ uVar13;
  uVar22 = ((uVar1 ^ (uVar23 >> 2 | uVar23 * 0x40000000)) & uVar22 ^ uVar1) +
           uVar14 + 0x5a827999 + (uVar24 >> 2 | uVar24 * 0x40000000) +
           (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar4 = ((uVar19 ^ (uVar23 >> 2 | uVar23 * 0x40000000)) & uVar3 ^
          (uVar23 >> 2 | uVar23 * 0x40000000)) + uVar1 + (uVar31 >> 0x1f | uVar31 << 1) + 0x5a827999
          + (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar1 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar29 = uVar28 ^ uVar26 ^ uVar9 ^ uVar14;
  uVar24 = ((uVar19 ^ (uVar3 >> 2 | uVar3 * 0x40000000)) & uVar22 ^ uVar19) +
           (uVar2 >> 0x1f | uVar2 << 1) + 0x5a827999 + (uVar23 >> 2 | uVar23 * 0x40000000) +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar22 = uVar29 >> 0x1f | uVar29 << 1;
  uVar28 = uVar21 ^ uVar5 ^ uVar10 ^ (uVar31 >> 0x1f | uVar31 << 1);
  uVar23 = ((uVar1 ^ (uVar3 >> 2 | uVar3 * 0x40000000)) & uVar4 ^ (uVar3 >> 2 | uVar3 * 0x40000000))
           + uVar19 + (uVar29 >> 0x1f | uVar29 << 1) + 0x5a827999 + (uVar24 >> 0x1b | uVar24 * 0x20)
  ;
  uVar19 = uVar28 >> 0x1f | uVar28 << 1;
  uVar34 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar3 = ((uVar1 ^ (uVar4 >> 2 | uVar4 * 0x40000000)) & uVar24 ^ uVar1) +
          (uVar28 >> 0x1f | uVar28 << 1) + 0x5a827999 + (uVar3 >> 2 | uVar3 * 0x40000000) +
          (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar26 = uVar26 ^ uVar6 ^ uVar11 ^ (uVar2 >> 0x1f | uVar2 << 1);
  uVar20 = (uVar34 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar23) +
           uVar1 + (uVar26 >> 0x1f | uVar26 << 1) + 0x6ed9eba1 + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar21 = uVar5 ^ uVar7 ^ uVar12 ^ (uVar29 >> 0x1f | uVar29 << 1);
  uVar1 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar5 = (uVar34 ^ (uVar23 >> 2 | uVar23 * 0x40000000) ^ uVar3) +
          (uVar21 >> 0x1f | uVar21 << 1) + 0x6ed9eba1 + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar25 = uVar6 ^ uVar27 ^ uVar13 ^ (uVar28 >> 0x1f | uVar28 << 1);
  uVar3 = uVar25 >> 0x1f | uVar25 << 1;
  uVar30 = (uVar1 ^ (uVar23 >> 2 | uVar23 * 0x40000000) ^ uVar20) +
           uVar34 + (uVar25 >> 0x1f | uVar25 << 1) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar34 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar7 = uVar7 ^ uVar8 ^ uVar14 ^ (uVar26 >> 0x1f | uVar26 << 1);
  uVar4 = uVar7 >> 0x1f | uVar7 << 1;
  uVar23 = (uVar1 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar5) +
           (uVar7 >> 0x1f | uVar7 << 1) + 0x6ed9eba1 + (uVar23 >> 2 | uVar23 * 0x40000000) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar24 = uVar27 ^ uVar9 ^ (uVar31 >> 0x1f | uVar31 << 1) ^ (uVar21 >> 0x1f | uVar21 << 1);
  uVar32 = (uVar34 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar30) +
           uVar1 + (uVar24 >> 0x1f | uVar24 << 1) + 0x6ed9eba1 + (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar8 = uVar10 ^ uVar8 ^ (uVar2 >> 0x1f | uVar2 << 1) ^ (uVar25 >> 0x1f | uVar25 << 1);
  uVar1 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar6 = (uVar34 ^ (uVar30 >> 2 | uVar30 * 0x40000000) ^ uVar23) +
          (uVar8 >> 0x1f | uVar8 << 1) + 0x6ed9eba1 + (uVar20 >> 2 | uVar20 * 0x40000000) +
          (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar29 = uVar11 ^ uVar9 ^ (uVar29 >> 0x1f | uVar29 << 1) ^ (uVar7 >> 0x1f | uVar7 << 1);
  uVar23 = uVar29 >> 0x1f | uVar29 << 1;
  uVar20 = (uVar1 ^ (uVar30 >> 2 | uVar30 * 0x40000000) ^ uVar32) +
           uVar34 + (uVar29 >> 0x1f | uVar29 << 1) + 0x6ed9eba1 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar28 = uVar10 ^ uVar12 ^ (uVar28 >> 0x1f | uVar28 << 1) ^ (uVar24 >> 0x1f | uVar24 << 1);
  uVar34 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar5 = uVar28 >> 0x1f | uVar28 << 1;
  uVar6 = (uVar28 >> 0x1f | uVar28 << 1) + 0x6ed9eba1 + (uVar30 >> 2 | uVar30 * 0x40000000) +
          (uVar1 ^ (uVar32 >> 2 | uVar32 * 0x40000000) ^ uVar6) + (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar9 = uVar13 ^ uVar11 ^ (uVar26 >> 0x1f | uVar26 << 1) ^ (uVar8 >> 0x1f | uVar8 << 1);
  uVar27 = (uVar34 ^ (uVar32 >> 2 | uVar32 * 0x40000000) ^ uVar20) +
           uVar1 + (uVar9 >> 0x1f | uVar9 << 1) + 0x6ed9eba1 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar1 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar10 = uVar12 ^ uVar14 ^ (uVar21 >> 0x1f | uVar21 << 1) ^ (uVar29 >> 0x1f | uVar29 << 1);
  uVar12 = (uVar34 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar6) +
           (uVar10 >> 0x1f | uVar10 << 1) + 0x6ed9eba1 + (uVar32 >> 2 | uVar32 * 0x40000000) +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar25 = uVar13 ^ (uVar31 >> 0x1f | uVar31 << 1) ^ (uVar25 >> 0x1f | uVar25 << 1) ^
           (uVar28 >> 0x1f | uVar28 << 1);
  uVar6 = uVar25 >> 0x1f | uVar25 << 1;
  uVar13 = (uVar1 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar27) +
           uVar34 + (uVar25 >> 0x1f | uVar25 << 1) + 0x6ed9eba1 + (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar34 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar11 = uVar14 ^ (uVar2 >> 0x1f | uVar2 << 1) ^ (uVar7 >> 0x1f | uVar7 << 1) ^
           (uVar9 >> 0x1f | uVar9 << 1);
  uVar7 = uVar11 >> 0x1f | uVar11 << 1;
  uVar12 = (uVar1 ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^ uVar12) +
           (uVar11 >> 0x1f | uVar11 << 1) + 0x6ed9eba1 + (uVar20 >> 2 | uVar20 * 0x40000000) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar31 = uVar22 ^ (uVar31 >> 0x1f | uVar31 << 1) ^ (uVar24 >> 0x1f | uVar24 << 1) ^
           (uVar10 >> 0x1f | uVar10 << 1);
  uVar20 = (uVar34 ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^ uVar13) +
           uVar1 + (uVar31 >> 0x1f | uVar31 << 1) + 0x6ed9eba1 + (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar2 = uVar19 ^ (uVar2 >> 0x1f | uVar2 << 1) ^ (uVar8 >> 0x1f | uVar8 << 1) ^
          (uVar25 >> 0x1f | uVar25 << 1);
  uVar1 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar12 = (uVar34 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar12) +
           (uVar2 >> 0x1f | uVar2 << 1) + 0x6ed9eba1 + (uVar27 >> 2 | uVar27 * 0x40000000) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar30 = uVar22 ^ (uVar26 >> 0x1f | uVar26 << 1) ^ (uVar29 >> 0x1f | uVar29 << 1) ^
           (uVar11 >> 0x1f | uVar11 << 1);
  uVar22 = uVar30 >> 0x1f | uVar30 << 1;
  uVar27 = (uVar1 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar20) +
           uVar34 + (uVar30 >> 0x1f | uVar30 << 1) + 0x6ed9eba1 + (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar34 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar29 = uVar19 ^ (uVar21 >> 0x1f | uVar21 << 1) ^ (uVar28 >> 0x1f | uVar28 << 1) ^
           (uVar31 >> 0x1f | uVar31 << 1);
  uVar19 = uVar29 >> 0x1f | uVar29 << 1;
  uVar14 = (uVar1 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar12) +
           (uVar29 >> 0x1f | uVar29 << 1) + 0x6ed9eba1 + (uVar13 >> 2 | uVar13 * 0x40000000) +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar12 = uVar3 ^ (uVar26 >> 0x1f | uVar26 << 1) ^ (uVar9 >> 0x1f | uVar9 << 1) ^
           (uVar2 >> 0x1f | uVar2 << 1);
  uVar32 = (uVar34 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar27) +
           uVar1 + (uVar12 >> 0x1f | uVar12 << 1) + 0x6ed9eba1 + (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar1 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar13 = uVar4 ^ (uVar21 >> 0x1f | uVar21 << 1) ^ (uVar10 >> 0x1f | uVar10 << 1) ^
           (uVar30 >> 0x1f | uVar30 << 1);
  uVar26 = (uVar34 ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^ uVar14) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0x6ed9eba1 + (uVar20 >> 2 | uVar20 * 0x40000000) +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar35 = uVar3 ^ (uVar24 >> 0x1f | uVar24 << 1) ^ (uVar25 >> 0x1f | uVar25 << 1) ^
           (uVar29 >> 0x1f | uVar29 << 1);
  uVar3 = uVar35 >> 0x1f | uVar35 << 1;
  uVar14 = (uVar1 ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^ uVar32) +
           uVar34 + (uVar35 >> 0x1f | uVar35 << 1) + 0x6ed9eba1 + (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar21 = uVar4 ^ (uVar8 >> 0x1f | uVar8 << 1) ^ (uVar11 >> 0x1f | uVar11 << 1) ^
           (uVar12 >> 0x1f | uVar12 << 1);
  uVar34 = uVar21 >> 0x1f | uVar21 << 1;
  uVar11 = (uVar1 ^ (uVar32 >> 2 | uVar32 * 0x40000000) ^ uVar26) +
           (uVar21 >> 0x1f | uVar21 << 1) + 0x6ed9eba1 + (uVar27 >> 2 | uVar27 * 0x40000000) +
           (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar28 = uVar23 ^ (uVar24 >> 0x1f | uVar24 << 1) ^ (uVar31 >> 0x1f | uVar31 << 1) ^
           (uVar13 >> 0x1f | uVar13 << 1);
  uVar20 = ((uVar14 | uVar26 >> 2 | uVar26 * 0x40000000) & (uVar32 >> 2 | uVar32 * 0x40000000) |
           uVar14 & (uVar26 >> 2 | uVar26 * 0x40000000)) +
           uVar1 + (uVar28 >> 0x1f | uVar28 << 1) + 0x8f1bbcdc + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar24 = uVar5 ^ (uVar8 >> 0x1f | uVar8 << 1) ^ (uVar2 >> 0x1f | uVar2 << 1) ^
           (uVar35 >> 0x1f | uVar35 << 1);
  uVar8 = (uVar11 & (uVar14 >> 2 | uVar14 * 0x40000000) |
          (uVar11 | uVar14 >> 2 | uVar14 * 0x40000000) & (uVar26 >> 2 | uVar26 * 0x40000000)) +
          (uVar24 >> 0x1f | uVar24 << 1) + 0x8f1bbcdc + (uVar32 >> 2 | uVar32 * 0x40000000) +
          (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar30 = uVar23 ^ (uVar9 >> 0x1f | uVar9 << 1) ^ (uVar30 >> 0x1f | uVar30 << 1) ^
           (uVar21 >> 0x1f | uVar21 << 1);
  uVar1 = uVar30 >> 0x1f | uVar30 << 1;
  uVar32 = ((uVar20 | uVar11 >> 2 | uVar11 * 0x40000000) & (uVar14 >> 2 | uVar14 * 0x40000000) |
           uVar20 & (uVar11 >> 2 | uVar11 * 0x40000000)) +
           (uVar30 >> 0x1f | uVar30 << 1) + 0x8f1bbcdc + (uVar26 >> 2 | uVar26 * 0x40000000) +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar29 = uVar5 ^ (uVar10 >> 0x1f | uVar10 << 1) ^ (uVar29 >> 0x1f | uVar29 << 1) ^
           (uVar28 >> 0x1f | uVar28 << 1);
  uVar4 = uVar29 >> 0x1f | uVar29 << 1;
  uVar25 = ((uVar8 | uVar20 >> 2 | uVar20 * 0x40000000) & (uVar11 >> 2 | uVar11 * 0x40000000) |
           uVar8 & (uVar20 >> 2 | uVar20 * 0x40000000)) +
           (uVar29 >> 0x1f | uVar29 << 1) + 0x8f1bbcdc + (uVar14 >> 2 | uVar14 * 0x40000000) +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar14 = uVar6 ^ (uVar9 >> 0x1f | uVar9 << 1) ^ (uVar12 >> 0x1f | uVar12 << 1) ^
           (uVar24 >> 0x1f | uVar24 << 1);
  uVar33 = ((uVar32 | uVar8 >> 2 | uVar8 * 0x40000000) & (uVar20 >> 2 | uVar20 * 0x40000000) |
           uVar32 & (uVar8 >> 2 | uVar8 * 0x40000000)) +
           (uVar14 >> 0x1f | uVar14 << 1) + 0x8f1bbcdc + (uVar11 >> 2 | uVar11 * 0x40000000) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar26 = uVar7 ^ (uVar10 >> 0x1f | uVar10 << 1) ^ (uVar13 >> 0x1f | uVar13 << 1) ^
           (uVar30 >> 0x1f | uVar30 << 1);
  uVar10 = (uVar25 & (uVar32 >> 2 | uVar32 * 0x40000000) |
           (uVar25 | uVar32 >> 2 | uVar32 * 0x40000000) & (uVar8 >> 2 | uVar8 * 0x40000000)) +
           (uVar26 >> 0x1f | uVar26 << 1) + 0x8f1bbcdc + (uVar20 >> 2 | uVar20 * 0x40000000) +
           (uVar33 >> 0x1b | uVar33 * 0x20);
  uVar35 = uVar6 ^ (uVar31 >> 0x1f | uVar31 << 1) ^ (uVar35 >> 0x1f | uVar35 << 1) ^
           (uVar29 >> 0x1f | uVar29 << 1);
  uVar23 = uVar35 >> 0x1f | uVar35 << 1;
  uVar11 = ((uVar33 | uVar25 >> 2 | uVar25 * 0x40000000) & (uVar32 >> 2 | uVar32 * 0x40000000) |
           uVar33 & (uVar25 >> 2 | uVar25 * 0x40000000)) +
           (uVar35 >> 0x1f | uVar35 << 1) + 0x8f1bbcdc + (uVar8 >> 2 | uVar8 * 0x40000000) +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar27 = uVar7 ^ (uVar2 >> 0x1f | uVar2 << 1) ^ (uVar21 >> 0x1f | uVar21 << 1) ^
           (uVar14 >> 0x1f | uVar14 << 1);
  uVar5 = uVar27 >> 0x1f | uVar27 << 1;
  uVar6 = (uVar10 & (uVar33 >> 2 | uVar33 * 0x40000000) |
          (uVar10 | uVar33 >> 2 | uVar33 * 0x40000000) & (uVar25 >> 2 | uVar25 * 0x40000000)) +
          (uVar27 >> 0x1f | uVar27 << 1) + 0x8f1bbcdc + (uVar32 >> 2 | uVar32 * 0x40000000) +
          (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar8 = uVar22 ^ (uVar31 >> 0x1f | uVar31 << 1) ^ (uVar28 >> 0x1f | uVar28 << 1) ^
          (uVar26 >> 0x1f | uVar26 << 1);
  uVar31 = ((uVar11 | uVar10 >> 2 | uVar10 * 0x40000000) & (uVar33 >> 2 | uVar33 * 0x40000000) |
           uVar11 & (uVar10 >> 2 | uVar10 * 0x40000000)) +
           (uVar8 >> 0x1f | uVar8 << 1) + 0x8f1bbcdc + (uVar25 >> 2 | uVar25 * 0x40000000) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar9 = uVar19 ^ (uVar2 >> 0x1f | uVar2 << 1) ^ (uVar24 >> 0x1f | uVar24 << 1) ^
          (uVar35 >> 0x1f | uVar35 << 1);
  uVar21 = (uVar6 & (uVar11 >> 2 | uVar11 * 0x40000000) |
           (uVar6 | uVar11 >> 2 | uVar11 * 0x40000000) & (uVar10 >> 2 | uVar10 * 0x40000000)) +
           (uVar9 >> 0x1f | uVar9 << 1) + 0x8f1bbcdc + (uVar33 >> 2 | uVar33 * 0x40000000) +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar30 = uVar22 ^ (uVar12 >> 0x1f | uVar12 << 1) ^ (uVar30 >> 0x1f | uVar30 << 1) ^
           (uVar27 >> 0x1f | uVar27 << 1);
  uVar22 = uVar30 >> 0x1f | uVar30 << 1;
  uVar7 = ((uVar31 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar11 >> 2 | uVar11 * 0x40000000) |
          uVar31 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
          (uVar30 >> 0x1f | uVar30 << 1) + 0x8f1bbcdc + (uVar10 >> 2 | uVar10 * 0x40000000) +
          (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar25 = uVar19 ^ (uVar13 >> 0x1f | uVar13 << 1) ^ (uVar29 >> 0x1f | uVar29 << 1) ^
           (uVar8 >> 0x1f | uVar8 << 1);
  uVar19 = uVar25 >> 0x1f | uVar25 << 1;
  uVar20 = (uVar21 & (uVar31 >> 2 | uVar31 * 0x40000000) |
           (uVar21 | uVar31 >> 2 | uVar31 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000)) +
           (uVar25 >> 0x1f | uVar25 << 1) + 0x8f1bbcdc + (uVar11 >> 2 | uVar11 * 0x40000000) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar10 = uVar3 ^ (uVar12 >> 0x1f | uVar12 << 1) ^ (uVar14 >> 0x1f | uVar14 << 1) ^
           (uVar9 >> 0x1f | uVar9 << 1);
  uVar6 = ((uVar7 | uVar21 >> 2 | uVar21 * 0x40000000) & (uVar31 >> 2 | uVar31 * 0x40000000) |
          uVar7 & (uVar21 >> 2 | uVar21 * 0x40000000)) +
          (uVar10 >> 0x1f | uVar10 << 1) + 0x8f1bbcdc + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar11 = uVar34 ^ (uVar13 >> 0x1f | uVar13 << 1) ^ (uVar26 >> 0x1f | uVar26 << 1) ^
           (uVar30 >> 0x1f | uVar30 << 1);
  uVar13 = ((uVar20 | uVar7 >> 2 | uVar7 * 0x40000000) & (uVar21 >> 2 | uVar21 * 0x40000000) |
           uVar20 & (uVar7 >> 2 | uVar7 * 0x40000000)) +
           (uVar11 >> 0x1f | uVar11 << 1) + 0x8f1bbcdc + (uVar31 >> 2 | uVar31 * 0x40000000) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar33 = uVar3 ^ (uVar28 >> 0x1f | uVar28 << 1) ^ (uVar35 >> 0x1f | uVar35 << 1) ^
           (uVar25 >> 0x1f | uVar25 << 1);
  uVar3 = uVar33 >> 0x1f | uVar33 << 1;
  uVar21 = ((uVar6 | uVar20 >> 2 | uVar20 * 0x40000000) & (uVar7 >> 2 | uVar7 * 0x40000000) |
           uVar6 & (uVar20 >> 2 | uVar20 * 0x40000000)) +
           (uVar33 >> 0x1f | uVar33 << 1) + 0x8f1bbcdc + (uVar21 >> 2 | uVar21 * 0x40000000) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar31 = uVar34 ^ (uVar24 >> 0x1f | uVar24 << 1) ^ (uVar27 >> 0x1f | uVar27 << 1) ^
           (uVar10 >> 0x1f | uVar10 << 1);
  uVar34 = uVar31 >> 0x1f | uVar31 << 1;
  uVar32 = ((uVar13 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar20 >> 2 | uVar20 * 0x40000000) |
           uVar13 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
           (uVar31 >> 0x1f | uVar31 << 1) + 0x8f1bbcdc + (uVar7 >> 2 | uVar7 * 0x40000000) +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar2 = uVar1 ^ (uVar28 >> 0x1f | uVar28 << 1) ^ (uVar8 >> 0x1f | uVar8 << 1) ^
          (uVar11 >> 0x1f | uVar11 << 1);
  uVar28 = ((uVar21 | uVar13 >> 2 | uVar13 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000) |
           uVar21 & (uVar13 >> 2 | uVar13 * 0x40000000)) +
           (uVar2 >> 0x1f | uVar2 << 1) + 0x8f1bbcdc + (uVar20 >> 2 | uVar20 * 0x40000000) +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar12 = uVar4 ^ (uVar24 >> 0x1f | uVar24 << 1) ^ (uVar9 >> 0x1f | uVar9 << 1) ^
           (uVar33 >> 0x1f | uVar33 << 1);
  uVar7 = (uVar32 & (uVar21 >> 2 | uVar21 * 0x40000000) |
          (uVar32 | uVar21 >> 2 | uVar21 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000)) +
          (uVar12 >> 0x1f | uVar12 << 1) + 0x8f1bbcdc + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar29 = uVar1 ^ (uVar14 >> 0x1f | uVar14 << 1) ^ (uVar30 >> 0x1f | uVar30 << 1) ^
           (uVar31 >> 0x1f | uVar31 << 1);
  uVar1 = uVar29 >> 0x1f | uVar29 << 1;
  uVar20 = ((uVar28 | uVar32 >> 2 | uVar32 * 0x40000000) & (uVar21 >> 2 | uVar21 * 0x40000000) |
           uVar28 & (uVar32 >> 2 | uVar32 * 0x40000000)) +
           (uVar29 >> 0x1f | uVar29 << 1) + 0x8f1bbcdc + (uVar13 >> 2 | uVar13 * 0x40000000) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar27 = uVar4 ^ (uVar26 >> 0x1f | uVar26 << 1) ^ (uVar25 >> 0x1f | uVar25 << 1) ^
           (uVar2 >> 0x1f | uVar2 << 1);
  uVar4 = uVar27 >> 0x1f | uVar27 << 1;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar21 = (uVar7 & (uVar28 >> 2 | uVar28 * 0x40000000) |
           (uVar7 | uVar28 >> 2 | uVar28 * 0x40000000) & (uVar32 >> 2 | uVar32 * 0x40000000)) +
           (uVar27 >> 0x1f | uVar27 << 1) + 0x8f1bbcdc + (uVar21 >> 2 | uVar21 * 0x40000000) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar13 = uVar23 ^ (uVar14 >> 0x1f | uVar14 << 1) ^ (uVar10 >> 0x1f | uVar10 << 1) ^
           (uVar12 >> 0x1f | uVar12 << 1);
  uVar25 = (uVar6 ^ (uVar28 >> 2 | uVar28 * 0x40000000) ^ uVar20) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0xca62c1d6 + (uVar32 >> 2 | uVar32 * 0x40000000) +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar24 = uVar5 ^ (uVar26 >> 0x1f | uVar26 << 1) ^ (uVar11 >> 0x1f | uVar11 << 1) ^
           (uVar29 >> 0x1f | uVar29 << 1);
  uVar7 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar21 = (uVar6 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar21) +
           (uVar24 >> 0x1f | uVar24 << 1) + 0xca62c1d6 + (uVar28 >> 2 | uVar28 * 0x40000000) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar32 = uVar23 ^ (uVar8 >> 0x1f | uVar8 << 1) ^ (uVar33 >> 0x1f | uVar33 << 1) ^
           (uVar27 >> 0x1f | uVar27 << 1);
  uVar23 = uVar32 >> 0x1f | uVar32 << 1;
  uVar30 = (uVar7 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar25) +
           uVar6 + (uVar32 >> 0x1f | uVar32 << 1) + 0xca62c1d6 + (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar31 = uVar5 ^ (uVar9 >> 0x1f | uVar9 << 1) ^ (uVar31 >> 0x1f | uVar31 << 1) ^
           (uVar13 >> 0x1f | uVar13 << 1);
  uVar5 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar6 = uVar31 >> 0x1f | uVar31 << 1;
  uVar21 = (uVar7 ^ (uVar25 >> 2 | uVar25 * 0x40000000) ^ uVar21) +
           (uVar31 >> 0x1f | uVar31 << 1) + 0xca62c1d6 + (uVar20 >> 2 | uVar20 * 0x40000000) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar8 = uVar22 ^ (uVar8 >> 0x1f | uVar8 << 1) ^ (uVar2 >> 0x1f | uVar2 << 1) ^
          (uVar24 >> 0x1f | uVar24 << 1);
  uVar14 = (uVar5 ^ (uVar25 >> 2 | uVar25 * 0x40000000) ^ uVar30) +
           uVar7 + (uVar8 >> 0x1f | uVar8 << 1) + 0xca62c1d6 + (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar9 = uVar19 ^ (uVar9 >> 0x1f | uVar9 << 1) ^ (uVar12 >> 0x1f | uVar12 << 1) ^
          (uVar32 >> 0x1f | uVar32 << 1);
  uVar7 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar28 = uVar22 ^ (uVar10 >> 0x1f | uVar10 << 1) ^ (uVar29 >> 0x1f | uVar29 << 1) ^
           (uVar31 >> 0x1f | uVar31 << 1);
  uVar22 = (uVar5 ^ (uVar30 >> 2 | uVar30 * 0x40000000) ^ uVar21) +
           (uVar9 >> 0x1f | uVar9 << 1) + 0xca62c1d6 + (uVar25 >> 2 | uVar25 * 0x40000000) +
           (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar21 = (uVar7 ^ (uVar30 >> 2 | uVar30 * 0x40000000) ^ uVar14) +
           uVar5 + (uVar28 >> 0x1f | uVar28 << 1) + 0xca62c1d6 + (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar26 = uVar19 ^ (uVar11 >> 0x1f | uVar11 << 1) ^ (uVar27 >> 0x1f | uVar27 << 1) ^
           (uVar8 >> 0x1f | uVar8 << 1);
  uVar19 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar5 = (uVar7 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar22) +
          (uVar26 >> 0x1f | uVar26 << 1) + 0xca62c1d6 + (uVar30 >> 2 | uVar30 * 0x40000000) +
          (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar10 = uVar3 ^ (uVar10 >> 0x1f | uVar10 << 1) ^ (uVar13 >> 0x1f | uVar13 << 1) ^
           (uVar9 >> 0x1f | uVar9 << 1);
  uVar20 = (uVar19 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar21) +
           uVar7 + (uVar10 >> 0x1f | uVar10 << 1) + 0xca62c1d6 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar7 = uVar34 ^ (uVar11 >> 0x1f | uVar11 << 1) ^ (uVar24 >> 0x1f | uVar24 << 1) ^
          (uVar28 >> 0x1f | uVar28 << 1);
  uVar22 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar19 ^ (uVar21 >> 2 | uVar21 * 0x40000000) ^ uVar5) +
          (uVar7 >> 0x1f | uVar7 << 1) + 0xca62c1d6 + (uVar14 >> 2 | uVar14 * 0x40000000) +
          (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar3 = uVar3 ^ (uVar2 >> 0x1f | uVar2 << 1) ^ (uVar32 >> 0x1f | uVar32 << 1) ^
          (uVar26 >> 0x1f | uVar26 << 1);
  uVar14 = (uVar22 ^ (uVar21 >> 2 | uVar21 * 0x40000000) ^ uVar20) +
           uVar19 + (uVar3 >> 0x1f | uVar3 << 1) + 0xca62c1d6 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar34 = uVar34 ^ (uVar12 >> 0x1f | uVar12 << 1) ^ (uVar31 >> 0x1f | uVar31 << 1) ^
           (uVar10 >> 0x1f | uVar10 << 1);
  uVar19 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar22 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar5) +
          (uVar34 >> 0x1f | uVar34 << 1) + 0xca62c1d6 + (uVar21 >> 2 | uVar21 * 0x40000000) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar11 = uVar1 ^ (uVar2 >> 0x1f | uVar2 << 1) ^ (uVar8 >> 0x1f | uVar8 << 1) ^
           (uVar7 >> 0x1f | uVar7 << 1);
  uVar27 = (uVar19 ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^ uVar14) +
           uVar22 + (uVar11 >> 0x1f | uVar11 << 1) + 0xca62c1d6 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar21 = uVar4 ^ (uVar12 >> 0x1f | uVar12 << 1) ^ (uVar9 >> 0x1f | uVar9 << 1) ^
           (uVar3 >> 0x1f | uVar3 << 1);
  uVar22 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar19 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar5) +
          (uVar21 >> 0x1f | uVar21 << 1) + 0xca62c1d6 + (uVar20 >> 2 | uVar20 * 0x40000000) +
          (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar31 = uVar1 ^ (uVar13 >> 0x1f | uVar13 << 1) ^ (uVar28 >> 0x1f | uVar28 << 1) ^
           (uVar34 >> 0x1f | uVar34 << 1);
  uVar12 = (uVar22 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar27) +
           uVar19 + (uVar31 >> 0x1f | uVar31 << 1) + 0xca62c1d6 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar1 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar11 = uVar4 ^ (uVar24 >> 0x1f | uVar24 << 1) ^ (uVar26 >> 0x1f | uVar26 << 1) ^
           (uVar11 >> 0x1f | uVar11 << 1);
  uVar2 = (uVar22 ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^ uVar5) +
          (uVar11 >> 0x1f | uVar11 << 1) + 0xca62c1d6 + (uVar14 >> 2 | uVar14 * 0x40000000) +
          (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar5 = uVar23 ^ (uVar13 >> 0x1f | uVar13 << 1) ^ (uVar10 >> 0x1f | uVar10 << 1) ^
          (uVar21 >> 0x1f | uVar21 << 1);
  uVar22 = uVar22 + (uVar5 >> 0x1f | uVar5 << 1) + 0xca62c1d6 +
           (uVar1 ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^ uVar12) + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar4 = uVar6 ^ (uVar24 >> 0x1f | uVar24 << 1) ^ (uVar7 >> 0x1f | uVar7 << 1) ^
          (uVar31 >> 0x1f | uVar31 << 1);
  uVar19 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar4 = (uVar4 >> 0x1f | uVar4 << 1) + 0xca62c1d6 + (uVar27 >> 2 | uVar27 * 0x40000000) +
          (uVar1 ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^ uVar2) + (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar3 = uVar23 ^ (uVar8 >> 0x1f | uVar8 << 1) ^ (uVar3 >> 0x1f | uVar3 << 1) ^
          (uVar11 >> 0x1f | uVar11 << 1);
  uVar34 = uVar6 ^ (uVar9 >> 0x1f | uVar9 << 1) ^ (uVar34 >> 0x1f | uVar34 << 1) ^
           (uVar5 >> 0x1f | uVar5 << 1);
  uVar1 = uVar1 + (uVar3 >> 0x1f | uVar3 << 1) + 0xca62c1d6 +
          (uVar19 ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^ uVar22) + (uVar4 >> 0x1b | uVar4 * 0x20);
  *(uint *)(param_1 + 8) =
       (uVar19 ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^ uVar4) +
       uVar15 + 0xca62c1d6 + (uVar34 >> 0x1f | uVar34 << 1) + (uVar12 >> 2 | uVar12 * 0x40000000) +
       (uVar1 >> 0x1b | uVar1 * 0x20);
  *(uint *)(param_1 + 0xc) = uVar1 + uVar16;
  *(uint *)(param_1 + 0x10) = uVar17 + (uVar4 >> 2 | uVar4 * 0x40000000);
  *(uint *)(param_1 + 0x14) = uVar18 + (uVar22 >> 2 | uVar22 * 0x40000000);
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar19;
  return 0;
}
