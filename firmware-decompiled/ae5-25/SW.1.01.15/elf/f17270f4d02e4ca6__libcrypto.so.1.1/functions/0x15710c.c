// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00158596、DAT_001b1430，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0015710c
// 地址：0x15710c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0015710c(uint *param_1,uint *param_2,int param_3)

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
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  uint uVar59;
  byte *pbVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  byte *pbVar67;
  byte *pbVar66;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint *puVar76;
  uint *puVar77;
  byte *pbVar78;
  uint *puVar79;
  uint uVar80;
  uint uVar81;
  uint *local_160;
  uint *local_c4;
  uint *local_c0;
  int local_b8;
  uint local_b4;
  uint *local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  local_c4 = param_2 + 0x10;
  local_b4 = (uint)param_2 & 7;
  local_c0 = param_2;
  local_b8 = param_3;
  local_b0 = local_c4;
  if (local_b4 == 0) goto LAB_00158596;
  do {
    puVar76 = local_c4 + -0x10;
    puVar79 = &local_a8;
    do {
      puVar77 = puVar76 + 4;
      uVar61 = puVar76[1];
      uVar68 = puVar76[2];
      uVar72 = puVar76[3];
      *puVar79 = *puVar76;
      puVar79[1] = uVar61;
      puVar79[2] = uVar68;
      puVar79[3] = uVar72;
      puVar76 = puVar77;
      puVar79 = puVar79 + 4;
    } while (puVar77 != local_c4);
    local_58 = *(undefined8 *)(param_1 + 4);
    local_50 = *(undefined8 *)(param_1 + 6);
    local_98 = param_1[4] ^ local_98;
    uStack_94 = param_1[5] ^ uStack_94;
    local_90 = param_1[6] ^ local_90;
    uStack_8c = param_1[7] ^ uStack_8c;
    local_48 = *(undefined8 *)(param_1 + 8);
    local_40 = *(undefined8 *)(param_1 + 10);
    local_88 = param_1[8] ^ local_88;
    uStack_84 = param_1[9] ^ uStack_84;
    local_80 = param_1[10] ^ local_80;
    uStack_7c = param_1[0xb] ^ uStack_7c;
    local_38 = *(undefined8 *)(param_1 + 0xc);
    local_30 = *(undefined8 *)(param_1 + 0xe);
    local_78 = param_1[0xc] ^ local_78;
    uStack_74 = param_1[0xd] ^ uStack_74;
    local_70 = param_1[0xe] ^ local_70;
    uStack_6c = param_1[0xf] ^ uStack_6c;
    local_68 = *param_1;
    uStack_64 = param_1[1];
    local_60 = param_1[2];
    uStack_5c = param_1[3];
    local_a8 = local_a8 ^ local_68;
    uStack_a4 = uStack_a4 ^ uStack_64;
    local_a0 = local_a0 ^ local_60;
    uStack_9c = uStack_9c ^ uStack_5c;
    while( true ) {
      local_160 = &DAT_001b1430;
      do {
        iVar1 = ((short)(ushort)local_60._1_1_ * 8 + 1) * 8;
        iVar2 = ((short)(ushort)local_50._7_1_ * 8 + 7) * 8;
        iVar3 = ((short)(ushort)local_58._7_1_ * 8 + 7) * 8;
        iVar4 = ((short)(ushort)local_68._1_1_ * 8 + 1) * 8;
        iVar5 = ((short)(ushort)local_60._2_1_ * 8 + 2) * 8;
        iVar6 = ((short)(ushort)local_58._1_1_ * 8 + 1) * 8;
        iVar7 = ((short)(ushort)local_50._6_1_ * 8 + 6) * 8;
        iVar8 = ((short)(ushort)local_68._3_1_ * 8 + 3) * 8;
        iVar9 = (local_60 & 0xff) * 0x40;
        iVar10 = ((short)(ushort)(byte)uStack_64 * 8 + 4) * 8;
        iVar11 = ((short)(ushort)local_68._2_1_ * 8 + 2) * 8;
        iVar12 = ((short)(ushort)local_60._3_1_ * 8 + 3) * 8;
        iVar13 = ((short)(ushort)local_58._2_1_ * 8 + 2) * 8;
        puVar76 = local_160 + 2;
        iVar14 = ((short)(ushort)local_48._7_1_ * 8 + 7) * 8;
        iVar15 = ((short)(ushort)(byte)uStack_5c * 8 + 4) * 8;
        iVar16 = ((short)(ushort)uStack_64._1_1_ * 8 + 5) * 8;
        iVar17 = ((short)(ushort)local_58._3_1_ * 8 + 3) * 8;
        iVar18 = ((short)(ushort)local_50._2_1_ * 8 + 2) * 8;
        iVar19 = ((short)(ushort)local_48._1_1_ * 8 + 1) * 8;
        iVar20 = ((short)(ushort)local_48._6_1_ * 8 + 6) * 8;
        iVar21 = ((short)(ushort)local_40._5_1_ * 8 + 5) * 8;
        iVar22 = ((short)(ushort)local_40._4_1_ * 8 + 4) * 8;
        iVar23 = ((short)(ushort)local_40._7_1_ * 8 + 7) * 8;
        iVar24 = ((short)(ushort)local_50._1_1_ * 8 + 1) * 8;
        iVar25 = ((short)(ushort)local_48._5_1_ * 8 + 5) * 8;
        iVar26 = ((short)(ushort)local_40._6_1_ * 8 + 6) * 8;
        iVar27 = ((short)(ushort)uStack_5c._1_1_ * 8 + 5) * 8;
        iVar28 = ((short)(ushort)uStack_64._2_1_ * 8 + 6) * 8;
        iVar29 = ((short)(ushort)local_58._4_1_ * 8 + 4) * 8;
        iVar30 = ((short)(ushort)local_38._4_1_ * 8 + 4) * 8;
        iVar31 = ((short)(ushort)local_50._3_1_ * 8 + 3) * 8;
        iVar32 = ((short)(ushort)local_48._2_1_ * 8 + 2) * 8;
        iVar33 = ((short)(ushort)local_40._1_1_ * 8 + 1) * 8;
        iVar34 = ((short)(ushort)local_38._5_1_ * 8 + 5) * 8;
        iVar35 = ((short)(ushort)local_38._3_1_ * 8 + 3) * 8;
        iVar36 = ((short)(ushort)local_38._7_1_ * 8 + 7) * 8;
        iVar37 = ((short)(ushort)local_58._5_1_ * 8 + 5) * 8;
        iVar38 = ((short)(ushort)local_38._6_1_ * 8 + 6) * 8;
        iVar39 = ((short)(ushort)uStack_64._3_1_ * 8 + 7) * 8;
        iVar40 = ((short)(ushort)uStack_5c._2_1_ * 8 + 6) * 8;
        iVar41 = ((short)(ushort)local_50._4_1_ * 8 + 4) * 8;
        iVar42 = ((short)(ushort)local_48._3_1_ * 8 + 3) * 8;
        iVar43 = (local_68 & 0xff) * 0x40;
        iVar44 = ((short)(ushort)local_30._3_1_ * 8 + 3) * 8;
        iVar45 = ((short)(ushort)local_30._2_1_ * 8 + 2) * 8;
        iVar46 = ((short)(ushort)local_30._5_1_ * 8 + 5) * 8;
        iVar47 = ((short)(ushort)local_58._6_1_ * 8 + 6) * 8;
        iVar48 = ((short)(ushort)local_50._5_1_ * 8 + 5) * 8;
        iVar49 = ((short)(ushort)local_48._4_1_ * 8 + 4) * 8;
        iVar50 = ((short)(ushort)local_40._2_1_ * 8 + 2) * 8;
        iVar51 = ((short)(ushort)local_38._1_1_ * 8 + 1) * 8;
        iVar52 = ((short)(ushort)local_30._4_1_ * 8 + 4) * 8;
        iVar53 = ((short)(ushort)local_30._6_1_ * 8 + 6) * 8;
        iVar54 = ((short)(ushort)local_40._3_1_ * 8 + 3) * 8;
        iVar55 = ((short)(ushort)uStack_5c._3_1_ * 8 + 7) * 8;
        iVar56 = ((short)(ushort)local_38._2_1_ * 8 + 2) * 8;
        iVar57 = ((short)(ushort)local_30._1_1_ * 8 + 1) * 8;
        iVar58 = ((short)(ushort)local_30._7_1_ * 8 + 7) * 8;
        uVar69 = *(uint *)(&DAT_001ad430 + iVar30) ^
                 *(uint *)(&DAT_001ad430 + iVar20) ^
                 *(uint *)(&DAT_001ad430 + iVar2) ^
                 *(uint *)(&DAT_001ad430 + (uint)(byte)local_58 * 0x40) ^
                 *(uint *)(&DAT_001ad430 + iVar11) ^ *(uint *)(&DAT_001ad430 + iVar1) ^
                 *(uint *)(&DAT_001ad430 + iVar21) ^ *(uint *)(&DAT_001ad430 + iVar44);
        uVar73 = *(uint *)(&DAT_001ad434 + iVar30) ^
                 *(uint *)(&DAT_001ad434 + iVar20) ^
                 *(uint *)(&DAT_001ad434 + iVar2) ^
                 *(uint *)(&DAT_001ad434 + (uint)(byte)local_58 * 0x40) ^
                 *(uint *)(&DAT_001ad434 + iVar11) ^ *(uint *)(&DAT_001ad434 + iVar1) ^
                 *(uint *)(&DAT_001ad434 + iVar21) ^ *(uint *)(&DAT_001ad434 + iVar44);
        local_60 = *(uint *)(&DAT_001ad430 + iVar7) ^
                   *(uint *)(&DAT_001ad430 + iVar9) ^
                   *(uint *)(&DAT_001ad430 + iVar3) ^ *(uint *)(&DAT_001ad430 + iVar4) ^
                   *(uint *)(&DAT_001ad430 + iVar25) ^ *(uint *)(&DAT_001ad430 + iVar22) ^
                   *(uint *)(&DAT_001ad430 + iVar35) ^ *(uint *)(&DAT_001ad430 + iVar45);
        uStack_5c = *(uint *)(&DAT_001ad434 + iVar7) ^
                    *(uint *)(&DAT_001ad434 + iVar9) ^
                    *(uint *)(&DAT_001ad434 + iVar3) ^ *(uint *)(&DAT_001ad434 + iVar4) ^
                    *(uint *)(&DAT_001ad434 + iVar25) ^ *(uint *)(&DAT_001ad434 + iVar22) ^
                    *(uint *)(&DAT_001ad434 + iVar35) ^ *(uint *)(&DAT_001ad434 + iVar45);
        uVar61 = *(uint *)(&DAT_001ad430 + iVar26) ^
                 *(uint *)(&DAT_001ad430 + (uint)(byte)local_50 * 0x40) ^
                 *(uint *)(&DAT_001ad430 + iVar5) ^ *(uint *)(&DAT_001ad430 + iVar8) ^
                 *(uint *)(&DAT_001ad430 + iVar6) ^ *(uint *)(&DAT_001ad430 + iVar14) ^
                 *(uint *)(&DAT_001ad430 + iVar34) ^ *(uint *)(&DAT_001ad430 + iVar52);
        uVar62 = *(uint *)(&DAT_001ad434 + iVar26) ^
                 *(uint *)(&DAT_001ad434 + (uint)(byte)local_50 * 0x40) ^
                 *(uint *)(&DAT_001ad434 + iVar5) ^ *(uint *)(&DAT_001ad434 + iVar8) ^
                 *(uint *)(&DAT_001ad434 + iVar6) ^ *(uint *)(&DAT_001ad434 + iVar14) ^
                 *(uint *)(&DAT_001ad434 + iVar34) ^ *(uint *)(&DAT_001ad434 + iVar52);
        uVar68 = *(uint *)(&DAT_001ad430 + iVar13) ^
                 *(uint *)(&DAT_001ad430 + (uint)(byte)local_48 * 0x40) ^
                 *(uint *)(&DAT_001ad430 + iVar10) ^ *(uint *)(&DAT_001ad430 + iVar12) ^
                 *(uint *)(&DAT_001ad430 + iVar24) ^ *(uint *)(&DAT_001ad430 + iVar23) ^
                 *(uint *)(&DAT_001ad430 + iVar38) ^ *(uint *)(&DAT_001ad430 + iVar46);
        uVar63 = *(uint *)(&DAT_001ad434 + iVar13) ^
                 *(uint *)(&DAT_001ad434 + (uint)(byte)local_48 * 0x40) ^
                 *(uint *)(&DAT_001ad434 + iVar10) ^ *(uint *)(&DAT_001ad434 + iVar12) ^
                 *(uint *)(&DAT_001ad434 + iVar24) ^ *(uint *)(&DAT_001ad434 + iVar23) ^
                 *(uint *)(&DAT_001ad434 + iVar38) ^ *(uint *)(&DAT_001ad434 + iVar46);
        uVar72 = *(uint *)(&DAT_001ad430 + iVar19) ^
                 *(uint *)(&DAT_001ad430 + iVar18) ^
                 *(uint *)(&DAT_001ad430 + iVar17) ^
                 *(uint *)(&DAT_001ad430 + iVar16) ^ *(uint *)(&DAT_001ad430 + iVar15) ^
                 *(uint *)(&DAT_001ad430 + (uint)(byte)local_40 * 0x40) ^
                 *(uint *)(&DAT_001ad430 + iVar36) ^ *(uint *)(&DAT_001ad430 + iVar53);
        uVar64 = *(uint *)(&DAT_001ad434 + iVar19) ^
                 *(uint *)(&DAT_001ad434 + iVar18) ^
                 *(uint *)(&DAT_001ad434 + iVar17) ^
                 *(uint *)(&DAT_001ad434 + iVar16) ^ *(uint *)(&DAT_001ad434 + iVar15) ^
                 *(uint *)(&DAT_001ad434 + (uint)(byte)local_40 * 0x40) ^
                 *(uint *)(&DAT_001ad434 + iVar36) ^ *(uint *)(&DAT_001ad434 + iVar53);
        uVar80 = *(uint *)(&DAT_001ad430 + iVar51) ^
                 *(uint *)(&DAT_001ad430 + iVar42) ^
                 *(uint *)(&DAT_001ad430 + iVar41) ^
                 *(uint *)(&DAT_001ad430 + iVar37) ^
                 *(uint *)(&DAT_001ad430 + (uint)(byte)local_30 * 0x40) ^
                 *(uint *)(&DAT_001ad430 + iVar39) ^ *(uint *)(&DAT_001ad430 + iVar40) ^
                 *(uint *)(&DAT_001ad430 + iVar50);
        uVar81 = *(uint *)(&DAT_001ad434 + iVar51) ^
                 *(uint *)(&DAT_001ad434 + iVar42) ^
                 *(uint *)(&DAT_001ad434 + iVar41) ^
                 *(uint *)(&DAT_001ad434 + iVar37) ^
                 *(uint *)(&DAT_001ad434 + (uint)(byte)local_30 * 0x40) ^
                 *(uint *)(&DAT_001ad434 + iVar39) ^ *(uint *)(&DAT_001ad434 + iVar40) ^
                 *(uint *)(&DAT_001ad434 + iVar50);
        local_68 = *local_160 ^
                   *(uint *)(&DAT_001ad430 + iVar56) ^
                   *(uint *)(&DAT_001ad430 + iVar49) ^
                   *(uint *)(&DAT_001ad430 + iVar55) ^ *(uint *)(&DAT_001ad430 + iVar47) ^
                   *(uint *)(&DAT_001ad430 + iVar43) ^ *(uint *)(&DAT_001ad430 + iVar48) ^
                   *(uint *)(&DAT_001ad430 + iVar54) ^ *(uint *)(&DAT_001ad430 + iVar57);
        uStack_64 = local_160[1] ^
                    *(uint *)(&DAT_001ad434 + iVar56) ^
                    *(uint *)(&DAT_001ad434 + iVar49) ^
                    *(uint *)(&DAT_001ad434 + iVar55) ^ *(uint *)(&DAT_001ad434 + iVar47) ^
                    *(uint *)(&DAT_001ad434 + iVar43) ^ *(uint *)(&DAT_001ad434 + iVar48) ^
                    *(uint *)(&DAT_001ad434 + iVar54) ^ *(uint *)(&DAT_001ad434 + iVar57);
        uVar59 = *(uint *)(&DAT_001ad430 + iVar58) ^
                 *(uint *)(&DAT_001ad430 + iVar33) ^
                 *(uint *)(&DAT_001ad430 + iVar32) ^
                 *(uint *)(&DAT_001ad430 + iVar31) ^
                 *(uint *)(&DAT_001ad430 + iVar29) ^
                 *(uint *)(&DAT_001ad430 + iVar27) ^ *(uint *)(&DAT_001ad430 + iVar28) ^
                 *(uint *)(&DAT_001ad430 + (uint)(byte)local_38 * 0x40);
        uVar65 = *(uint *)(&DAT_001ad434 + iVar58) ^
                 *(uint *)(&DAT_001ad434 + iVar33) ^
                 *(uint *)(&DAT_001ad434 + iVar32) ^
                 *(uint *)(&DAT_001ad434 + iVar31) ^
                 *(uint *)(&DAT_001ad434 + iVar29) ^
                 *(uint *)(&DAT_001ad434 + iVar27) ^ *(uint *)(&DAT_001ad434 + iVar28) ^
                 *(uint *)(&DAT_001ad434 + (uint)(byte)local_38 * 0x40);
        iVar1 = ((short)(ushort)uStack_a4._3_1_ * 8 + 7) * 8;
        local_58 = CONCAT44(uVar73,uVar69);
        iVar2 = ((short)(ushort)uStack_94._1_1_ * 8 + 5) * 8;
        iVar3 = ((short)(ushort)uStack_9c._2_1_ * 8 + 6) * 8;
        iVar4 = ((short)(ushort)local_88._3_1_ * 8 + 3) * 8;
        iVar5 = ((short)(ushort)(byte)uStack_8c * 8 + 4) * 8;
        local_50 = CONCAT44(uVar62,uVar61);
        iVar6 = ((short)(ushort)local_78._1_1_ * 8 + 1) * 8;
        iVar7 = ((short)(ushort)uStack_94._2_1_ * 8 + 6) * 8;
        local_48 = CONCAT44(uVar63,uVar68);
        iVar8 = ((short)(ushort)local_80._2_1_ * 8 + 2) * 8;
        local_40 = CONCAT44(uVar64,uVar72);
        iVar9 = ((short)(ushort)uStack_9c._3_1_ * 8 + 7) * 8;
        iVar10 = (local_70 & 0xff) * 0x40;
        local_38 = CONCAT44(uVar65,uVar59);
        iVar11 = (local_a8 & 0xff) * 0x40;
        iVar12 = ((short)(ushort)uStack_8c._1_1_ * 8 + 5) * 8;
        local_30 = CONCAT44(uVar81,uVar80);
        uVar81 = uVar81 ^ *(uint *)(&DAT_001ad434 + iVar6) ^
                          *(uint *)(&DAT_001ad434 + iVar8) ^
                          *(uint *)(&DAT_001ad434 + iVar4) ^
                          *(uint *)(&DAT_001ad434 + iVar5) ^
                          *(uint *)(&DAT_001ad434 + iVar2) ^
                          *(uint *)(&DAT_001ad434 + iVar3) ^ *(uint *)(&DAT_001ad434 + iVar1) ^
                          *(uint *)(&DAT_001ad434 + iVar10);
        uVar80 = uVar80 ^ *(uint *)(&DAT_001ad430 + iVar6) ^
                          *(uint *)(&DAT_001ad430 + iVar8) ^
                          *(uint *)(&DAT_001ad430 + iVar4) ^
                          *(uint *)(&DAT_001ad430 + iVar5) ^
                          *(uint *)(&DAT_001ad430 + iVar2) ^
                          *(uint *)(&DAT_001ad430 + iVar3) ^ *(uint *)(&DAT_001ad430 + iVar1) ^
                          *(uint *)(&DAT_001ad430 + iVar10);
        iVar1 = ((short)(ushort)local_78._2_1_ * 8 + 2) * 8;
        iVar2 = (local_a0 & 0xff) * 0x40;
        iVar3 = ((short)(ushort)local_80._3_1_ * 8 + 3) * 8;
        iVar4 = ((short)(ushort)(byte)uStack_84 * 8 + 4) * 8;
        iVar5 = ((short)(ushort)uStack_8c._2_1_ * 8 + 6) * 8;
        iVar6 = ((short)(ushort)uStack_84._1_1_ * 8 + 5) * 8;
        iVar8 = ((short)(ushort)uStack_94._3_1_ * 8 + 7) * 8;
        iVar10 = ((short)(ushort)(byte)uStack_7c * 8 + 4) * 8;
        iVar13 = ((short)(ushort)local_a8._1_1_ * 8 + 1) * 8;
        iVar14 = ((short)(ushort)local_78._3_1_ * 8 + 3) * 8;
        iVar15 = ((short)(ushort)local_70._1_1_ * 8 + 1) * 8;
        iVar16 = ((short)(ushort)local_70._2_1_ * 8 + 2) * 8;
        iVar17 = ((short)(ushort)local_a8._2_1_ * 8 + 2) * 8;
        iVar18 = ((short)(ushort)local_a0._1_1_ * 8 + 1) * 8;
        iVar19 = ((short)(ushort)uStack_8c._3_1_ * 8 + 7) * 8;
        iVar20 = (local_98 & 0xff) * 0x40;
        uVar70 = local_68 ^
                 *(uint *)(&DAT_001ad430 + iVar1) ^
                 *(uint *)(&DAT_001ad430 + iVar3) ^
                 *(uint *)(&DAT_001ad430 + iVar11) ^
                 *(uint *)(&DAT_001ad430 + iVar9) ^ *(uint *)(&DAT_001ad430 + iVar7) ^
                 *(uint *)(&DAT_001ad430 + iVar12) ^ *(uint *)(&DAT_001ad430 + iVar4) ^
                 *(uint *)(&DAT_001ad430 + iVar15);
        uVar74 = uStack_64 ^
                 *(uint *)(&DAT_001ad434 + iVar1) ^
                 *(uint *)(&DAT_001ad434 + iVar3) ^
                 *(uint *)(&DAT_001ad434 + iVar11) ^
                 *(uint *)(&DAT_001ad434 + iVar9) ^ *(uint *)(&DAT_001ad434 + iVar7) ^
                 *(uint *)(&DAT_001ad434 + iVar12) ^ *(uint *)(&DAT_001ad434 + iVar4) ^
                 *(uint *)(&DAT_001ad434 + iVar15);
        uVar71 = local_60 ^
                 *(uint *)(&DAT_001ad430 + iVar16) ^
                 *(uint *)(&DAT_001ad430 + iVar13) ^ *(uint *)(&DAT_001ad430 + iVar8) ^
                 *(uint *)(&DAT_001ad430 + iVar2) ^ *(uint *)(&DAT_001ad430 + iVar5) ^
                 *(uint *)(&DAT_001ad430 + iVar6) ^ *(uint *)(&DAT_001ad430 + iVar10) ^
                 *(uint *)(&DAT_001ad430 + iVar14);
        uVar75 = uStack_5c ^
                 *(uint *)(&DAT_001ad434 + iVar16) ^
                 *(uint *)(&DAT_001ad434 + iVar13) ^ *(uint *)(&DAT_001ad434 + iVar8) ^
                 *(uint *)(&DAT_001ad434 + iVar2) ^ *(uint *)(&DAT_001ad434 + iVar5) ^
                 *(uint *)(&DAT_001ad434 + iVar6) ^ *(uint *)(&DAT_001ad434 + iVar10) ^
                 *(uint *)(&DAT_001ad434 + iVar14);
        iVar1 = (local_90 & 0xff) * 0x40;
        iVar2 = ((short)(ushort)uStack_7c._1_1_ * 8 + 5) * 8;
        iVar3 = ((short)(ushort)uStack_84._3_1_ * 8 + 7) * 8;
        iVar4 = ((short)(ushort)local_98._1_1_ * 8 + 1) * 8;
        iVar5 = ((short)(ushort)uStack_7c._2_1_ * 8 + 6) * 8;
        iVar6 = ((short)(ushort)uStack_84._2_1_ * 8 + 6) * 8;
        iVar7 = ((short)(ushort)(byte)uStack_74 * 8 + 4) * 8;
        iVar8 = ((short)(ushort)local_a8._3_1_ * 8 + 3) * 8;
        iVar9 = ((short)(ushort)uStack_74._1_1_ * 8 + 5) * 8;
        iVar10 = ((short)(ushort)local_a0._3_1_ * 8 + 3) * 8;
        iVar11 = ((short)((ushort)uStack_6c & 0xff) * 8 + 4) * 8;
        iVar12 = ((short)((ushort)uStack_a4 & 0xff) * 8 + 4) * 8;
        iVar13 = ((short)(ushort)local_70._3_1_ * 8 + 3) * 8;
        iVar14 = (local_88 & 0xff) * 0x40;
        iVar15 = ((short)(ushort)local_a0._2_1_ * 8 + 2) * 8;
        iVar16 = ((short)(ushort)local_98._2_1_ * 8 + 2) * 8;
        uVar69 = uVar69 ^ *(uint *)(&DAT_001ad430 + iVar13) ^
                          *(uint *)(&DAT_001ad430 + iVar2) ^
                          *(uint *)(&DAT_001ad430 + iVar17) ^ *(uint *)(&DAT_001ad430 + iVar18) ^
                          *(uint *)(&DAT_001ad430 + iVar20) ^ *(uint *)(&DAT_001ad430 + iVar19) ^
                          *(uint *)(&DAT_001ad430 + iVar6) ^ *(uint *)(&DAT_001ad430 + iVar7);
        uVar73 = uVar73 ^ *(uint *)(&DAT_001ad434 + iVar13) ^
                          *(uint *)(&DAT_001ad434 + iVar2) ^
                          *(uint *)(&DAT_001ad434 + iVar17) ^ *(uint *)(&DAT_001ad434 + iVar18) ^
                          *(uint *)(&DAT_001ad434 + iVar20) ^ *(uint *)(&DAT_001ad434 + iVar19) ^
                          *(uint *)(&DAT_001ad434 + iVar6) ^ *(uint *)(&DAT_001ad434 + iVar7);
        uVar61 = uVar61 ^ *(uint *)(&DAT_001ad430 + iVar11) ^
                          *(uint *)(&DAT_001ad430 + iVar4) ^
                          *(uint *)(&DAT_001ad430 + iVar8) ^ *(uint *)(&DAT_001ad430 + iVar15) ^
                          *(uint *)(&DAT_001ad430 + iVar1) ^ *(uint *)(&DAT_001ad430 + iVar3) ^
                          *(uint *)(&DAT_001ad430 + iVar5) ^ *(uint *)(&DAT_001ad430 + iVar9);
        uStack_8c = uVar62 ^ *(uint *)(&DAT_001ad434 + iVar11) ^
                             *(uint *)(&DAT_001ad434 + iVar4) ^
                             *(uint *)(&DAT_001ad434 + iVar8) ^ *(uint *)(&DAT_001ad434 + iVar15) ^
                             *(uint *)(&DAT_001ad434 + iVar1) ^ *(uint *)(&DAT_001ad434 + iVar3) ^
                             *(uint *)(&DAT_001ad434 + iVar5) ^ *(uint *)(&DAT_001ad434 + iVar9);
        iVar1 = (local_80 & 0xff) * 0x40;
        iVar2 = ((short)(ushort)uStack_74._2_1_ * 8 + 6) * 8;
        iVar3 = ((short)(ushort)uStack_7c._3_1_ * 8 + 7) * 8;
        iVar4 = ((short)(ushort)local_90._2_1_ * 8 + 2) * 8;
        iVar5 = ((short)(ushort)local_98._3_1_ * 8 + 3) * 8;
        iVar6 = ((short)(ushort)local_90._1_1_ * 8 + 1) * 8;
        iVar7 = ((short)(ushort)uStack_6c._1_1_ * 8 + 5) * 8;
        iVar8 = ((short)(ushort)local_88._1_1_ * 8 + 1) * 8;
        iVar9 = ((short)(ushort)uStack_a4._1_1_ * 8 + 5) * 8;
        iVar11 = ((short)((ushort)uStack_9c & 0xff) * 8 + 4) * 8;
        iVar13 = ((short)(ushort)uStack_74._3_1_ * 8 + 7) * 8;
        iVar15 = ((short)(ushort)uStack_6c._2_1_ * 8 + 6) * 8;
        iVar17 = ((short)(ushort)uStack_a4._2_1_ * 8 + 6) * 8;
        iVar18 = ((short)(ushort)uStack_9c._1_1_ * 8 + 5) * 8;
        iVar19 = ((short)((ushort)uStack_94 & 0xff) * 8 + 4) * 8;
        iVar20 = (local_78 & 0xff) * 0x40;
        uVar68 = uVar68 ^ *(uint *)(&DAT_001ad430 + iVar7) ^
                          *(uint *)(&DAT_001ad430 + iVar3) ^
                          *(uint *)(&DAT_001ad430 + iVar14) ^
                          *(uint *)(&DAT_001ad430 + iVar12) ^ *(uint *)(&DAT_001ad430 + iVar10) ^
                          *(uint *)(&DAT_001ad430 + iVar16) ^ *(uint *)(&DAT_001ad430 + iVar6) ^
                          *(uint *)(&DAT_001ad430 + iVar2);
        uStack_84 = uVar63 ^ *(uint *)(&DAT_001ad434 + iVar7) ^
                             *(uint *)(&DAT_001ad434 + iVar3) ^
                             *(uint *)(&DAT_001ad434 + iVar14) ^
                             *(uint *)(&DAT_001ad434 + iVar12) ^ *(uint *)(&DAT_001ad434 + iVar10) ^
                             *(uint *)(&DAT_001ad434 + iVar16) ^ *(uint *)(&DAT_001ad434 + iVar6) ^
                             *(uint *)(&DAT_001ad434 + iVar2);
        uStack_7c = uVar64 ^ *(uint *)(&DAT_001ad434 + iVar4) ^
                             *(uint *)(&DAT_001ad434 + iVar9) ^ *(uint *)(&DAT_001ad434 + iVar11) ^
                             *(uint *)(&DAT_001ad434 + iVar1) ^ *(uint *)(&DAT_001ad434 + iVar5) ^
                             *(uint *)(&DAT_001ad434 + iVar8) ^ *(uint *)(&DAT_001ad434 + iVar13) ^
                             *(uint *)(&DAT_001ad434 + iVar15);
        uVar72 = uVar72 ^ *(uint *)(&DAT_001ad430 + iVar4) ^
                          *(uint *)(&DAT_001ad430 + iVar9) ^ *(uint *)(&DAT_001ad430 + iVar11) ^
                          *(uint *)(&DAT_001ad430 + iVar1) ^ *(uint *)(&DAT_001ad430 + iVar5) ^
                          *(uint *)(&DAT_001ad430 + iVar8) ^ *(uint *)(&DAT_001ad430 + iVar13) ^
                          *(uint *)(&DAT_001ad430 + iVar15);
        local_a8 = uVar70;
        uStack_a4 = uVar74;
        iVar1 = ((short)(ushort)local_88._2_1_ * 8 + 2) * 8;
        local_a0 = uVar71;
        uStack_9c = uVar75;
        iVar2 = ((short)(ushort)local_90._3_1_ * 8 + 3) * 8;
        iVar3 = ((short)(ushort)local_80._1_1_ * 8 + 1) * 8;
        local_98 = uVar69;
        uStack_94 = uVar73;
        iVar4 = ((short)(ushort)uStack_6c._3_1_ * 8 + 7) * 8;
        local_90 = uVar61;
        local_88 = uVar68;
        local_78 = uVar59 ^ *(uint *)(&DAT_001ad430 + iVar4) ^
                            *(uint *)(&DAT_001ad430 + iVar19) ^
                            *(uint *)(&DAT_001ad430 + iVar17) ^ *(uint *)(&DAT_001ad430 + iVar18) ^
                            *(uint *)(&DAT_001ad430 + iVar20) ^ *(uint *)(&DAT_001ad430 + iVar2) ^
                            *(uint *)(&DAT_001ad430 + iVar1) ^ *(uint *)(&DAT_001ad430 + iVar3);
        uStack_74 = uVar65 ^ *(uint *)(&DAT_001ad434 + iVar4) ^
                             *(uint *)(&DAT_001ad434 + iVar19) ^
                             *(uint *)(&DAT_001ad434 + iVar17) ^ *(uint *)(&DAT_001ad434 + iVar18) ^
                             *(uint *)(&DAT_001ad434 + iVar20) ^ *(uint *)(&DAT_001ad434 + iVar2) ^
                             *(uint *)(&DAT_001ad434 + iVar1) ^ *(uint *)(&DAT_001ad434 + iVar3);
        local_70 = uVar80;
        uStack_6c = uVar81;
        local_80 = uVar72;
        local_160 = puVar76;
      } while (puVar76 != (uint *)0x1b1480);
      if (local_b4 == 0) {
        uVar59 = local_c4[-0xf];
        *param_1 = uVar70 ^ *param_1 ^ local_c4[-0x10];
        param_1[1] = uVar74 ^ param_1[1] ^ uVar59;
        uVar59 = local_c4[-0xd];
        param_1[2] = uVar71 ^ local_c4[-0xe] ^ param_1[2];
        param_1[3] = uVar75 ^ uVar59 ^ param_1[3];
        uVar59 = local_c4[-0xb];
        param_1[4] = uVar69 ^ param_1[4] ^ local_c4[-0xc];
        param_1[5] = uVar73 ^ param_1[5] ^ uVar59;
        uVar59 = local_c4[-9];
        param_1[6] = uVar61 ^ param_1[6] ^ local_c4[-10];
        param_1[7] = uStack_8c ^ param_1[7] ^ uVar59;
        uVar61 = local_c4[-7];
        param_1[8] = uVar68 ^ param_1[8] ^ local_c4[-8];
        param_1[9] = uStack_84 ^ param_1[9] ^ uVar61;
        uVar61 = local_c4[-5];
        param_1[10] = uVar72 ^ param_1[10] ^ local_c4[-6];
        param_1[0xb] = uStack_7c ^ param_1[0xb] ^ uVar61;
        uVar61 = local_c4[-3];
        param_1[0xc] = local_78 ^ param_1[0xc] ^ local_c4[-4];
        param_1[0xd] = uStack_74 ^ param_1[0xd] ^ uVar61;
        uVar61 = local_c4[-1];
        param_1[0xe] = uVar80 ^ local_c4[-2] ^ param_1[0xe];
        param_1[0xf] = uVar81 ^ uVar61 ^ param_1[0xf];
      }
      else if ((uint)((int)local_c0 + (0xf - (int)param_1)) < 0x1f) {
        pbVar78 = (byte *)((int)local_c0 + -1);
        pbVar60 = (byte *)((int)param_1 + -1);
        pbVar67 = (byte *)&local_a8;
        do {
          pbVar66 = pbVar67 + 1;
          pbVar78 = pbVar78 + 1;
          pbVar60 = pbVar60 + 1;
          *pbVar60 = *pbVar67 ^ *pbVar78 ^ *pbVar60;
          pbVar67 = pbVar66;
        } while (pbVar66 != (byte *)&local_68);
      }
      else {
        uVar59 = local_c0[1];
        uVar62 = local_c0[2];
        uVar63 = local_c0[3];
        *param_1 = *param_1 ^ uVar70 ^ *local_c0;
        param_1[1] = param_1[1] ^ uVar74 ^ uVar59;
        param_1[2] = param_1[2] ^ uVar71 ^ uVar62;
        param_1[3] = param_1[3] ^ uVar75 ^ uVar63;
        uVar59 = local_c0[5];
        uVar62 = local_c0[6];
        uVar63 = local_c0[7];
        param_1[4] = uVar69 ^ param_1[4] ^ local_c0[4];
        param_1[5] = uVar73 ^ param_1[5] ^ uVar59;
        param_1[6] = uVar61 ^ param_1[6] ^ uVar62;
        param_1[7] = uStack_8c ^ param_1[7] ^ uVar63;
        uVar61 = local_c0[9];
        uVar59 = local_c0[10];
        uVar62 = local_c0[0xb];
        param_1[8] = uVar68 ^ param_1[8] ^ local_c0[8];
        param_1[9] = uStack_84 ^ param_1[9] ^ uVar61;
        param_1[10] = uVar72 ^ param_1[10] ^ uVar59;
        param_1[0xb] = uStack_7c ^ param_1[0xb] ^ uVar62;
        uVar61 = local_c0[0xd];
        uVar68 = local_c0[0xe];
        uVar72 = local_c0[0xf];
        param_1[0xc] = local_78 ^ param_1[0xc] ^ local_c0[0xc];
        param_1[0xd] = uStack_74 ^ param_1[0xd] ^ uVar61;
        param_1[0xe] = uVar80 ^ param_1[0xe] ^ uVar68;
        param_1[0xf] = uVar81 ^ param_1[0xf] ^ uVar72;
      }
      local_c4 = local_c4 + 0x10;
      local_b8 = local_b8 + -1;
      local_c0 = local_b0;
      if (local_b8 == 0) {
        return;
      }
      puVar76 = local_b0 + 0x10;
      local_b4 = (uint)local_b0 & 7;
      local_b0 = puVar76;
      if (local_b4 != 0) break;
LAB_00158596:
      local_68 = *param_1;
      uStack_64 = param_1[1];
      local_60 = param_1[2];
      uStack_5c = param_1[3];
      local_58 = *(undefined8 *)(param_1 + 4);
      local_50 = *(undefined8 *)(param_1 + 6);
      local_a8 = local_c4[-0x10] ^ local_68;
      uStack_a4 = local_c4[-0xf] ^ uStack_64;
      local_a0 = local_c4[-0xe] ^ local_60;
      uStack_9c = local_c4[-0xd] ^ uStack_5c;
      local_98 = param_1[4] ^ local_c4[-0xc];
      uStack_94 = param_1[5] ^ local_c4[-0xb];
      local_90 = param_1[6] ^ local_c4[-10];
      uStack_8c = param_1[7] ^ local_c4[-9];
      local_48 = *(undefined8 *)(param_1 + 8);
      local_40 = *(undefined8 *)(param_1 + 10);
      local_88 = param_1[8] ^ local_c4[-8];
      uStack_84 = param_1[9] ^ local_c4[-7];
      local_80 = param_1[10] ^ local_c4[-6];
      uStack_7c = param_1[0xb] ^ local_c4[-5];
      local_38 = *(undefined8 *)(param_1 + 0xc);
      local_30 = *(undefined8 *)(param_1 + 0xe);
      local_78 = param_1[0xc] ^ local_c4[-4];
      uStack_74 = param_1[0xd] ^ local_c4[-3];
      local_70 = param_1[0xe] ^ local_c4[-2];
      uStack_6c = param_1[0xf] ^ local_c4[-1];
    }
  } while( true );
}
