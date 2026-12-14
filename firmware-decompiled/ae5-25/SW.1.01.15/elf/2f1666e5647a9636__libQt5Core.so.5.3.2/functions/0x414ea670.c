// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_415e10f0、DAT_415e11b0，包含循环遍历，读写参数对象字段，使用常量 0x22222222、0xc0c0c0c、0xf000f0。
// 名称：FUN_414ea670
// 地址：0x414ea670
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ea670(uint *param_1,int param_2)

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
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint *puVar40;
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
  int iVar52;
  int iVar53;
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
  uint *local_124;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;

  iVar52 = param_2 + 8;
  puVar40 = param_1;
  do {
    uVar41 = *(uint *)(iVar52 + -8);
    iVar53 = iVar52 + 8;
    uVar38 = (uVar41 ^ uVar41 >> 1) & 0x22222222;
    uVar38 = uVar41 ^ uVar38 ^ uVar38 << 1;
    uVar41 = (uVar38 ^ uVar38 >> 2) & 0xc0c0c0c;
    uVar41 = uVar38 ^ uVar41 ^ uVar41 << 2;
    uVar38 = (uVar41 ^ uVar41 >> 4) & 0xf000f0;
    uVar63 = uVar41 ^ uVar38 ^ uVar38 << 4;
    uVar41 = (uVar63 ^ uVar63 >> 8) & 0xff00;
    uVar63 = uVar63 ^ uVar41;
    uVar38 = *(uint *)(iVar52 + -4);
    uVar42 = (uVar38 ^ uVar38 >> 1) & 0x22222222;
    uVar42 = uVar38 ^ uVar42 ^ uVar42 << 1;
    uVar38 = (uVar42 ^ uVar42 >> 2) & 0xc0c0c0c;
    uVar38 = uVar42 ^ uVar38 ^ uVar38 << 2;
    uVar42 = (uVar38 ^ uVar38 >> 4) & 0xf000f0;
    uVar42 = uVar38 ^ uVar42 ^ uVar42 << 4;
    uVar38 = (uVar42 ^ uVar42 >> 8) & 0xff00;
    uVar42 = uVar42 ^ uVar38;
    *puVar40 = *puVar40 ^ (uVar63 & 0xffff | uVar42 << 0x10);
    puVar40[1] = ((uVar42 ^ uVar38 << 8) & 0xffff0000 | (uVar63 ^ uVar41 << 8) >> 0x10) ^ puVar40[1]
    ;
    iVar52 = iVar53;
    puVar40 = puVar40 + 2;
  } while (param_2 + 0x70 != iVar53);
  local_104 = *param_1;
  local_a4 = param_1[1];
  local_100 = param_1[2];
  local_a0 = param_1[3];
  local_fc = param_1[4];
  local_9c = param_1[5];
  local_f8 = param_1[6];
  local_98 = param_1[7];
  local_f4 = param_1[8];
  uVar63 = param_1[9];
  local_f0 = param_1[10];
  local_94 = param_1[0xb];
  local_ec = param_1[0xc];
  local_90 = param_1[0xd];
  local_e8 = param_1[0xe];
  local_8c = param_1[0xf];
  local_e4 = param_1[0x10];
  local_88 = param_1[0x11];
  local_e0 = param_1[0x12];
  local_84 = param_1[0x13];
  local_dc = param_1[0x14];
  local_80 = param_1[0x15];
  local_d8 = param_1[0x16];
  local_7c = param_1[0x17];
  local_d4 = param_1[0x18];
  uVar64 = param_1[0x19];
  local_d0 = param_1[0x1a];
  local_78 = param_1[0x1b];
  local_cc = param_1[0x1c];
  local_74 = param_1[0x1d];
  local_c8 = param_1[0x1e];
  local_70 = param_1[0x1f];
  local_c4 = param_1[0x20];
  local_6c = param_1[0x21];
  local_c0 = param_1[0x22];
  local_68 = param_1[0x23];
  local_bc = param_1[0x24];
  uVar41 = param_1[0x25];
  local_b8 = param_1[0x26];
  local_64 = param_1[0x27];
  local_b4 = param_1[0x28];
  local_60 = param_1[0x29];
  local_b0 = param_1[0x2a];
  local_5c = param_1[0x2b];
  local_ac = param_1[0x2c];
  uVar38 = param_1[0x2d];
  local_a8 = param_1[0x2e];
  local_58 = param_1[0x2f];
  uVar42 = param_1[0x30];
  local_54 = param_1[0x31];
  local_124 = &DAT_415e10f0;
  do {
    uVar44 = local_f4 ^ local_e0 ^ local_cc ^ local_b8 ^ uVar42;
    uVar39 = local_a0 ^ local_90 ^ local_7c ^ local_6c ^ local_5c;
    uVar2 = uVar44 ^ (uVar39 >> 0x1f | uVar39 << 1);
    uVar3 = uVar63 ^ local_84 ^ local_74 ^ local_64 ^ local_54;
    uVar43 = local_ec ^ local_100 ^ local_d8 ^ local_c4 ^ local_b0;
    uVar1 = uVar3 ^ uVar43;
    uVar58 = local_fc ^ local_e8 ^ local_d4 ^ local_c0 ^ local_ac;
    uVar4 = uVar58 ^ (uVar3 >> 0x1f | uVar3 << 1);
    uVar3 = local_9c ^ local_8c ^ uVar64 ^ local_68 ^ uVar38;
    uVar44 = uVar44 ^ uVar3;
    uVar61 = local_f0 ^ local_104 ^ local_dc ^ local_c8 ^ local_b4;
    uVar5 = uVar61 ^ (uVar3 >> 0x1f | uVar3 << 1);
    uVar56 = local_a4 ^ local_94 ^ local_80 ^ local_70 ^ local_60;
    uVar58 = uVar58 ^ uVar56;
    uVar3 = local_88 ^ local_98 ^ local_78 ^ uVar41 ^ local_58;
    uVar43 = uVar43 ^ (uVar3 >> 0x1f | uVar3 << 1);
    uVar61 = uVar61 ^ uVar3;
    uVar63 = uVar61 ^ uVar63;
    uVar3 = local_e4 ^ local_f8 ^ local_d0 ^ local_bc ^ local_a8;
    uVar39 = uVar39 ^ uVar3;
    uVar3 = uVar3 ^ (uVar56 >> 0x1f | uVar56 << 1);
    uVar42 = uVar3 ^ uVar42;
    local_104 = uVar2 ^ local_104;
    local_ec = local_ec ^ uVar5;
    uVar64 = uVar39 ^ uVar64;
    uVar41 = uVar44 ^ uVar41;
    uVar6 = ~(local_ec >> 10 | local_ec << 0x16) & (uVar64 >> 10 | uVar64 << 0x16) ^
            local_104 ^ *local_124;
    uVar7 = ~(uVar64 >> 10 | uVar64 << 0x16) & (uVar41 >> 0x15 | uVar41 << 0xb) ^
            (local_ec >> 10 | local_ec << 0x16);
    uVar8 = ~(uVar41 >> 0x15 | uVar41 << 0xb) & (uVar42 >> 0x19 | uVar42 << 7) ^
            (uVar64 >> 10 | uVar64 << 0x16);
    uVar9 = local_104 & ~(uVar42 >> 0x19 | uVar42 << 7) ^ (uVar41 >> 0x15 | uVar41 << 0xb);
    uVar10 = ~local_104 & (local_ec >> 10 | local_ec << 0x16) ^ (uVar42 >> 0x19 | uVar42 << 7);
    local_f8 = local_f8 ^ uVar4;
    uVar38 = uVar38 ^ uVar39;
    local_e0 = uVar3 ^ local_e0;
    local_80 = uVar1 ^ local_80;
    local_6c = uVar58 ^ local_6c;
    uVar11 = ~(local_e0 >> 0x16 | local_e0 << 10) & (local_80 >> 0x1e | local_80 << 2) ^
             (local_f8 >> 0x12 | local_f8 << 0xe);
    uVar12 = ~(local_80 >> 0x1e | local_80 << 2) & (local_6c >> 9 | local_6c << 0x17) ^
             (local_e0 >> 0x16 | local_e0 << 10);
    uVar13 = ~(local_6c >> 9 | local_6c << 0x17) & (uVar38 >> 1 | uVar38 << 0x1f) ^
             (local_80 >> 0x1e | local_80 << 2);
    uVar14 = ~(uVar38 >> 1 | uVar38 << 0x1f) & (local_f8 >> 0x12 | local_f8 << 0xe) ^
             (local_6c >> 9 | local_6c << 0x17);
    uVar15 = ~(local_f8 >> 0x12 | local_f8 << 0xe) & (local_e0 >> 0x16 | local_e0 << 10) ^
             (uVar38 >> 1 | uVar38 << 0x1f);
    local_a0 = uVar58 ^ local_a0;
    local_e8 = uVar43 ^ local_e8;
    local_78 = uVar44 ^ local_78;
    local_b8 = uVar3 ^ local_b8;
    local_b4 = local_b4 ^ uVar2;
    uVar16 = ~(local_e8 >> 0x1d | local_e8 << 3) & (local_78 >> 0x13 | local_78 << 0xd) ^
             (local_a0 >> 0x1f | local_a0 << 1);
    uVar17 = ~(local_78 >> 0x13 | local_78 << 0xd) & (local_b8 >> 0x1c | local_b8 << 4) ^
             (local_e8 >> 0x1d | local_e8 << 3);
    uVar18 = ~(local_b8 >> 0x1c | local_b8 << 4) & (local_b4 >> 0x17 | local_b4 << 9) ^
             (local_78 >> 0x13 | local_78 << 0xd);
    uVar19 = ~(local_b4 >> 0x17 | local_b4 << 9) & (local_a0 >> 0x1f | local_a0 << 1) ^
             (local_b8 >> 0x1c | local_b8 << 4);
    uVar20 = ~(local_a0 >> 0x1f | local_a0 << 1) & (local_e8 >> 0x1d | local_e8 << 3) ^
             (local_b4 >> 0x17 | local_b4 << 9);
    local_f0 = uVar2 ^ local_f0;
    local_d8 = uVar5 ^ local_d8;
    local_68 = uVar39 ^ local_68;
    local_a8 = local_a8 ^ uVar4;
    uVar21 = ~(local_f0 >> 0xe | local_f0 << 0x12) & (local_d8 >> 0x1b | local_d8 << 5) ^
             (uVar63 >> 0x12 | uVar63 << 0xe);
    uVar22 = ~(local_d8 >> 0x1b | local_d8 << 5) & (local_68 >> 0x18 | local_68 << 8) ^
             (local_f0 >> 0xe | local_f0 << 0x12);
    uVar23 = ~(local_68 >> 0x18 | local_68 << 8) & (local_a8 >> 4 | local_a8 << 0x1c) ^
             (local_d8 >> 0x1b | local_d8 << 5);
    uVar24 = ~(local_a8 >> 4 | local_a8 << 0x1c) & (uVar63 >> 0x12 | uVar63 << 0xe) ^
             (local_68 >> 0x18 | local_68 << 8);
    uVar25 = ~(uVar63 >> 0x12 | uVar63 << 0xe) & (local_f0 >> 0xe | local_f0 << 0x12) ^
             (local_a8 >> 4 | local_a8 << 0x1c);
    local_fc = uVar43 ^ local_fc;
    local_88 = local_88 ^ uVar44;
    local_74 = uVar61 ^ local_74;
    local_70 = local_70 ^ uVar1;
    local_b0 = uVar5 ^ local_b0;
    uVar41 = ~(local_88 >> 4 | local_88 << 0x1c) & (local_74 >> 0xc | local_74 << 0x14) ^
             (local_fc >> 1 | local_fc << 0x1f);
    uVar26 = ~(local_74 >> 0xc | local_74 << 0x14) & (local_70 >> 0xb | local_70 << 0x15) ^
             (local_88 >> 4 | local_88 << 0x1c);
    uVar27 = ~(local_70 >> 0xb | local_70 << 0x15) & (local_b0 >> 0x1f | local_b0 << 1) ^
             (local_74 >> 0xc | local_74 << 0x14);
    uVar28 = ~(local_b0 >> 0x1f | local_b0 << 1) & (local_fc >> 1 | local_fc << 0x1f) ^
             (local_70 >> 0xb | local_70 << 0x15);
    uVar29 = ~(local_fc >> 1 | local_fc << 0x1f) & (local_88 >> 4 | local_88 << 0x1c) ^
             (local_b0 >> 0x1f | local_b0 << 1);
    local_a4 = uVar1 ^ local_a4;
    local_90 = uVar58 ^ local_90;
    local_d4 = uVar43 ^ local_d4;
    local_bc = uVar4 ^ local_bc;
    local_54 = uVar61 ^ local_54;
    uVar30 = ~(local_90 >> 10 | local_90 << 0x16) & (local_d4 >> 0xb | local_d4 << 0x15) ^
             local_124[1] ^ local_a4;
    uVar31 = ~(local_d4 >> 0xb | local_d4 << 0x15) & (local_bc >> 0x16 | local_bc << 10) ^
             (local_90 >> 10 | local_90 << 0x16);
    uVar32 = ~(local_bc >> 0x16 | local_bc << 10) & (local_54 >> 0x19 | local_54 << 7) ^
             (local_d4 >> 0xb | local_d4 << 0x15);
    uVar33 = local_a4 & ~(local_54 >> 0x19 | local_54 << 7) ^ (local_bc >> 0x16 | local_bc << 10);
    uVar42 = ~local_a4 & (local_90 >> 10 | local_90 << 0x16) ^ (local_54 >> 0x19 | local_54 << 7);
    local_98 = uVar44 ^ local_98;
    local_84 = uVar61 ^ local_84;
    local_dc = uVar2 ^ local_dc;
    local_c4 = uVar5 ^ local_c4;
    local_ac = uVar43 ^ local_ac;
    uVar34 = ~(local_84 >> 0x16 | local_84 << 10) & (local_dc >> 0x1f | local_dc << 1) ^
             (local_98 >> 0x12 | local_98 << 0xe);
    uVar35 = ~(local_dc >> 0x1f | local_dc << 1) & (local_c4 >> 10 | local_c4 << 0x16) ^
             (local_84 >> 0x16 | local_84 << 10);
    uVar36 = ~(local_c4 >> 10 | local_c4 << 0x16) & (local_ac >> 2 | local_ac << 0x1e) ^
             (local_dc >> 0x1f | local_dc << 1);
    uVar63 = ~(local_ac >> 2 | local_ac << 0x1e) & (local_98 >> 0x12 | local_98 << 0xe) ^
             (local_c4 >> 10 | local_c4 << 0x16);
    uVar56 = ~(local_98 >> 0x12 | local_98 << 0xe) & (local_84 >> 0x16 | local_84 << 10) ^
             (local_ac >> 2 | local_ac << 0x1e);
    uVar5 = uVar5 ^ local_100;
    local_8c = uVar39 ^ local_8c;
    local_d0 = uVar4 ^ local_d0;
    uVar61 = uVar61 ^ local_64;
    local_60 = uVar1 ^ local_60;
    uVar54 = ~(local_8c >> 0x1d | local_8c << 3) & (local_d0 >> 0x14 | local_d0 << 0xc) ^ uVar5;
    uVar37 = ~uVar5 & (local_8c >> 0x1d | local_8c << 3) ^ (local_60 >> 0x17 | local_60 << 9);
    uVar55 = ~(local_d0 >> 0x14 | local_d0 << 0xc) & (uVar61 >> 0x1c | uVar61 << 4) ^
             (local_8c >> 0x1d | local_8c << 3);
    uVar60 = uVar5 & ~(local_60 >> 0x17 | local_60 << 9) ^ (uVar61 >> 0x1c | uVar61 << 4);
    uVar59 = ~(uVar61 >> 0x1c | uVar61 << 4) & (local_60 >> 0x17 | local_60 << 9) ^
             (local_d0 >> 0x14 | local_d0 << 0xc);
    local_f4 = uVar3 ^ local_f4;
    uVar1 = uVar1 ^ local_94;
    local_7c = uVar58 ^ local_7c;
    uVar43 = uVar43 ^ local_c0;
    uVar44 = uVar44 ^ local_58;
    uVar45 = ~(uVar1 >> 0xe | uVar1 << 0x12) & (local_7c >> 0x1b | local_7c << 5) ^
             (local_f4 >> 0x13 | local_f4 << 0xd);
    uVar46 = ~(local_7c >> 0x1b | local_7c << 5) & (uVar43 >> 0x19 | uVar43 << 7) ^
             (uVar1 >> 0xe | uVar1 << 0x12);
    uVar47 = ~(uVar43 >> 0x19 | uVar43 << 7) & (uVar44 >> 4 | uVar44 << 0x1c) ^
             (local_7c >> 0x1b | local_7c << 5);
    uVar5 = ~(local_f4 >> 0x13 | local_f4 << 0xd) & (uVar1 >> 0xe | uVar1 << 0x12) ^
            (uVar44 >> 4 | uVar44 << 0x1c);
    uVar61 = ~(uVar44 >> 4 | uVar44 << 0x1c) & (local_f4 >> 0x13 | local_f4 << 0xd) ^
             (uVar43 >> 0x19 | uVar43 << 7);
    uVar39 = uVar39 ^ local_9c;
    uVar4 = uVar4 ^ local_e4;
    uVar3 = uVar3 ^ local_cc;
    local_c8 = local_c8 ^ uVar2;
    uVar58 = uVar58 ^ local_5c;
    uVar44 = ~(uVar4 >> 5 | uVar4 << 0x1b) & (uVar3 >> 0xd | uVar3 << 0x13) ^
             (uVar39 >> 1 | uVar39 << 0x1f);
    uVar43 = ~(uVar3 >> 0xd | uVar3 << 0x13) & (local_c8 >> 0xc | local_c8 << 0x14) ^
             (uVar4 >> 5 | uVar4 << 0x1b);
    uVar38 = ~(local_c8 >> 0xc | local_c8 << 0x14) & (uVar58 >> 0x1f | uVar58 << 1) ^
             (uVar3 >> 0xd | uVar3 << 0x13);
    uVar48 = ~(uVar58 >> 0x1f | uVar58 << 1) & (uVar39 >> 1 | uVar39 << 0x1f) ^
             (local_c8 >> 0xc | local_c8 << 0x14);
    uVar64 = ~(uVar39 >> 1 | uVar39 << 0x1f) & (uVar4 >> 5 | uVar4 << 0x1b) ^
             (uVar58 >> 0x1f | uVar58 << 1);
    uVar3 = uVar10 ^ uVar20 ^ uVar25 ^ uVar15 ^ uVar29;
    uVar58 = uVar31 ^ uVar35 ^ uVar46 ^ uVar55 ^ uVar43;
    uVar39 = uVar3 ^ (uVar58 >> 0x1f | uVar58 << 1);
    uVar1 = uVar56 ^ uVar37 ^ uVar42 ^ uVar64 ^ uVar5;
    uVar62 = uVar7 ^ uVar12 ^ uVar17 ^ uVar26 ^ uVar22;
    uVar49 = uVar1 ^ uVar62;
    uVar2 = uVar8 ^ uVar13 ^ uVar23 ^ uVar27 ^ uVar18;
    uVar50 = uVar2 ^ (uVar1 >> 0x1f | uVar1 << 1);
    uVar4 = uVar32 ^ uVar36 ^ uVar59 ^ uVar47 ^ uVar38;
    uVar3 = uVar3 ^ uVar4;
    uVar1 = uVar6 ^ uVar11 ^ uVar41 ^ uVar16 ^ uVar21;
    uVar51 = uVar1 ^ (uVar4 >> 0x1f | uVar4 << 1);
    uVar57 = uVar34 ^ uVar30 ^ uVar54 ^ uVar45 ^ uVar44;
    uVar2 = uVar2 ^ uVar57;
    uVar4 = uVar33 ^ uVar60 ^ uVar61 ^ uVar48 ^ uVar63;
    uVar62 = uVar62 ^ (uVar4 >> 0x1f | uVar4 << 1);
    uVar1 = uVar1 ^ uVar4;
    uVar4 = uVar9 ^ uVar19 ^ uVar14 ^ uVar24 ^ uVar28;
    uVar58 = uVar58 ^ uVar4;
    uVar4 = uVar4 ^ (uVar57 >> 0x1f | uVar57 << 1);
    uVar59 = uVar59 ^ uVar58;
    uVar38 = uVar38 ^ uVar58;
    uVar6 = uVar39 ^ uVar6;
    uVar12 = uVar12 ^ uVar51;
    uVar61 = uVar61 ^ uVar3;
    uVar29 = uVar29 ^ uVar4;
    local_104 = local_124[2] ^ uVar6 ^
                ~(uVar12 >> 10 | uVar12 << 0x16) & (uVar59 >> 10 | uVar59 << 0x16);
    local_100 = ~(uVar59 >> 10 | uVar59 << 0x16) & (uVar61 >> 0x15 | uVar61 << 0xb) ^
                (uVar12 >> 10 | uVar12 << 0x16);
    local_fc = ~(uVar61 >> 0x15 | uVar61 << 0xb) & (uVar29 >> 0x19 | uVar29 << 7) ^
               (uVar59 >> 10 | uVar59 << 0x16);
    local_f8 = uVar6 & ~(uVar29 >> 0x19 | uVar29 << 7) ^ (uVar61 >> 0x15 | uVar61 << 0xb);
    local_f4 = ~uVar6 & (uVar12 >> 10 | uVar12 << 0x16) ^ (uVar29 >> 0x19 | uVar29 << 7);
    uVar9 = uVar9 ^ uVar50;
    uVar15 = uVar15 ^ uVar4;
    uVar54 = uVar54 ^ uVar49;
    uVar46 = uVar46 ^ uVar2;
    local_f0 = ~(uVar15 >> 0x16 | uVar15 << 10) & (uVar54 >> 0x1e | uVar54 << 2) ^
               (uVar9 >> 0x12 | uVar9 << 0xe);
    local_ec = ~(uVar54 >> 0x1e | uVar54 << 2) & (uVar46 >> 9 | uVar46 << 0x17) ^
               (uVar15 >> 0x16 | uVar15 << 10);
    local_e8 = ~(uVar46 >> 9 | uVar46 << 0x17) & (uVar38 >> 1 | uVar38 << 0x1f) ^
               (uVar54 >> 0x1e | uVar54 << 2);
    local_e4 = ~(uVar38 >> 1 | uVar38 << 0x1f) & (uVar9 >> 0x12 | uVar9 << 0xe) ^
               (uVar46 >> 9 | uVar46 << 0x17);
    local_e0 = ~(uVar9 >> 0x12 | uVar9 << 0xe) & (uVar15 >> 0x16 | uVar15 << 10) ^
               (uVar38 >> 1 | uVar38 << 0x1f);
    uVar31 = uVar31 ^ uVar2;
    uVar13 = uVar13 ^ uVar62;
    uVar60 = uVar60 ^ uVar3;
    uVar25 = uVar25 ^ uVar4;
    uVar41 = uVar39 ^ uVar41;
    local_dc = ~(uVar13 >> 0x1d | uVar13 << 3) & (uVar60 >> 0x13 | uVar60 << 0xd) ^
               (uVar31 >> 0x1f | uVar31 << 1);
    local_d8 = ~(uVar60 >> 0x13 | uVar60 << 0xd) & (uVar25 >> 0x1c | uVar25 << 4) ^
               (uVar13 >> 0x1d | uVar13 << 3);
    local_d4 = ~(uVar25 >> 0x1c | uVar25 << 4) & (uVar41 >> 0x17 | uVar41 << 9) ^
               (uVar60 >> 0x13 | uVar60 << 0xd);
    local_d0 = ~(uVar41 >> 0x17 | uVar41 << 9) & (uVar31 >> 0x1f | uVar31 << 1) ^
               (uVar25 >> 0x1c | uVar25 << 4);
    local_cc = ~(uVar31 >> 0x1f | uVar31 << 1) & (uVar13 >> 0x1d | uVar13 << 3) ^
               (uVar41 >> 0x17 | uVar41 << 9);
    uVar42 = uVar1 ^ uVar42;
    uVar11 = uVar11 ^ uVar39;
    uVar17 = uVar17 ^ uVar51;
    uVar47 = uVar47 ^ uVar58;
    uVar28 = uVar28 ^ uVar50;
    local_c8 = ~(uVar11 >> 0xe | uVar11 << 0x12) & (uVar17 >> 0x1b | uVar17 << 5) ^
               (uVar42 >> 0x12 | uVar42 << 0xe);
    local_c4 = ~(uVar17 >> 0x1b | uVar17 << 5) & (uVar47 >> 0x18 | uVar47 << 8) ^
               (uVar11 >> 0xe | uVar11 << 0x12);
    local_c0 = ~(uVar47 >> 0x18 | uVar47 << 8) & (uVar28 >> 4 | uVar28 << 0x1c) ^
               (uVar17 >> 0x1b | uVar17 << 5);
    local_bc = ~(uVar28 >> 4 | uVar28 << 0x1c) & (uVar42 >> 0x12 | uVar42 << 0xe) ^
               (uVar47 >> 0x18 | uVar47 << 8);
    local_b8 = ~(uVar42 >> 0x12 | uVar42 << 0xe) & (uVar11 >> 0xe | uVar11 << 0x12) ^
               (uVar28 >> 4 | uVar28 << 0x1c);
    uVar8 = uVar8 ^ uVar62;
    uVar63 = uVar3 ^ uVar63;
    uVar37 = uVar37 ^ uVar1;
    uVar45 = uVar49 ^ uVar45;
    uVar26 = uVar26 ^ uVar51;
    local_b4 = ~(uVar63 >> 4 | uVar63 << 0x1c) & (uVar37 >> 0xc | uVar37 << 0x14) ^
               (uVar8 >> 1 | uVar8 << 0x1f);
    local_b0 = ~(uVar37 >> 0xc | uVar37 << 0x14) & (uVar45 >> 0xb | uVar45 << 0x15) ^
               (uVar63 >> 4 | uVar63 << 0x1c);
    local_ac = ~(uVar45 >> 0xb | uVar45 << 0x15) & (uVar26 >> 0x1f | uVar26 << 1) ^
               (uVar37 >> 0xc | uVar37 << 0x14);
    local_a8 = ~(uVar26 >> 0x1f | uVar26 << 1) & (uVar8 >> 1 | uVar8 << 0x1f) ^
               (uVar45 >> 0xb | uVar45 << 0x15);
    uVar42 = ~(uVar8 >> 1 | uVar8 << 0x1f) & (uVar63 >> 4 | uVar63 << 0x1c) ^
             (uVar26 >> 0x1f | uVar26 << 1);
    uVar30 = uVar30 ^ uVar49;
    uVar35 = uVar35 ^ uVar2;
    uVar18 = uVar18 ^ uVar62;
    uVar24 = uVar24 ^ uVar50;
    uVar64 = uVar1 ^ uVar64;
    puVar40 = local_124 + 4;
    local_a4 = uVar30 ^ local_124[3] ^
               ~(uVar35 >> 10 | uVar35 << 0x16) & (uVar18 >> 0xb | uVar18 << 0x15);
    local_a0 = ~(uVar18 >> 0xb | uVar18 << 0x15) & (uVar24 >> 0x16 | uVar24 << 10) ^
               (uVar35 >> 10 | uVar35 << 0x16);
    local_9c = ~(uVar24 >> 0x16 | uVar24 << 10) & (uVar64 >> 0x19 | uVar64 << 7) ^
               (uVar18 >> 0xb | uVar18 << 0x15);
    uVar63 = ~uVar30 & (uVar35 >> 10 | uVar35 << 0x16) ^ (uVar64 >> 0x19 | uVar64 << 7);
    local_98 = uVar30 & ~(uVar64 >> 0x19 | uVar64 << 7) ^ (uVar24 >> 0x16 | uVar24 << 10);
    uVar33 = uVar33 ^ uVar3;
    uVar56 = uVar1 ^ uVar56;
    uVar16 = uVar16 ^ uVar39;
    uVar22 = uVar22 ^ uVar51;
    uVar27 = uVar27 ^ uVar62;
    local_94 = ~(uVar56 >> 0x16 | uVar56 << 10) & (uVar16 >> 0x1f | uVar16 << 1) ^
               (uVar33 >> 0x12 | uVar33 << 0xe);
    local_90 = ~(uVar16 >> 0x1f | uVar16 << 1) & (uVar22 >> 10 | uVar22 << 0x16) ^
               (uVar56 >> 0x16 | uVar56 << 10);
    local_8c = ~(uVar22 >> 10 | uVar22 << 0x16) & (uVar27 >> 2 | uVar27 << 0x1e) ^
               (uVar16 >> 0x1f | uVar16 << 1);
    local_88 = ~(uVar27 >> 2 | uVar27 << 0x1e) & (uVar33 >> 0x12 | uVar33 << 0xe) ^
               (uVar22 >> 10 | uVar22 << 0x16);
    local_84 = ~(uVar33 >> 0x12 | uVar33 << 0xe) & (uVar56 >> 0x16 | uVar56 << 10) ^
               (uVar27 >> 2 | uVar27 << 0x1e);
    uVar51 = uVar51 ^ uVar7;
    uVar36 = uVar36 ^ uVar58;
    uVar19 = uVar19 ^ uVar50;
    uVar1 = uVar1 ^ uVar5;
    uVar44 = uVar44 ^ uVar49;
    local_80 = ~(uVar36 >> 0x1d | uVar36 << 3) & (uVar19 >> 0x14 | uVar19 << 0xc) ^ uVar51;
    local_78 = uVar51 & ~(uVar44 >> 0x17 | uVar44 << 9) ^ (uVar1 >> 0x1c | uVar1 << 4);
    local_74 = ~uVar51 & (uVar36 >> 0x1d | uVar36 << 3) ^ (uVar44 >> 0x17 | uVar44 << 9);
    local_7c = ~(uVar19 >> 0x14 | uVar19 << 0xc) & (uVar1 >> 0x1c | uVar1 << 4) ^
               (uVar36 >> 0x1d | uVar36 << 3);
    uVar64 = ~(uVar1 >> 0x1c | uVar1 << 4) & (uVar44 >> 0x17 | uVar44 << 9) ^
             (uVar19 >> 0x14 | uVar19 << 0xc);
    uVar10 = uVar10 ^ uVar4;
    uVar34 = uVar34 ^ uVar49;
    uVar55 = uVar55 ^ uVar2;
    uVar23 = uVar23 ^ uVar62;
    uVar3 = uVar3 ^ uVar48;
    local_70 = ~(uVar34 >> 0xe | uVar34 << 0x12) & (uVar55 >> 0x1b | uVar55 << 5) ^
               (uVar10 >> 0x13 | uVar10 << 0xd);
    local_68 = ~(uVar23 >> 0x19 | uVar23 << 7) & (uVar3 >> 4 | uVar3 << 0x1c) ^
               (uVar55 >> 0x1b | uVar55 << 5);
    local_6c = ~(uVar55 >> 0x1b | uVar55 << 5) & (uVar23 >> 0x19 | uVar23 << 7) ^
               (uVar34 >> 0xe | uVar34 << 0x12);
    local_64 = ~(uVar10 >> 0x13 | uVar10 << 0xd) & (uVar34 >> 0xe | uVar34 << 0x12) ^
               (uVar3 >> 4 | uVar3 << 0x1c);
    uVar41 = ~(uVar3 >> 4 | uVar3 << 0x1c) & (uVar10 >> 0x13 | uVar10 << 0xd) ^
             (uVar23 >> 0x19 | uVar23 << 7);
    uVar58 = uVar58 ^ uVar32;
    uVar14 = uVar14 ^ uVar50;
    uVar4 = uVar4 ^ uVar20;
    uVar21 = uVar21 ^ uVar39;
    uVar43 = uVar43 ^ uVar2;
    local_60 = ~(uVar14 >> 5 | uVar14 << 0x1b) & (uVar4 >> 0xd | uVar4 << 0x13) ^
               (uVar58 >> 1 | uVar58 << 0x1f);
    local_5c = ~(uVar4 >> 0xd | uVar4 << 0x13) & (uVar21 >> 0xc | uVar21 << 0x14) ^
               (uVar14 >> 5 | uVar14 << 0x1b);
    uVar38 = ~(uVar21 >> 0xc | uVar21 << 0x14) & (uVar43 >> 0x1f | uVar43 << 1) ^
             (uVar4 >> 0xd | uVar4 << 0x13);
    local_58 = ~(uVar43 >> 0x1f | uVar43 << 1) & (uVar58 >> 1 | uVar58 << 0x1f) ^
               (uVar21 >> 0xc | uVar21 << 0x14);
    local_54 = ~(uVar58 >> 1 | uVar58 << 0x1f) & (uVar14 >> 5 | uVar14 << 0x1b) ^
               (uVar43 >> 0x1f | uVar43 << 1);
    local_124 = puVar40;
  } while (puVar40 != &DAT_415e11b0);
  *param_1 = local_104;
  param_1[1] = local_a4;
  param_1[2] = local_100;
  param_1[3] = local_a0;
  param_1[4] = local_fc;
  param_1[5] = local_9c;
  param_1[6] = local_f8;
  param_1[7] = local_98;
  param_1[8] = local_f4;
  param_1[9] = uVar63;
  param_1[10] = local_f0;
  param_1[0xb] = local_94;
  param_1[0xc] = local_ec;
  param_1[0xd] = local_90;
  param_1[0xe] = local_e8;
  param_1[0xf] = local_8c;
  param_1[0x10] = local_e4;
  param_1[0x21] = local_6c;
  param_1[0x11] = local_88;
  param_1[0x12] = local_e0;
  param_1[0x13] = local_84;
  param_1[0x14] = local_dc;
  param_1[0x15] = local_80;
  param_1[0x16] = local_d8;
  param_1[0x17] = local_7c;
  param_1[0x18] = local_d4;
  param_1[0x19] = uVar64;
  param_1[0x1a] = local_d0;
  param_1[0x1b] = local_78;
  param_1[0x1c] = local_cc;
  param_1[0x1d] = local_74;
  param_1[0x1e] = local_c8;
  param_1[0x1f] = local_70;
  param_1[0x20] = local_c4;
  param_1[0x2f] = local_58;
  param_1[0x30] = uVar42;
  param_1[0x22] = local_c0;
  param_1[0x23] = local_68;
  param_1[0x24] = local_bc;
  param_1[0x25] = uVar41;
  param_1[0x26] = local_b8;
  param_1[0x27] = local_64;
  param_1[0x28] = local_b4;
  param_1[0x29] = local_60;
  param_1[0x2a] = local_b0;
  param_1[0x2b] = local_5c;
  param_1[0x2c] = local_ac;
  param_1[0x2d] = uVar38;
  param_1[0x2e] = local_a8;
  param_1[0x31] = local_54;
  return;
}
