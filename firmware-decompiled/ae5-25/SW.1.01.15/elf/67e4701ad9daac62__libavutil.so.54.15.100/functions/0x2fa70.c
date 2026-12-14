// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x428a2f98、0x71374491、0x200000。
// 名称：FUN_0002fa70
// 地址：0x2fa70
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_0002fa70(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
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
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;

  uVar11 = param_1[6];
  uVar1 = param_1[4];
  uVar12 = param_1[5];
  uVar31 = *param_1;
  uVar6 = param_1[1];
  uVar23 = param_1[2];
  uVar56 = *param_2;
  uVar2 = uVar56 << 0x18 | (uVar56 >> 8 & 0xff) << 0x10 | (uVar56 >> 0x10 & 0xff) << 8 |
          uVar56 >> 0x18;
  iVar8 = ((uVar1 >> 0xb | uVar1 << 0x15) ^ (uVar1 >> 6 | uVar1 << 0x1a) ^
          (uVar1 >> 0x19 | uVar1 << 7)) + param_1[7] + 0x428a2f98 +
          ((uVar12 ^ uVar11) & uVar1 ^ uVar11) + uVar2;
  uVar27 = param_1[3] + iVar8;
  uVar3 = ((uVar31 >> 0xd | uVar31 << 0x13) ^ (uVar31 >> 2 | uVar31 << 0x1e) ^
          (uVar31 >> 0x16 | uVar31 << 10)) + ((uVar23 | uVar6) & uVar31 | uVar23 & uVar6) + iVar8;
  uVar24 = param_2[1];
  uVar56 = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10;
  uVar13 = uVar56 | (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
  iVar8 = uVar13 + uVar11 + 0x71374491 + ((uVar1 ^ uVar12) & uVar27 ^ uVar12) +
          ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80));
  uVar9 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar31 | uVar6) & uVar3 | uVar31 & uVar6) + iVar8;
  uVar57 = uVar23 + iVar8;
  uVar32 = param_2[2];
  uVar5 = uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10;
  uVar33 = uVar5 | (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18;
  iVar8 = uVar12 + 0xb5c0fbcf + uVar33 + ((uVar1 ^ uVar27) & uVar57 ^ uVar1) +
          ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80));
  uVar14 = ((uVar31 | uVar3) & uVar9 | uVar31 & uVar3) +
           ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + iVar8;
  uVar58 = uVar6 + iVar8;
  uVar34 = param_2[3];
  uVar37 = uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10;
  uVar38 = uVar37 | (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18;
  iVar8 = uVar1 + 0xe9b5dba5 + uVar38 + ((uVar27 ^ uVar57) & uVar58 ^ uVar27) +
          ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80));
  uVar54 = param_2[4];
  uVar39 = uVar31 + iVar8;
  uVar48 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
           (uVar14 >> 0x16 | uVar14 * 0x400)) + ((uVar3 | uVar9) & uVar14 | uVar3 & uVar9) + iVar8;
  uVar21 = uVar54 << 0x18 | (uVar54 >> 8 & 0xff) << 0x10;
  uVar43 = uVar21 | (uVar54 >> 0x10 & 0xff) << 8 | uVar54 >> 0x18;
  iVar8 = uVar27 + uVar43 + 0x3956c25b + ((uVar57 ^ uVar58) & uVar39 ^ uVar57) +
          ((uVar39 >> 0xb | uVar39 * 0x200000) ^ (uVar39 >> 6 | uVar39 * 0x4000000) ^
          (uVar39 >> 0x19 | uVar39 * 0x80));
  uVar50 = param_2[5];
  uVar3 = uVar3 + iVar8;
  uVar44 = ((uVar48 >> 0xd | uVar48 * 0x80000) ^ (uVar48 >> 2 | uVar48 * 0x40000000) ^
           (uVar48 >> 0x16 | uVar48 * 0x400)) + ((uVar9 | uVar14) & uVar48 | uVar9 & uVar14) + iVar8
  ;
  uVar22 = uVar50 << 0x18 | (uVar50 >> 8 & 0xff) << 0x10;
  uVar51 = uVar22 | (uVar50 >> 0x10 & 0xff) << 8 | uVar50 >> 0x18;
  iVar8 = uVar57 + uVar51 + 0x59f111f1 + ((uVar58 ^ uVar39) & uVar3 ^ uVar58) +
          ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80));
  uVar28 = param_2[6];
  uVar9 = uVar9 + iVar8;
  uVar27 = uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10;
  uVar29 = uVar27 | (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18;
  uVar57 = ((uVar44 >> 0xd | uVar44 * 0x80000) ^ (uVar44 >> 2 | uVar44 * 0x40000000) ^
           (uVar44 >> 0x16 | uVar44 * 0x400)) + ((uVar14 | uVar48) & uVar44 | uVar14 & uVar48) +
           iVar8;
  iVar8 = uVar58 + uVar29 + 0x923f82a4 + ((uVar39 ^ uVar3) & uVar9 ^ uVar39) +
          ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80));
  uVar52 = param_2[7];
  uVar14 = uVar14 + iVar8;
  uVar58 = ((uVar57 >> 0xd | uVar57 * 0x80000) ^ (uVar57 >> 2 | uVar57 * 0x40000000) ^
           (uVar57 >> 0x16 | uVar57 * 0x400)) + ((uVar48 | uVar44) & uVar57 | uVar48 & uVar44) +
           iVar8;
  uVar26 = uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10;
  uVar59 = uVar26 | (uVar52 >> 0x10 & 0xff) << 8 | uVar52 >> 0x18;
  uVar15 = param_2[8];
  iVar8 = uVar39 + uVar59 + 0xab1c5ed5 + ((uVar3 ^ uVar9) & uVar14 ^ uVar3) +
          ((uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 6 | uVar14 * 0x4000000) ^
          (uVar14 >> 0x19 | uVar14 * 0x80));
  uVar39 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10;
  uVar16 = uVar39 | (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
  uVar30 = ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + ((uVar44 | uVar57) & uVar58 | uVar44 & uVar57) +
           iVar8;
  uVar48 = uVar48 + iVar8;
  iVar8 = uVar3 + uVar16 + 0xd807aa98 + ((uVar9 ^ uVar14) & uVar48 ^ uVar9) +
          ((uVar48 >> 0xb | uVar48 * 0x200000) ^ (uVar48 >> 6 | uVar48 * 0x4000000) ^
          (uVar48 >> 0x19 | uVar48 * 0x80));
  uVar60 = param_2[9];
  uVar44 = uVar44 + iVar8;
  uVar25 = iVar8 + ((uVar30 >> 0xd | uVar30 * 0x80000) ^ (uVar30 >> 2 | uVar30 * 0x40000000) ^
                   (uVar30 >> 0x16 | uVar30 * 0x400)) +
                   ((uVar57 | uVar58) & uVar30 | uVar57 & uVar58);
  uVar46 = uVar60 << 0x18 | (uVar60 >> 8 & 0xff) << 0x10;
  uVar61 = uVar46 | (uVar60 >> 0x10 & 0xff) << 8 | uVar60 >> 0x18;
  iVar8 = uVar9 + uVar61 + 0x12835b01 + ((uVar14 ^ uVar48) & uVar44 ^ uVar14) +
          ((uVar44 >> 0xb | uVar44 * 0x200000) ^ (uVar44 >> 6 | uVar44 * 0x4000000) ^
          (uVar44 >> 0x19 | uVar44 * 0x80));
  uVar62 = param_2[10];
  uVar57 = uVar57 + iVar8;
  uVar10 = iVar8 + ((uVar25 >> 0xd | uVar25 * 0x80000) ^ (uVar25 >> 2 | uVar25 * 0x40000000) ^
                   (uVar25 >> 0x16 | uVar25 * 0x400)) +
                   ((uVar58 | uVar30) & uVar25 | uVar58 & uVar30);
  uVar47 = uVar62 << 0x18 | (uVar62 >> 8 & 0xff) << 0x10;
  uVar63 = uVar47 | (uVar62 >> 0x10 & 0xff) << 8 | uVar62 >> 0x18;
  uVar40 = param_2[0xb];
  iVar8 = uVar63 + 0x243185be + uVar14 + ((uVar48 ^ uVar44) & uVar57 ^ uVar48) +
          ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar4 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
          (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar30 | uVar25) & uVar10 | uVar30 & uVar25) +
          iVar8;
  uVar3 = uVar40 << 0x18 | (uVar40 >> 8 & 0xff) << 0x10;
  uVar17 = uVar3 | (uVar40 >> 0x10 & 0xff) << 8 | uVar40 >> 0x18;
  uVar18 = param_2[0xc];
  iVar8 = uVar48 + uVar17 + 0x550c7dc3 + ((uVar44 ^ uVar57) & uVar58 ^ uVar44) +
          ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80));
  uVar30 = uVar30 + iVar8;
  uVar55 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
           (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar25 | uVar10) & uVar4 | uVar25 & uVar10) + iVar8;
  uVar14 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10;
  uVar19 = uVar14 | (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18;
  uVar41 = param_2[0xd];
  iVar8 = uVar44 + uVar19 + 0x72be5d74 + ((uVar57 ^ uVar58) & uVar30 ^ uVar57) +
          ((uVar30 >> 0xb | uVar30 * 0x200000) ^ (uVar30 >> 6 | uVar30 * 0x4000000) ^
          (uVar30 >> 0x19 | uVar30 * 0x80));
  uVar9 = uVar41 << 0x18 | (uVar41 >> 8 & 0xff) << 0x10;
  uVar20 = uVar9 | (uVar41 >> 0x10 & 0xff) << 8 | uVar41 >> 0x18;
  uVar25 = uVar25 + iVar8;
  uVar53 = ((uVar55 >> 0xd | uVar55 * 0x80000) ^ (uVar55 >> 2 | uVar55 * 0x40000000) ^
           (uVar55 >> 0x16 | uVar55 * 0x400)) + ((uVar10 | uVar4) & uVar55 | uVar10 & uVar4) + iVar8
  ;
  iVar8 = ((uVar25 >> 0xb | uVar25 * 0x200000) ^ (uVar25 >> 6 | uVar25 * 0x4000000) ^
          (uVar25 >> 0x19 | uVar25 * 0x80)) +
          uVar57 + uVar20 + 0x80deb1fe + ((uVar58 ^ uVar30) & uVar25 ^ uVar58);
  uVar35 = param_2[0xe];
  uVar57 = uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10;
  uVar48 = uVar57 | (uVar35 >> 0x10 & 0xff) << 8;
  uVar36 = uVar48 | uVar35 >> 0x18;
  uVar10 = uVar10 + iVar8;
  uVar49 = ((uVar53 >> 0xd | uVar53 * 0x80000) ^ (uVar53 >> 2 | uVar53 * 0x40000000) ^
           (uVar53 >> 0x16 | uVar53 * 0x400)) + ((uVar4 | uVar55) & uVar53 | uVar4 & uVar55) + iVar8
  ;
  iVar8 = ((uVar30 ^ uVar25) & uVar10 ^ uVar30) + uVar36 + 0x9bdc06a7 + uVar58 +
          ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80));
  uVar7 = param_2[0xf];
  uVar4 = uVar4 + iVar8;
  uVar44 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10;
  uVar58 = uVar44 | (uVar7 >> 0x10 & 0xff) << 8;
  uVar42 = uVar58 | uVar7 >> 0x18;
  uVar45 = ((uVar55 | uVar53) & uVar49 | uVar55 & uVar53) +
           ((uVar49 >> 0xd | uVar49 * 0x80000) ^ (uVar49 >> 2 | uVar49 * 0x40000000) ^
           (uVar49 >> 0x16 | uVar49 * 0x400)) + iVar8;
  iVar8 = ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80)) +
          ((uVar25 ^ uVar10) & uVar4 ^ uVar25) + uVar42 + 0xc19bf174 + uVar30;
  uVar55 = uVar55 + iVar8;
  uVar24 = ((uVar57 >> 0x13 | uVar36 << 0xd) ^ (uVar57 >> 0x11 | uVar36 << 0xf) ^ uVar48 >> 10) +
           ((uVar56 >> 0x12 | uVar13 << 0xe) ^ (uVar13 >> 7 | (uVar24 >> 0x18) << 0x19) ^
           uVar13 >> 3) + uVar61 + uVar2;
  uVar64 = ((uVar53 | uVar49) & uVar45 | uVar53 & uVar49) +
           ((uVar45 >> 0xd | uVar45 * 0x80000) ^ (uVar45 >> 2 | uVar45 * 0x40000000) ^
           (uVar45 >> 0x16 | uVar45 * 0x400)) + iVar8;
  iVar8 = ((uVar10 ^ uVar4) & uVar55 ^ uVar10) + uVar24 + 0xe49b69c1 + uVar25 +
          ((uVar55 >> 0xb | uVar55 * 0x200000) ^ (uVar55 >> 6 | uVar55 * 0x4000000) ^
          (uVar55 >> 0x19 | uVar55 * 0x80));
  uVar2 = ((uVar5 >> 0x12 | uVar33 << 0xe) ^ (uVar33 >> 7 | (uVar32 >> 0x18) << 0x19) ^ uVar33 >> 3)
          + uVar63 + uVar13 +
          ((uVar44 >> 0x13 | uVar42 << 0xd) ^ (uVar44 >> 0x11 | uVar42 << 0xf) ^ uVar58 >> 10);
  uVar53 = uVar53 + iVar8;
  uVar30 = ((uVar64 >> 0xd | uVar64 * 0x80000) ^ (uVar64 >> 2 | uVar64 * 0x40000000) ^
           (uVar64 >> 0x16 | uVar64 * 0x400)) + ((uVar49 | uVar45) & uVar64 | uVar49 & uVar45) +
           iVar8;
  iVar8 = ((uVar4 ^ uVar55) & uVar53 ^ uVar4) + uVar2 + 0xefbe4786 + uVar10 +
          ((uVar53 >> 0xb | uVar53 * 0x200000) ^ (uVar53 >> 6 | uVar53 * 0x4000000) ^
          (uVar53 >> 0x19 | uVar53 * 0x80));
  uVar49 = uVar49 + iVar8;
  uVar13 = (uVar45 & uVar64 | (uVar45 | uVar64) & uVar30) +
           ((uVar30 >> 0xd | uVar30 * 0x80000) ^ (uVar30 >> 2 | uVar30 * 0x40000000) ^
           (uVar30 >> 0x16 | uVar30 * 0x400)) + iVar8;
  uVar48 = ((uVar37 >> 0x12 | uVar38 << 0xe) ^ (uVar38 >> 7 | (uVar34 >> 0x18) << 0x19) ^
           uVar38 >> 3) + uVar17 + uVar33 +
           ((uVar24 >> 0x13 | uVar24 * 0x2000) ^ (uVar24 >> 0x11 | uVar24 * 0x8000) ^ uVar24 >> 10);
  iVar8 = ((uVar55 ^ uVar53) & uVar49 ^ uVar55) + uVar4 + uVar48 + 0xfc19dc6 +
          ((uVar49 >> 0xb | uVar49 * 0x200000) ^ (uVar49 >> 6 | uVar49 * 0x4000000) ^
          (uVar49 >> 0x19 | uVar49 * 0x80));
  uVar45 = uVar45 + iVar8;
  uVar37 = ((uVar13 >> 0xd | uVar13 * 0x80000) ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^
           (uVar13 >> 0x16 | uVar13 * 0x400)) + ((uVar64 | uVar30) & uVar13 | uVar64 & uVar30) +
           iVar8;
  uVar56 = ((uVar21 >> 0x12 | uVar43 << 0xe) ^ (uVar43 >> 7 | (uVar54 >> 0x18) << 0x19) ^
           uVar43 >> 3) + uVar19 + uVar38 +
           ((uVar2 >> 0x13 | uVar2 * 0x2000) ^ (uVar2 >> 0x11 | uVar2 * 0x8000) ^ uVar2 >> 10);
  iVar8 = ((uVar53 ^ uVar49) & uVar45 ^ uVar53) + uVar55 + uVar56 + 0x240ca1cc +
          ((uVar45 >> 0xb | uVar45 * 0x200000) ^ (uVar45 >> 6 | uVar45 * 0x4000000) ^
          (uVar45 >> 0x19 | uVar45 * 0x80));
  uVar64 = uVar64 + iVar8;
  uVar21 = (uVar30 & uVar13 | (uVar30 | uVar13) & uVar37) +
           ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + iVar8;
  uVar4 = ((uVar22 >> 0x12 | uVar51 << 0xe) ^ (uVar51 >> 7 | (uVar50 >> 0x18) << 0x19) ^ uVar51 >> 3
          ) + uVar20 + uVar43 +
          ((uVar48 >> 0x13 | uVar48 * 0x2000) ^ (uVar48 >> 0x11 | uVar48 * 0x8000) ^ uVar48 >> 10);
  iVar8 = ((uVar49 ^ uVar45) & uVar64 ^ uVar49) + uVar53 + uVar4 + 0x2de92c6f +
          ((uVar64 >> 0xb | uVar64 * 0x200000) ^ (uVar64 >> 6 | uVar64 * 0x4000000) ^
          (uVar64 >> 0x19 | uVar64 * 0x80));
  uVar30 = uVar30 + iVar8;
  uVar10 = ((uVar21 >> 0xd | uVar21 * 0x80000) ^ (uVar21 >> 2 | uVar21 * 0x40000000) ^
           (uVar21 >> 0x16 | uVar21 * 0x400)) + ((uVar13 | uVar37) & uVar21 | uVar13 & uVar37) +
           iVar8;
  uVar28 = ((uVar56 >> 0x13 | uVar56 * 0x2000) ^ (uVar56 >> 0x11 | uVar56 * 0x8000) ^ uVar56 >> 10)
           + ((uVar27 >> 0x12 | uVar29 << 0xe) ^ (uVar29 >> 7 | (uVar28 >> 0x18) << 0x19) ^
             uVar29 >> 3) + uVar51 + uVar36;
  iVar8 = ((uVar45 ^ uVar64) & uVar30 ^ uVar45) + uVar28 + 0x4a7484aa + uVar49 +
          ((uVar30 >> 0xb | uVar30 * 0x200000) ^ (uVar30 >> 6 | uVar30 * 0x4000000) ^
          (uVar30 >> 0x19 | uVar30 * 0x80));
  uVar5 = ((uVar37 | uVar21) & uVar10 | uVar37 & uVar21) +
          ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
          (uVar10 >> 0x16 | uVar10 * 0x400)) + iVar8;
  uVar13 = uVar13 + iVar8;
  uVar25 = ((uVar26 >> 0x12 | uVar59 << 0xe) ^ (uVar59 >> 7 | (uVar52 >> 0x18) << 0x19) ^
           uVar59 >> 3) + uVar42 + uVar29 +
           ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10);
  iVar8 = ((uVar64 ^ uVar30) & uVar13 ^ uVar64) + uVar25 + 0x5cb0a9dc + uVar45 +
          ((uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 6 | uVar13 * 0x4000000) ^
          (uVar13 >> 0x19 | uVar13 * 0x80));
  uVar27 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
           (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar21 | uVar10) & uVar5 | uVar21 & uVar10) + iVar8;
  uVar15 = ((uVar39 >> 0x12 | uVar16 << 0xe) ^ (uVar16 >> 7 | (uVar15 >> 0x18) << 0x19) ^
           uVar16 >> 3) + uVar59 + uVar24 +
           ((uVar28 >> 0x13 | uVar28 * 0x2000) ^ (uVar28 >> 0x11 | uVar28 * 0x8000) ^ uVar28 >> 10);
  uVar37 = uVar37 + iVar8;
  iVar8 = ((uVar30 ^ uVar13) & uVar37 ^ uVar30) + uVar15 + 0x76f988da + uVar64 +
          ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80));
  uVar58 = ((uVar10 | uVar5) & uVar27 | uVar10 & uVar5) +
           ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x16 | uVar27 * 0x400)) + iVar8;
  uVar21 = uVar21 + iVar8;
  uVar32 = ((uVar46 >> 0x12 | uVar61 << 0xe) ^ (uVar61 >> 7 | (uVar60 >> 0x18) << 0x19) ^
           uVar61 >> 3) + uVar16 + uVar2 +
           ((uVar25 >> 0x13 | uVar25 * 0x2000) ^ (uVar25 >> 0x11 | uVar25 * 0x8000) ^ uVar25 >> 10);
  iVar8 = ((uVar13 ^ uVar37) & uVar21 ^ uVar13) + uVar32 + 0x983e5152 + uVar30 +
          ((uVar21 >> 0xb | uVar21 * 0x200000) ^ (uVar21 >> 6 | uVar21 * 0x4000000) ^
          (uVar21 >> 0x19 | uVar21 * 0x80));
  uVar10 = uVar10 + iVar8;
  uVar22 = ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + ((uVar5 | uVar27) & uVar58 | uVar5 & uVar27) + iVar8
  ;
  uVar16 = ((uVar47 >> 0x12 | uVar63 << 0xe) ^ (uVar63 >> 7 | (uVar62 >> 0x18) << 0x19) ^
           uVar63 >> 3) + uVar61 + uVar48 +
           ((uVar15 >> 0x13 | uVar15 * 0x2000) ^ (uVar15 >> 0x11 | uVar15 * 0x8000) ^ uVar15 >> 10);
  iVar8 = ((uVar37 ^ uVar21) & uVar10 ^ uVar37) + uVar16 + 0xa831c66d + uVar13 +
          ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80));
  uVar5 = uVar5 + iVar8;
  uVar29 = ((uVar3 >> 0x12 | uVar17 << 0xe) ^ (uVar17 >> 7 | (uVar40 >> 0x18) << 0x19) ^ uVar17 >> 3
           ) + uVar63 + uVar56 +
           ((uVar32 >> 0x13 | uVar32 * 0x2000) ^ (uVar32 >> 0x11 | uVar32 * 0x8000) ^ uVar32 >> 10);
  uVar26 = ((uVar27 | uVar58) & uVar22 | uVar27 & uVar58) +
           ((uVar22 >> 0xd | uVar22 * 0x80000) ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^
           (uVar22 >> 0x16 | uVar22 * 0x400)) + iVar8;
  iVar8 = ((uVar21 ^ uVar10) & uVar5 ^ uVar21) + uVar29 + 0xb00327c8 + uVar37 +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar27 = uVar27 + iVar8;
  uVar37 = ((uVar26 >> 0xd | uVar26 * 0x80000) ^ (uVar26 >> 2 | uVar26 * 0x40000000) ^
           (uVar26 >> 0x16 | uVar26 * 0x400)) + ((uVar58 | uVar22) & uVar26 | uVar58 & uVar22) +
           iVar8;
  uVar13 = ((uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^ uVar16 >> 10)
           + ((uVar14 >> 0x12 | uVar19 << 0xe) ^ (uVar19 >> 7 | (uVar18 >> 0x18) << 0x19) ^
             uVar19 >> 3) + uVar17 + uVar4;
  iVar8 = ((uVar10 ^ uVar5) & uVar27 ^ uVar10) + uVar13 + 0xbf597fc7 + uVar21 +
          ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar39 = ((uVar22 | uVar26) & uVar37 | uVar22 & uVar26) +
           ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + iVar8;
  uVar21 = ((uVar9 >> 0x12 | uVar20 << 0xe) ^ (uVar20 >> 7 | (uVar41 >> 0x18) << 0x19) ^ uVar20 >> 3
           ) + uVar19 + uVar28 +
           ((uVar29 >> 0x13 | uVar29 * 0x2000) ^ (uVar29 >> 0x11 | uVar29 * 0x8000) ^ uVar29 >> 10);
  iVar8 = ((uVar5 ^ uVar27) & uVar58 ^ uVar5) + uVar21 + 0xc6e00bf3 + uVar10 +
          ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80));
  uVar22 = uVar22 + iVar8;
  uVar3 = ((uVar39 >> 0xd | uVar39 * 0x80000) ^ (uVar39 >> 2 | uVar39 * 0x40000000) ^
          (uVar39 >> 0x16 | uVar39 * 0x400)) + ((uVar26 | uVar37) & uVar39 | uVar26 & uVar37) +
          iVar8;
  uVar18 = ((uVar57 >> 0x12 | uVar36 << 0xe) ^ (uVar36 >> 7 | (uVar35 >> 0x18) << 0x19) ^
           uVar36 >> 3) + uVar20 + uVar25 +
           ((uVar13 >> 0x13 | uVar13 * 0x2000) ^ (uVar13 >> 0x11 | uVar13 * 0x8000) ^ uVar13 >> 10);
  iVar8 = ((uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 6 | uVar22 * 0x4000000) ^
          (uVar22 >> 0x19 | uVar22 * 0x80)) +
          ((uVar27 ^ uVar58) & uVar22 ^ uVar27) + uVar5 + uVar18 + 0xd5a79147;
  uVar26 = uVar26 + iVar8;
  uVar19 = ((uVar44 >> 0x12 | uVar42 << 0xe) ^ (uVar42 >> 7 | (uVar7 >> 0x18) << 0x19) ^ uVar42 >> 3
           ) + uVar36 + uVar15 +
           ((uVar21 >> 0x13 | uVar21 * 0x2000) ^ (uVar21 >> 0x11 | uVar21 * 0x8000) ^ uVar21 >> 10);
  uVar5 = iVar8 + ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
                  (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar37 | uVar39) & uVar3 | uVar37 & uVar39);
  iVar8 = ((uVar58 ^ uVar22) & uVar26 ^ uVar58) + uVar27 + uVar19 + 0x6ca6351 +
          ((uVar26 >> 0xb | uVar26 * 0x200000) ^ (uVar26 >> 6 | uVar26 * 0x4000000) ^
          (uVar26 >> 0x19 | uVar26 * 0x80));
  uVar37 = uVar37 + iVar8;
  uVar7 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar39 | uVar3) & uVar5 | uVar39 & uVar3) + iVar8;
  uVar14 = ((uVar24 >> 0x12 | uVar24 * 0x4000) ^ (uVar24 >> 7 | uVar24 * 0x2000000) ^ uVar24 >> 3) +
           uVar42 + uVar32 +
           ((uVar18 >> 0x13 | uVar18 * 0x2000) ^ (uVar18 >> 0x11 | uVar18 * 0x8000) ^ uVar18 >> 10);
  iVar8 = ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80)) +
          uVar58 + uVar14 + 0x14292967 + ((uVar22 ^ uVar26) & uVar37 ^ uVar22);
  uVar39 = uVar39 + iVar8;
  uVar44 = iVar8 + ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
                   (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar3 | uVar5) & uVar7 | uVar3 & uVar5);
  uVar9 = ((uVar2 >> 0x12 | uVar2 * 0x4000) ^ (uVar2 >> 7 | uVar2 * 0x2000000) ^ uVar2 >> 3) +
          uVar24 + uVar16 +
          ((uVar19 >> 0x13 | uVar19 * 0x2000) ^ (uVar19 >> 0x11 | uVar19 * 0x8000) ^ uVar19 >> 10);
  iVar8 = uVar9 + 0x27b70a85 + uVar22 + ((uVar26 ^ uVar37) & uVar39 ^ uVar26) +
          ((uVar39 >> 0xb | uVar39 * 0x200000) ^ (uVar39 >> 6 | uVar39 * 0x4000000) ^
          (uVar39 >> 0x19 | uVar39 * 0x80));
  uVar3 = uVar3 + iVar8;
  uVar57 = ((uVar5 | uVar7) & uVar44 | uVar5 & uVar7) +
           ((uVar44 >> 0xd | uVar44 * 0x80000) ^ (uVar44 >> 2 | uVar44 * 0x40000000) ^
           (uVar44 >> 0x16 | uVar44 * 0x400)) + iVar8;
  uVar20 = ((uVar48 >> 0x12 | uVar48 * 0x4000) ^ (uVar48 >> 7 | uVar48 * 0x2000000) ^ uVar48 >> 3) +
           uVar2 + uVar29 +
           ((uVar14 >> 0x13 | uVar14 * 0x2000) ^ (uVar14 >> 0x11 | uVar14 * 0x8000) ^ uVar14 >> 10);
  iVar8 = ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80)) +
          uVar26 + uVar20 + 0x2e1b2138 + ((uVar37 ^ uVar39) & uVar3 ^ uVar37);
  uVar5 = uVar5 + iVar8;
  uVar10 = iVar8 + ((uVar57 >> 0xd | uVar57 * 0x80000) ^ (uVar57 >> 2 | uVar57 * 0x40000000) ^
                   (uVar57 >> 0x16 | uVar57 * 0x400)) + ((uVar7 | uVar44) & uVar57 | uVar7 & uVar44)
  ;
  uVar22 = ((uVar56 >> 0x12 | uVar56 * 0x4000) ^ (uVar56 >> 7 | uVar56 * 0x2000000) ^ uVar56 >> 3) +
           uVar48 + uVar13 +
           ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^ uVar9 >> 10);
  iVar8 = uVar37 + uVar22 + 0x4d2c6dfc + ((uVar3 ^ uVar39) & uVar5 ^ uVar39) +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar58 = ((uVar44 | uVar57) & uVar10 | uVar44 & uVar57) +
           ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
           (uVar10 >> 0x16 | uVar10 * 0x400)) + iVar8;
  uVar7 = uVar7 + iVar8;
  uVar26 = ((uVar4 >> 0x12 | uVar4 * 0x4000) ^ (uVar4 >> 7 | uVar4 * 0x2000000) ^ uVar4 >> 3) +
           uVar56 + uVar21 +
           ((uVar20 >> 0x13 | uVar20 * 0x2000) ^ (uVar20 >> 0x11 | uVar20 * 0x8000) ^ uVar20 >> 10);
  iVar8 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80)) +
          uVar39 + uVar26 + 0x53380d13 + ((uVar3 ^ uVar5) & uVar7 ^ uVar3);
  uVar37 = ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + ((uVar57 | uVar10) & uVar58 | uVar57 & uVar10) +
           iVar8;
  uVar44 = uVar44 + iVar8;
  uVar56 = ((uVar28 >> 0x12 | uVar28 * 0x4000) ^ (uVar28 >> 7 | uVar28 * 0x2000000) ^ uVar28 >> 3) +
           uVar4 + uVar18 +
           ((uVar22 >> 0x13 | uVar22 * 0x2000) ^ (uVar22 >> 0x11 | uVar22 * 0x8000) ^ uVar22 >> 10);
  iVar8 = uVar3 + uVar56 + 0x650a7354 + ((uVar5 ^ uVar7) & uVar44 ^ uVar5) +
          ((uVar44 >> 0xb | uVar44 * 0x200000) ^ (uVar44 >> 6 | uVar44 * 0x4000000) ^
          (uVar44 >> 0x19 | uVar44 * 0x80));
  uVar57 = uVar57 + iVar8;
  uVar27 = (uVar10 & uVar58 | (uVar10 | uVar58) & uVar37) +
           ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + iVar8;
  uVar46 = ((uVar25 >> 0x12 | uVar25 * 0x4000) ^ (uVar25 >> 7 | uVar25 * 0x2000000) ^ uVar25 >> 3) +
           uVar28 + uVar19 +
           ((uVar26 >> 0x13 | uVar26 * 0x2000) ^ (uVar26 >> 0x11 | uVar26 * 0x8000) ^ uVar26 >> 10);
  iVar8 = ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80)) +
          uVar5 + uVar46 + 0x766a0abb + ((uVar7 ^ uVar44) & uVar57 ^ uVar7);
  uVar10 = uVar10 + iVar8;
  uVar5 = iVar8 + ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
                  (uVar27 >> 0x16 | uVar27 * 0x400)) +
                  ((uVar58 | uVar37) & uVar27 | uVar58 & uVar37);
  uVar47 = ((uVar56 >> 0x13 | uVar56 * 0x2000) ^ (uVar56 >> 0x11 | uVar56 * 0x8000) ^ uVar56 >> 10)
           + ((uVar15 >> 0x12 | uVar15 * 0x4000) ^ (uVar15 >> 7 | uVar15 * 0x2000000) ^ uVar15 >> 3)
             + uVar25 + uVar14;
  iVar8 = uVar7 + uVar47 + 0x81c2c92e + ((uVar44 ^ uVar57) & uVar10 ^ uVar44) +
          ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar2 = ((uVar46 >> 0x13 | uVar46 * 0x2000) ^ (uVar46 >> 0x11 | uVar46 * 0x8000) ^ uVar46 >> 10) +
          ((uVar32 >> 0x12 | uVar32 * 0x4000) ^ (uVar32 >> 7 | uVar32 * 0x2000000) ^ uVar32 >> 3) +
          uVar15 + uVar9;
  uVar15 = iVar8 + ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                   (uVar5 >> 0x16 | uVar5 * 0x400)) + (uVar37 & uVar27 | (uVar37 | uVar27) & uVar5);
  iVar8 = ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80)) +
          uVar44 + uVar2 + 0x92722c85 + ((uVar57 ^ uVar10) & uVar58 ^ uVar57);
  uVar48 = ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
           (uVar15 >> 0x16 | uVar15 * 0x400)) + (uVar5 & uVar27 | (uVar27 | uVar5) & uVar15) + iVar8
  ;
  uVar37 = uVar37 + iVar8;
  uVar4 = ((uVar47 >> 0x13 | uVar47 * 0x2000) ^ (uVar47 >> 0x11 | uVar47 * 0x8000) ^ uVar47 >> 10) +
          ((uVar16 >> 0x12 | uVar16 * 0x4000) ^ (uVar16 >> 7 | uVar16 * 0x2000000) ^ uVar16 >> 3) +
          uVar32 + uVar20;
  iVar8 = uVar57 + uVar4 + 0xa2bfe8a1 + ((uVar10 ^ uVar58) & uVar37 ^ uVar10) +
          ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80));
  uVar27 = uVar27 + iVar8;
  uVar16 = ((uVar29 >> 0x12 | uVar29 * 0x4000) ^ (uVar29 >> 7 | uVar29 * 0x2000000) ^ uVar29 >> 3) +
           uVar16 + uVar22 +
           ((uVar2 >> 0x13 | uVar2 * 0x2000) ^ (uVar2 >> 0x11 | uVar2 * 0x8000) ^ uVar2 >> 10);
  uVar44 = iVar8 + ((uVar5 | uVar15) & uVar48 | uVar5 & uVar15) +
                   ((uVar48 >> 0xd | uVar48 * 0x80000) ^ (uVar48 >> 2 | uVar48 * 0x40000000) ^
                   (uVar48 >> 0x16 | uVar48 * 0x400));
  iVar8 = ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80)) +
          uVar10 + uVar16 + 0xa81a664b + ((uVar58 ^ uVar37) & uVar27 ^ uVar58);
  uVar5 = uVar5 + iVar8;
  uVar39 = iVar8 + ((uVar15 | uVar48) & uVar44 | uVar15 & uVar48) +
                   ((uVar44 >> 0xd | uVar44 * 0x80000) ^ (uVar44 >> 2 | uVar44 * 0x40000000) ^
                   (uVar44 >> 0x16 | uVar44 * 0x400));
  uVar7 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
          ((uVar13 >> 0x12 | uVar13 * 0x4000) ^ (uVar13 >> 7 | uVar13 * 0x2000000) ^ uVar13 >> 3) +
          uVar29 + uVar26;
  iVar8 = uVar58 + uVar7 + 0xc24b8b70 + ((uVar37 ^ uVar27) & uVar5 ^ uVar37) +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar15 = uVar15 + iVar8;
  uVar57 = iVar8 + ((uVar48 | uVar44) & uVar39 | uVar48 & uVar44) +
                   ((uVar39 >> 0xd | uVar39 * 0x80000) ^ (uVar39 >> 2 | uVar39 * 0x40000000) ^
                   (uVar39 >> 0x16 | uVar39 * 0x400));
  uVar10 = ((uVar21 >> 0x12 | uVar21 * 0x4000) ^ (uVar21 >> 7 | uVar21 * 0x2000000) ^ uVar21 >> 3) +
           uVar13 + uVar56 +
           ((uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^ uVar16 >> 10);
  iVar8 = uVar37 + uVar10 + 0xc76c51a3 + ((uVar27 ^ uVar5) & uVar15 ^ uVar27) +
          ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
          (uVar15 >> 0x19 | uVar15 * 0x80));
  uVar48 = uVar48 + iVar8;
  uVar17 = ((uVar44 | uVar39) & uVar57 | uVar44 & uVar39) +
           ((uVar57 >> 0xd | uVar57 * 0x80000) ^ (uVar57 >> 2 | uVar57 * 0x40000000) ^
           (uVar57 >> 0x16 | uVar57 * 0x400)) + iVar8;
  uVar21 = ((uVar18 >> 0x12 | uVar18 * 0x4000) ^ (uVar18 >> 7 | uVar18 * 0x2000000) ^ uVar18 >> 3) +
           uVar21 + uVar46 +
           ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10);
  iVar8 = ((uVar48 >> 0xb | uVar48 * 0x200000) ^ (uVar48 >> 6 | uVar48 * 0x4000000) ^
          (uVar48 >> 0x19 | uVar48 * 0x80)) +
          uVar27 + uVar21 + 0xd192e819 + ((uVar5 ^ uVar15) & uVar48 ^ uVar5);
  uVar44 = uVar44 + iVar8;
  uVar37 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar39 | uVar57) & uVar17 | uVar39 & uVar57) +
           iVar8;
  uVar13 = ((uVar10 >> 0x13 | uVar10 * 0x2000) ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^ uVar10 >> 10)
           + ((uVar19 >> 0x12 | uVar19 * 0x4000) ^ (uVar19 >> 7 | uVar19 * 0x2000000) ^ uVar19 >> 3)
             + uVar18 + uVar47;
  iVar8 = ((uVar15 ^ uVar48) & uVar44 ^ uVar15) + uVar5 + uVar13 + 0xd6990624 +
          ((uVar44 >> 0xb | uVar44 * 0x200000) ^ (uVar44 >> 6 | uVar44 * 0x4000000) ^
          (uVar44 >> 0x19 | uVar44 * 0x80));
  uVar27 = ((uVar57 | uVar17) & uVar37 | uVar57 & uVar17) +
           ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + iVar8;
  uVar39 = uVar39 + iVar8;
  uVar3 = ((uVar14 >> 0x12 | uVar14 * 0x4000) ^ (uVar14 >> 7 | uVar14 * 0x2000000) ^ uVar14 >> 3) +
          uVar19 + uVar2 +
          ((uVar21 >> 0x13 | uVar21 * 0x2000) ^ (uVar21 >> 0x11 | uVar21 * 0x8000) ^ uVar21 >> 10);
  iVar8 = ((uVar39 >> 0xb | uVar39 * 0x200000) ^ (uVar39 >> 6 | uVar39 * 0x4000000) ^
          (uVar39 >> 0x19 | uVar39 * 0x80)) +
          uVar15 + uVar3 + 0xf40e3585 + ((uVar48 ^ uVar44) & uVar39 ^ uVar48);
  uVar15 = ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x16 | uVar27 * 0x400)) + ((uVar17 | uVar37) & uVar27 | uVar17 & uVar37) +
           iVar8;
  uVar57 = uVar57 + iVar8;
  uVar19 = ((uVar9 >> 0x12 | uVar9 * 0x4000) ^ (uVar9 >> 7 | uVar9 * 0x2000000) ^ uVar9 >> 3) +
           uVar14 + uVar4 +
           ((uVar13 >> 0x13 | uVar13 * 0x2000) ^ (uVar13 >> 0x11 | uVar13 * 0x8000) ^ uVar13 >> 10);
  iVar8 = uVar48 + uVar19 + 0x106aa070 + ((uVar39 ^ uVar44) & uVar57 ^ uVar44) +
          ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80));
  uVar17 = uVar17 + iVar8;
  uVar24 = ((uVar37 | uVar27) & uVar15 | uVar37 & uVar27) +
           ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
           (uVar15 >> 0x16 | uVar15 * 0x400)) + iVar8;
  uVar14 = ((uVar20 >> 0x12 | uVar20 * 0x4000) ^ (uVar20 >> 7 | uVar20 * 0x2000000) ^ uVar20 >> 3) +
           uVar9 + uVar16 +
           ((uVar3 >> 0x13 | uVar3 * 0x2000) ^ (uVar3 >> 0x11 | uVar3 * 0x8000) ^ uVar3 >> 10);
  iVar8 = ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80)) +
          uVar44 + uVar14 + 0x19a4c116 + ((uVar39 ^ uVar57) & uVar17 ^ uVar39);
  uVar37 = uVar37 + iVar8;
  uVar58 = ((uVar24 >> 0xd | uVar24 * 0x80000) ^ (uVar24 >> 2 | uVar24 * 0x40000000) ^
           (uVar24 >> 0x16 | uVar24 * 0x400)) + ((uVar27 | uVar15) & uVar24 | uVar27 & uVar15) +
           iVar8;
  uVar18 = ((uVar22 >> 0x12 | uVar22 * 0x4000) ^ (uVar22 >> 7 | uVar22 * 0x2000000) ^ uVar22 >> 3) +
           uVar20 + uVar7 +
           ((uVar19 >> 0x13 | uVar19 * 0x2000) ^ (uVar19 >> 0x11 | uVar19 * 0x8000) ^ uVar19 >> 10);
  iVar8 = uVar39 + uVar18 + 0x1e376c08 + ((uVar57 ^ uVar17) & uVar37 ^ uVar57) +
          ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80));
  uVar22 = ((uVar14 >> 0x13 | uVar14 * 0x2000) ^ (uVar14 >> 0x11 | uVar14 * 0x8000) ^ uVar14 >> 10)
           + ((uVar26 >> 0x12 | uVar26 * 0x4000) ^ (uVar26 >> 7 | uVar26 * 0x2000000) ^ uVar26 >> 3)
             + uVar22 + uVar10;
  uVar27 = uVar27 + iVar8;
  uVar48 = (uVar15 & uVar24 | (uVar15 | uVar24) & uVar58) +
           ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + iVar8;
  iVar8 = ((uVar17 ^ uVar37) & uVar27 ^ uVar17) + uVar57 + uVar22 + 0x2748774c +
          ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80));
  uVar15 = uVar15 + iVar8;
  uVar5 = ((uVar48 >> 0xd | uVar48 * 0x80000) ^ (uVar48 >> 2 | uVar48 * 0x40000000) ^
          (uVar48 >> 0x16 | uVar48 * 0x400)) + ((uVar24 | uVar58) & uVar48 | uVar24 & uVar58) +
          iVar8;
  uVar39 = ((uVar56 >> 0x12 | uVar56 * 0x4000) ^ (uVar56 >> 7 | uVar56 * 0x2000000) ^ uVar56 >> 3) +
           uVar26 + uVar21 +
           ((uVar18 >> 0x13 | uVar18 * 0x2000) ^ (uVar18 >> 0x11 | uVar18 * 0x8000) ^ uVar18 >> 10);
  iVar8 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
          (uVar15 >> 0x19 | uVar15 * 0x80)) +
          ((uVar37 ^ uVar27) & uVar15 ^ uVar37) + uVar39 + 0x34b0bcb5 + uVar17;
  uVar17 = ((uVar22 >> 0x13 | uVar22 * 0x2000) ^ (uVar22 >> 0x11 | uVar22 * 0x8000) ^ uVar22 >> 10)
           + ((uVar46 >> 0x12 | uVar46 * 0x4000) ^ (uVar46 >> 7 | uVar46 * 0x2000000) ^ uVar46 >> 3)
             + uVar56 + uVar13;
  uVar24 = uVar24 + iVar8;
  uVar57 = ((uVar58 | uVar48) & uVar5 | uVar58 & uVar48) +
           ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
           (uVar5 >> 0x16 | uVar5 * 0x400)) + iVar8;
  iVar8 = ((uVar27 ^ uVar15) & uVar24 ^ uVar27) + uVar17 + 0x391c0cb3 + uVar37 +
          ((uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 6 | uVar24 * 0x4000000) ^
          (uVar24 >> 0x19 | uVar24 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar44 = ((uVar57 >> 0xd | uVar57 * 0x80000) ^ (uVar57 >> 2 | uVar57 * 0x40000000) ^
           (uVar57 >> 0x16 | uVar57 * 0x400)) + ((uVar48 | uVar5) & uVar57 | uVar48 & uVar5) + iVar8
  ;
  uVar26 = ((uVar39 >> 0x13 | uVar39 * 0x2000) ^ (uVar39 >> 0x11 | uVar39 * 0x8000) ^ uVar39 >> 10)
           + ((uVar47 >> 0x12 | uVar47 * 0x4000) ^ (uVar47 >> 7 | uVar47 * 0x2000000) ^ uVar47 >> 3)
             + uVar46 + uVar3;
  iVar8 = ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80)) +
          uVar27 + uVar26 + 0x4ed8aa4a + ((uVar15 ^ uVar24) & uVar58 ^ uVar15);
  uVar37 = ((uVar5 | uVar57) & uVar44 | uVar5 & uVar57) +
           ((uVar44 >> 0xd | uVar44 * 0x80000) ^ (uVar44 >> 2 | uVar44 * 0x40000000) ^
           (uVar44 >> 0x16 | uVar44 * 0x400)) + iVar8;
  uVar48 = uVar48 + iVar8;
  uVar46 = ((uVar2 >> 0x12 | uVar2 * 0x4000) ^ (uVar2 >> 7 | uVar2 * 0x2000000) ^ uVar2 >> 3) +
           uVar47 + uVar19 +
           ((uVar17 >> 0x13 | uVar17 * 0x2000) ^ (uVar17 >> 0x11 | uVar17 * 0x8000) ^ uVar17 >> 10);
  iVar8 = ((uVar24 ^ uVar58) & uVar48 ^ uVar24) + uVar46 + 0x5b9cca4f + uVar15 +
          ((uVar48 >> 0xb | uVar48 * 0x200000) ^ (uVar48 >> 6 | uVar48 * 0x4000000) ^
          (uVar48 >> 0x19 | uVar48 * 0x80));
  uVar5 = uVar5 + iVar8;
  uVar47 = ((uVar26 >> 0x13 | uVar26 * 0x2000) ^ (uVar26 >> 0x11 | uVar26 * 0x8000) ^ uVar26 >> 10)
           + ((uVar4 >> 0x12 | uVar4 * 0x4000) ^ (uVar4 >> 7 | uVar4 * 0x2000000) ^ uVar4 >> 3) +
             uVar2 + uVar14;
  uVar27 = ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + ((uVar57 | uVar44) & uVar37 | uVar57 & uVar44) +
           iVar8;
  iVar8 = ((uVar58 ^ uVar48) & uVar5 ^ uVar58) + uVar47 + 0x682e6ff3 + uVar24 +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar57 = uVar57 + iVar8;
  uVar9 = iVar8 + ((uVar44 | uVar37) & uVar27 | uVar44 & uVar37) +
                  ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
                  (uVar27 >> 0x16 | uVar27 * 0x400));
  uVar2 = uVar18 + ((uVar16 >> 0x12 | uVar16 * 0x4000) ^ (uVar16 >> 7 | uVar16 * 0x2000000) ^
                   uVar16 >> 3) + uVar4 +
          ((uVar46 >> 0x13 | uVar46 * 0x2000) ^ (uVar46 >> 0x11 | uVar46 * 0x8000) ^ uVar46 >> 10);
  iVar8 = uVar58 + uVar2 + 0x748f82ee + ((uVar48 ^ uVar5) & uVar57 ^ uVar48) +
          ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80));
  uVar44 = uVar44 + iVar8;
  uVar58 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar37 | uVar27) & uVar9 | uVar37 & uVar27) + iVar8;
  uVar4 = ((uVar7 >> 0x12 | uVar7 * 0x4000) ^ (uVar7 >> 7 | uVar7 * 0x2000000) ^ uVar7 >> 3) +
          uVar16 + uVar22 +
          ((uVar47 >> 0x13 | uVar47 * 0x2000) ^ (uVar47 >> 0x11 | uVar47 * 0x8000) ^ uVar47 >> 10);
  iVar8 = uVar48 + uVar4 + 0x78a5636f + ((uVar5 ^ uVar57) & uVar44 ^ uVar5) +
          ((uVar44 >> 0xb | uVar44 * 0x200000) ^ (uVar44 >> 6 | uVar44 * 0x4000000) ^
          (uVar44 >> 0x19 | uVar44 * 0x80));
  uVar56 = ((uVar10 >> 0x12 | uVar10 * 0x4000) ^ (uVar10 >> 7 | uVar10 * 0x2000000) ^ uVar10 >> 3) +
           uVar7 + uVar39 +
           ((uVar2 >> 0x13 | uVar2 * 0x2000) ^ (uVar2 >> 0x11 | uVar2 * 0x8000) ^ uVar2 >> 10);
  uVar48 = ((uVar27 | uVar9) & uVar58 | uVar27 & uVar9) +
           ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + iVar8;
  uVar37 = uVar37 + iVar8;
  iVar8 = uVar5 + uVar56 + 0x84c87814 + ((uVar57 ^ uVar44) & uVar37 ^ uVar57) +
          ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80));
  uVar27 = uVar27 + iVar8;
  uVar22 = ((uVar9 | uVar58) & uVar48 | uVar9 & uVar58) +
           ((uVar48 >> 0xd | uVar48 * 0x80000) ^ (uVar48 >> 2 | uVar48 * 0x40000000) ^
           (uVar48 >> 0x16 | uVar48 * 0x400)) + iVar8;
  uVar5 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
          ((uVar21 >> 0x12 | uVar21 * 0x4000) ^ (uVar21 >> 7 | uVar21 * 0x2000000) ^ uVar21 >> 3) +
          uVar10 + uVar17;
  iVar8 = uVar57 + uVar5 + 0x8cc70208 + ((uVar44 ^ uVar37) & uVar27 ^ uVar44) +
          ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80));
  uVar39 = iVar8 + ((uVar22 >> 0xd | uVar22 * 0x80000) ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^
                   (uVar22 >> 0x16 | uVar22 * 0x400)) +
                   ((uVar58 | uVar48) & uVar22 | uVar58 & uVar48);
  uVar9 = uVar9 + iVar8;
  uVar57 = ((uVar56 >> 0x13 | uVar56 * 0x2000) ^ (uVar56 >> 0x11 | uVar56 * 0x8000) ^ uVar56 >> 10)
           + ((uVar13 >> 0x12 | uVar13 * 0x4000) ^ (uVar13 >> 7 | uVar13 * 0x2000000) ^ uVar13 >> 3)
             + uVar21 + uVar26;
  iVar8 = uVar44 + uVar57 + 0x90befffa + ((uVar37 ^ uVar27) & uVar9 ^ uVar37) +
          ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar56 = iVar8 + ((uVar39 >> 0xd | uVar39 * 0x80000) ^ (uVar39 >> 2 | uVar39 * 0x40000000) ^
                   (uVar39 >> 0x16 | uVar39 * 0x400)) +
                   ((uVar48 | uVar22) & uVar39 | uVar48 & uVar22);
  uVar44 = ((uVar5 >> 0x13 | uVar5 * 0x2000) ^ (uVar5 >> 0x11 | uVar5 * 0x8000) ^ uVar5 >> 10) +
           ((uVar3 >> 0x12 | uVar3 * 0x4000) ^ (uVar3 >> 7 | uVar3 * 0x2000000) ^ uVar3 >> 3) +
           uVar13 + uVar46;
  iVar8 = uVar37 + uVar44 + 0xa4506ceb + ((uVar27 ^ uVar9) & uVar58 ^ uVar27) +
          ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80));
  uVar48 = uVar48 + iVar8;
  uVar5 = iVar8 + ((uVar56 >> 0xd | uVar56 * 0x80000) ^ (uVar56 >> 2 | uVar56 * 0x40000000) ^
                  (uVar56 >> 0x16 | uVar56 * 0x400)) +
                  ((uVar22 | uVar39) & uVar56 | uVar22 & uVar39);
  iVar8 = uVar27 + ((uVar57 >> 0x13 | uVar57 * 0x2000) ^ (uVar57 >> 0x11 | uVar57 * 0x8000) ^
                   uVar57 >> 10) +
                   ((uVar19 >> 0x12 | uVar19 * 0x4000) ^ (uVar19 >> 7 | uVar19 * 0x2000000) ^
                   uVar19 >> 3) + uVar3 + 0xbef9a3f7 + uVar47 + ((uVar9 ^ uVar58) & uVar48 ^ uVar9)
          + ((uVar48 >> 0xb | uVar48 * 0x200000) ^ (uVar48 >> 6 | uVar48 * 0x4000000) ^
            (uVar48 >> 0x19 | uVar48 * 0x80));
  uVar22 = uVar22 + iVar8;
  uVar37 = iVar8 + ((uVar39 | uVar56) & uVar5 | uVar39 & uVar56) +
                   ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                   (uVar5 >> 0x16 | uVar5 * 0x400));
  iVar8 = uVar9 + ((uVar14 >> 0x12 | uVar14 * 0x4000) ^ (uVar14 >> 7 | uVar14 * 0x2000000) ^
                  uVar14 >> 3) + uVar19 + 0xc67178f2 + uVar2 +
                  ((uVar44 >> 0x13 | uVar44 * 0x2000) ^ (uVar44 >> 0x11 | uVar44 * 0x8000) ^
                  uVar44 >> 10) + ((uVar58 ^ uVar48) & uVar22 ^ uVar58) +
          ((uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 6 | uVar22 * 0x4000000) ^
          (uVar22 >> 0x19 | uVar22 * 0x80));
  param_1[7] = param_1[7] + uVar58;
  param_1[3] = uVar56 + param_1[3];
  param_1[6] = uVar48 + uVar11;
  param_1[2] = uVar5 + uVar23;
  param_1[5] = uVar12 + uVar22;
  param_1[4] = uVar39 + uVar1 + iVar8;
  *param_1 = iVar8 + ((uVar56 | uVar5) & uVar37 | uVar56 & uVar5) + uVar31 +
                     ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
                     (uVar37 >> 0x16 | uVar37 * 0x400));
  param_1[1] = uVar37 + uVar6;
  return;
}
