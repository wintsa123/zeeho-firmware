// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedFixedToFloat、VectorShiftLeft、VectorAdd，操作全局量 DAT_00172a7c、DAT_00172a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00065298
// 地址：0x65298
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00065298(byte *param_1,uint param_2,undefined8 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 uVar12;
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
  int iVar29;
  uint uVar30;
  uint uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  uint local_e0;
  uint local_c8;
  uint local_ac;
  uint local_a4;

  iVar29 = param_2 + 0x11f;
  if (-1 < (int)(param_2 + 0x100)) {
    iVar29 = param_2 + 0x100;
  }
  if (param_3 == (undefined8 *)0x0 || param_1 == (byte *)0x0) {
    uVar12 = 0xffffffff;
  }
  else if ((param_2 & 0xffffffbf) == 0x80 || param_2 == 0x100) {
    *(int *)(param_3 + 0x22) = iVar29 >> 5;
    iVar29 = param_2 - 0x41;
    if (-1 < (int)(param_2 - 0x80)) {
      iVar29 = param_2 - 0x80;
    }
    bVar1 = param_1[4];
    iVar29 = (iVar29 >> 6) * 0x10;
    bVar3 = param_1[8];
    bVar4 = param_1[7];
    uVar16 = (uint)param_1[5] << 0x10 | (uint)bVar1 << 0x18;
    bVar5 = *param_1;
    uVar17 = uVar16 ^ bVar4 | (uint)param_1[6] << 8;
    bVar2 = param_1[0xc];
    uVar13 = (uint)param_1[9] << 0x10 | (uint)bVar3 << 0x18;
    bVar6 = param_1[0xb];
    uVar22 = (uint)param_1[1] << 0x10 | (uint)bVar5 << 0x18;
    uVar15 = (uint)param_1[0xd] << 0x10 | (uint)bVar2 << 0x18;
    bVar7 = param_1[0xf];
    bVar8 = param_1[3];
    uVar14 = uVar13 ^ bVar6 | (uint)param_1[10] << 8;
    uVar26 = uVar17 ^ *(uint *)(&DAT_00172a7c + iVar29);
    uVar20 = uVar22 ^ bVar8 | (uint)param_1[2] << 8;
    uVar23 = uVar15 ^ bVar7 | (uint)param_1[0xe] << 8;
    uVar24 = uVar14 ^ *(uint *)(&DAT_00172a80 + iVar29);
    uVar18 = *(uint *)(&DAT_00172a78 + iVar29) ^ uVar20;
    uVar21 = *(uint *)(&DAT_00172a84 + iVar29) ^ uVar23;
    uVar19 = *(uint *)(&DAT_00171a78 + ((uVar24 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00171e78 + (uVar24 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172278 + (uVar24 & 0xff) * 4) ^
             *(uint *)(&DAT_00172678 + ((uVar24 & 0xffffff) >> 0x10) * 4);
    uVar21 = *(uint *)(&DAT_00171a78 + ((uVar21 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00171e78 + (uVar21 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172278 + (uVar21 & 0xff) * 4) ^
             *(uint *)(&DAT_00172678 + ((uVar21 & 0xffffff) >> 0x10) * 4);
    uVar24 = *(uint *)(&DAT_00171a78 + ((uVar26 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00172278 + (uVar26 & 0xff) * 4) ^
             *(uint *)(&DAT_00171e78 + (uVar26 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172678 + ((uVar26 & 0xffffff) >> 0x10) * 4) ^ uVar19;
    local_a4 = *(uint *)(&DAT_00171e78 + (uVar18 >> 0x18) * 4) ^
               *(uint *)(&DAT_00172278 + (uVar18 & 0xff) * 4) ^
               *(uint *)(&DAT_00172678 + ((uVar18 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(&DAT_00171a78 + ((uVar18 & 0xffff) >> 8) * 4) ^ uVar24;
    uVar18 = uVar21 ^ uVar24;
    uVar19 = uVar19 ^ uVar21 ^ local_a4;
    uVar21 = uVar19 >> 0x10 | uVar19 << 0x10;
    local_c8 = ((uVar24 ^ uVar19) >> 8 & 0xff00ff | ((uVar24 ^ uVar19) & 0xff00ff) << 8) ^ uVar21;
    local_e0 = uVar18 >> 8 & 0xff00 ^ (uVar18 >> 0x18 | uVar18 << 0x18) ^ (uVar18 & 0xff00) << 8;
    local_a4 = local_a4 ^ local_c8;
    local_ac = uVar21 ^ local_e0 ^ local_a4;
    local_e0 = local_e0 ^ local_c8;
    local_c8 = local_c8 ^ local_ac;
    if (0x80 < (int)param_2) {
      uVar21 = ((uint)param_1[0x11] << 0x10 | (uint)param_1[0x10] << 0x18) ^ (uint)param_1[0x13] |
               (uint)param_1[0x12] << 8;
      uVar18 = ((uint)param_1[0x15] << 0x10 | (uint)param_1[0x14] << 0x18) ^ (uint)param_1[0x17] |
               (uint)param_1[0x16] << 8;
      if ((int)param_2 < 0xc1) {
        local_a4 = local_a4 ^ uVar21;
        local_c8 = local_c8 ^ uVar18;
      }
      else {
        local_a4 = local_a4 ^ uVar21;
        local_c8 = local_c8 ^ uVar18;
        local_ac = local_ac ^
                   (((uint)param_1[0x19] << 0x10 | (uint)param_1[0x18] << 0x18) ^
                    (uint)param_1[0x1b] | (uint)param_1[0x1a] << 8);
        local_e0 = local_e0 ^
                   (((uint)param_1[0x1d] << 0x10 | (uint)param_1[0x1c] << 0x18) ^
                    (uint)param_1[0x1f] | (uint)param_1[0x1e] << 8);
      }
    }
    uVar24 = *(uint *)(&DAT_00172a8c + iVar29) ^ local_c8;
    uVar21 = *(uint *)(&DAT_00172a90 + iVar29) ^ local_ac;
    uVar18 = local_e0 ^ *(uint *)(&DAT_00172a94 + iVar29);
    uVar19 = *(uint *)(&DAT_00172a88 + iVar29) ^ local_a4;
    auVar34._4_4_ = uVar17;
    auVar34._0_4_ = uVar20;
    auVar34._8_4_ = uVar14;
    auVar34._12_4_ = uVar23;
    auVar11._4_4_ = uVar17;
    auVar11._0_4_ = uVar20;
    auVar11._8_4_ = uVar14;
    auVar11._12_4_ = uVar23;
    auVar38._4_4_ = uVar17;
    auVar38._0_4_ = uVar20;
    auVar38._8_4_ = uVar14;
    auVar38._12_4_ = uVar23;
    auVar33._4_4_ = uVar17;
    auVar33._0_4_ = uVar20;
    auVar33._8_4_ = uVar14;
    auVar33._12_4_ = uVar23;
    auVar36._4_4_ = uVar17;
    auVar36._0_4_ = uVar20;
    auVar36._8_4_ = uVar14;
    auVar36._12_4_ = uVar23;
    uVar21 = *(uint *)(&DAT_00171a78 + (uVar21 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172678 + (uVar21 & 0xff) * 4) ^
             *(uint *)(&DAT_00172278 + ((uVar21 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(&DAT_00171e78 + ((uVar21 & 0xffff) >> 8) * 4);
    uVar24 = *(uint *)(&DAT_00171a78 + (uVar24 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172678 + (uVar24 & 0xff) * 4) ^
             *(uint *)(&DAT_00172278 + ((uVar24 & 0xffffff) >> 0x10) * 4) ^
             *(uint *)(&DAT_00171e78 + ((uVar24 & 0xffff) >> 8) * 4) ^ uVar21;
    uVar18 = *(uint *)(&DAT_00171e78 + ((uVar18 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00171a78 + (uVar18 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172678 + (uVar18 & 0xff) * 4) ^
             *(uint *)(&DAT_00172278 + ((uVar18 & 0xffffff) >> 0x10) * 4);
    uVar26 = *(uint *)(&DAT_00171e78 + ((uVar19 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00171a78 + (uVar19 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172678 + (uVar19 & 0xff) * 4) ^
             *(uint *)(&DAT_00172278 + ((uVar19 & 0xffffff) >> 0x10) * 4) ^ uVar24;
    uVar19 = uVar18 ^ uVar24;
    uVar21 = uVar21 ^ uVar18 ^ uVar26;
    uVar24 = uVar24 ^ uVar21;
    uVar24 = uVar24 >> 8 & 0xff00 ^
             (uVar24 >> 0x18 | uVar24 << 0x18) ^ uVar21 ^ (uVar24 & 0xff00) << 8;
    uVar19 = (uVar19 & 0xff00ff) << 8 | uVar19 >> 8 & 0xff00ff;
    uVar30 = uVar24 ^ (uVar26 >> 0x10 | uVar26 << 0x10);
    uVar18 = uVar21 ^ uVar19 ^ uVar30;
    uVar30 = uVar20 ^ uVar30;
    uVar31 = uVar18 ^ uVar17 ^ uVar24;
    uVar18 = uVar18 ^ uVar14;
    uVar27 = uVar30 ^ *(uint *)(&DAT_00172a98 + iVar29);
    uVar24 = uVar24 ^ uVar23 ^ uVar19;
    uVar26 = *(uint *)(&DAT_00172a9c + iVar29) ^ uVar31;
    uVar19 = *(uint *)(&DAT_00172aa0 + iVar29) ^ uVar18;
    uVar21 = *(uint *)(&DAT_00172aa4 + iVar29) ^ uVar24;
    uVar25 = *(uint *)(&DAT_00171a78 + ((uVar19 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00171e78 + (uVar19 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172278 + (uVar19 & 0xff) * 4) ^
             *(uint *)(&DAT_00172678 + ((uVar19 & 0xffffff) >> 0x10) * 4);
    uVar28 = *(uint *)(&DAT_00171a78 + ((uVar26 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00171e78 + (uVar26 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172278 + (uVar26 & 0xff) * 4) ^
             *(uint *)(&DAT_00172678 + ((uVar26 & 0xffffff) >> 0x10) * 4) ^ uVar25;
    uVar19 = *(uint *)(&DAT_00171a78 + ((uVar27 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00171e78 + (uVar27 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172278 + (uVar27 & 0xff) * 4) ^
             *(uint *)(&DAT_00172678 + ((uVar27 & 0xffffff) >> 0x10) * 4) ^ uVar28;
    uVar21 = *(uint *)(&DAT_00171a78 + ((uVar21 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00171e78 + (uVar21 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172278 + (uVar21 & 0xff) * 4) ^
             *(uint *)(&DAT_00172678 + ((uVar21 & 0xffffff) >> 0x10) * 4);
    uVar27 = uVar21 ^ uVar28;
    uVar26 = uVar25 ^ uVar21 ^ uVar19;
    uVar21 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar26 = (((uVar28 ^ uVar26) & 0xff00ff) << 8 | (uVar28 ^ uVar26) >> 8 & 0xff00ff) ^ uVar21;
    uVar27 = (uVar27 >> 0x18 | uVar27 << 0x18) ^ (uVar27 & 0xff00) << 8 ^ uVar27 >> 8 & 0xff00;
    uVar19 = uVar19 ^ uVar26;
    uVar25 = uVar21 ^ uVar27 ^ uVar19;
    uVar21 = uVar26 ^ local_c8 ^ uVar25;
    uVar25 = uVar25 ^ local_ac;
    uVar19 = uVar19 ^ local_a4;
    uVar26 = uVar27 ^ local_e0 ^ uVar26;
    auVar10._4_4_ = local_c8;
    auVar10._0_4_ = local_a4;
    auVar10._8_4_ = local_ac;
    auVar10._12_4_ = local_e0;
    auVar37._4_4_ = local_a4;
    auVar37._0_4_ = local_e0;
    auVar37._8_4_ = local_c8;
    auVar37._12_4_ = local_ac;
    *(uint *)(param_3 + 5) = (uVar21 << 0xd | uVar25 >> 0x13) ^ uVar18;
    auVar39 = VectorUnsignedFixedToFloat(auVar10,0x13);
    auVar35 = VectorShiftLeft(auVar37,0xd,0x20,0);
    auVar32 = VectorAdd(auVar37,auVar37,4);
    *(uint *)((int)param_3 + 0x24) = uVar31 ^ uVar19 << 0xd ^ uVar21 >> 0x13;
    auVar36 = auVar35 ^ auVar39 ^ auVar36;
    *(uint *)((int)param_3 + 0x2c) = uVar24 ^ uVar26 >> 0x13 ^ uVar25 << 0xd;
    *(uint *)(param_3 + 4) = uVar30 ^ uVar26 << 0xd ^ uVar19 >> 0x13;
    *(uint *)(param_3 + 3) = (uVar31 << 0xd | uVar18 >> 0x13) ^ local_ac;
    *(uint *)((int)param_3 + 0x14) = local_c8 ^ uVar30 << 0xd ^ uVar31 >> 0x13;
    *(uint *)((int)param_3 + 0x1c) = local_e0 ^ uVar24 >> 0x13 ^ uVar18 << 0xd;
    *(uint *)(param_3 + 2) = local_a4 ^ uVar24 << 0xd ^ uVar30 >> 0x13;
    *param_3 = auVar36._0_8_;
    param_3[1] = auVar36._8_8_;
    auVar35 = VectorUnsignedFixedToFloat(auVar10,0x1f);
    *(uint *)(param_3 + 6) = (uVar23 << 0xd | uVar22 >> 0x13) ^ uVar19;
    auVar33 = auVar32 ^ auVar35 ^ auVar33;
    auVar35._4_4_ = local_ac;
    auVar35._0_4_ = local_c8;
    auVar35._8_4_ = local_e0;
    auVar35._12_4_ = local_a4;
    auVar37 = VectorShiftLeft(auVar35,0x1d,0x20,0);
    auVar32._4_4_ = local_e0;
    auVar32._0_4_ = local_ac;
    auVar32._8_4_ = local_a4;
    auVar32._12_4_ = local_c8;
    auVar32 = VectorUnsignedFixedToFloat(auVar32,3);
    *(uint *)((int)param_3 + 0x34) = (uVar20 << 0xd | uVar16 >> 0x13) ^ uVar21;
    *(uint *)(param_3 + 7) = (uVar17 << 0xd | uVar13 >> 0x13) ^ uVar25;
    *(uint *)((int)param_3 + 0x3c) = (uVar14 << 0xd | uVar15 >> 0x13) ^ uVar26;
    param_3[8] = auVar33._0_8_;
    param_3[9] = auVar33._8_8_;
    *(uint *)(param_3 + 0xd) = (uVar21 << 1 | uVar25 >> 0x1f) ^ uVar18;
    auVar38 = auVar37 ^ auVar32 ^ auVar38;
    *(uint *)((int)param_3 + 0x74) = (uVar20 << 1 | (uint)(bVar1 >> 7)) ^ uVar21;
    *(uint *)((int)param_3 + 100) = uVar31 ^ uVar19 << 1 ^ uVar21 >> 0x1f;
    *(uint *)((int)param_3 + 0x6c) = uVar24 ^ uVar26 >> 0x1f ^ uVar25 << 1;
    *(uint *)(param_3 + 0xf) = (uVar17 << 1 | (uint)(bVar3 >> 7)) ^ uVar25;
    *(uint *)((int)param_3 + 0x7c) = (uVar14 << 1 | (uint)(bVar2 >> 7)) ^ uVar26;
    *(uint *)(param_3 + 0xc) = uVar30 ^ uVar26 << 1 ^ uVar19 >> 0x1f;
    *(uint *)(param_3 + 0xb) = (uVar31 << 1 | uVar18 >> 0x1f) ^ local_ac;
    *(uint *)((int)param_3 + 0x54) = local_c8 ^ uVar30 << 1 ^ uVar31 >> 0x1f;
    *(uint *)((int)param_3 + 0x5c) = local_e0 ^ uVar24 >> 0x1f ^ uVar18 << 1;
    *(uint *)(param_3 + 0xe) = (uVar23 << 1 | (uint)(bVar5 >> 7)) ^ uVar19;
    *(uint *)(param_3 + 10) = local_a4 ^ uVar24 << 1 ^ uVar30 >> 0x1f;
    param_3[0x10] = auVar38._0_8_;
    param_3[0x11] = auVar38._8_8_;
    *(uint *)(param_3 + 0x12) = (uVar31 << 0x1d | uVar18 >> 3) ^ local_a4;
    *(uint *)(param_3 + 0x14) = (uVar21 << 0x1d | uVar25 >> 3) ^ uVar30;
    *(uint *)((int)param_3 + 0x94) = local_c8 ^ uVar24 >> 3 ^ uVar18 << 0x1d;
    *(uint *)((int)param_3 + 0x9c) = local_e0 ^ uVar30 << 0x1d ^ uVar31 >> 3;
    *(uint *)((int)param_3 + 0xa4) = uVar31 ^ uVar26 >> 3 ^ uVar25 << 0x1d;
    *(uint *)((int)param_3 + 0xb4) = ((uint)bVar6 << 0x1d | uVar23 >> 3) ^ uVar21;
    *(uint *)(param_3 + 0x17) = ((uint)bVar7 << 0x1d | uVar20 >> 3) ^ uVar25;
    *(uint *)(param_3 + 0x16) = ((uint)bVar4 << 0x1d | uVar14 >> 3) ^ uVar19;
    *(uint *)((int)param_3 + 0xbc) = ((uint)bVar8 << 0x1d | uVar17 >> 3) ^ uVar26;
    *(uint *)(param_3 + 0x15) = uVar18 ^ uVar26 << 0x1d ^ uVar19 >> 3;
    *(uint *)(param_3 + 0x18) = (local_a4 << 0x1f | local_c8 >> 1) ^ uVar20;
    *(uint *)((int)param_3 + 0xc4) = (local_c8 << 0x1f | local_ac >> 1) ^ uVar17;
    *(uint *)(param_3 + 0x13) = local_ac ^ uVar24 << 0x1d ^ uVar30 >> 3;
    *(uint *)((int)param_3 + 0xac) = uVar24 ^ uVar19 << 0x1d ^ uVar21 >> 3;
    *(uint *)(param_3 + 0x19) = (local_ac << 0x1f | local_e0 >> 1) ^ uVar14;
    *(uint *)((int)param_3 + 0xcc) = (local_e0 << 0x1f | local_a4 >> 1) ^ uVar23;
    if (0x80 < (int)param_2) {
      *(uint *)(param_3 + 0x1b) = local_ac ^ uVar24 >> 1 ^ uVar18 << 0x1f;
      *(uint *)((int)param_3 + 0xec) = uVar24 ^ uVar26 << 0x1f ^ uVar19 >> 1;
      *(uint *)((int)param_3 + 0xdc) = local_e0 ^ uVar24 << 0x1f ^ uVar30 >> 1;
      *(uint *)(param_3 + 0x1a) = local_a4 ^ uVar30 << 0x1f ^ uVar31 >> 1;
      *(uint *)(param_3 + 0x1c) = uVar30 ^ uVar19 << 0x1f ^ uVar21 >> 1;
      *(uint *)((int)param_3 + 0xd4) = (uVar31 << 0x1f | uVar18 >> 1) ^ local_c8;
      *(uint *)((int)param_3 + 0xe4) = (uVar21 << 0x1f | uVar25 >> 1) ^ uVar31;
      *(uint *)(param_3 + 0x1d) = uVar18 ^ uVar26 >> 1 ^ uVar25 << 0x1f;
      if (0xc0 < (int)param_2) {
        auVar37 = VectorUnsignedFixedToFloat(auVar35,0xd);
        auVar35 = VectorShiftLeft(auVar10,0x13,0x20,0);
        auVar32 = VectorShiftLeft(auVar11,0x1f,0x20,0);
        auVar34 = auVar35 ^ auVar37 ^ auVar34;
        auVar9._4_4_ = uVar14;
        auVar9._0_4_ = uVar17;
        auVar9._8_4_ = uVar23;
        auVar9._12_4_ = uVar20;
        auVar35 = VectorUnsignedFixedToFloat(auVar9,1);
        auVar39._4_4_ = uVar21;
        auVar39._0_4_ = uVar19;
        auVar39._8_4_ = uVar25;
        auVar39._12_4_ = uVar26;
        auVar39 = auVar32 ^ auVar35 ^ auVar39;
        param_3[0x1e] = auVar39._0_8_;
        param_3[0x1f] = auVar39._8_8_;
        param_3[0x20] = auVar34._0_8_;
        param_3[0x21] = auVar34._8_8_;
        return 0;
      }
    }
    uVar12 = 0;
  }
  else {
    uVar12 = 0xfffffffe;
  }
  return uVar12;
}
