// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_001bc2f8、VectorShiftRight、SBORROW4、av_log，使用字符串 "CABAC_MAX_BIN : %d "，并访问全局量 UNK_00447544，根据条件分支处理。
// 名称：FUN_001be748
// 地址：0x1be748
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001be748(int param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  bool bVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  longlong lVar6;
  undefined1 *puVar7;
  char cVar8;
  byte bVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  short *psVar18;
  short *psVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined *puVar23;
  int iVar24;
  undefined1 *puVar25;
  int iVar26;
  short *psVar27;
  int iVar28;
  int iVar29;
  undefined *puVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  byte *pbVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined1 *puVar40;
  uint uVar41;
  int iVar42;
  byte *pbVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  bool bVar47;
  bool bVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  undefined1 *local_168;
  short local_164;
  short *local_160;
  char *local_15c;
  undefined *local_158;
  undefined *local_154;
  int local_144;
  byte *local_13c;
  byte *local_138;
  int local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  int iStack_10c;
  uint local_108;
  int iStack_104;
  uint local_f4;
  int local_f0;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  int local_dc;
  uint local_d4;
  int local_d0;
  int local_cc;
  uint local_c8;
  int local_c4;
  int local_bc;
  uint local_b8;
  uint local_b4;
  uint local_a4;
  uint local_8c;
  byte local_88 [8];
  byte local_80 [7];
  byte abStack_79 [17];
  char local_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];

  iVar32 = *(int *)(param_1 + 0xb4) + param_6 * 4;
  iVar29 = *(int *)(*(int *)(param_1 + 0xa0) + param_6 * 4);
  uVar39 = *(uint *)(iVar32 + 0x3370);
  uVar20 = *(uint *)(iVar32 + 0x337c);
  uVar36 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x38);
  iVar32 = *(int *)(param_6 * 4 + *(int *)(param_1 + 0xa0) + 0x20);
  iVar16 = *(int *)(param_1 + 0x88);
  if (param_6 == 0) {
    local_b4 = *(uint *)(iVar16 + 0x120);
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_160 = (short *)(iVar16 + 0x140);
  }
  else {
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_160 = (short *)(iVar16 + 0x2da0);
    local_b4 = *(uint *)(iVar16 + 0x124);
  }
  local_58 = 0;
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_88[4] = 0x40;
  local_88[5] = 0x48;
  local_88[0] = 0x28;
  local_88[1] = 0x2d;
  local_88[2] = 0x33;
  local_88[3] = 0x39;
  iVar46 = 1 << (param_4 & 0xff);
  iVar21 = iVar46 << (param_4 & 0xff);
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  uStack_64 = uStack_54;
  uStack_4c = uStack_54;
  uStack_44 = uStack_54;
  uStack_3c = uStack_54;
  uStack_34 = uStack_54;
  uStack_2c = uStack_54;
  memset(local_160,0,iVar21 * 2);
  if (*(char *)(iVar16 + 0x7a16) == '\0') {
    cVar8 = *(char *)(iVar16 + 0x110);
    if (*(char *)(*(int *)(param_1 + 0xb8) + 0x15) == '\0') {
      local_e0 = 1;
      local_d0 = 0;
    }
    else if ((int)(uint)*(byte *)(*(int *)(param_1 + 0xb8) + 0x65d) < (int)param_4) {
      local_e0 = 1;
      local_d0 = 0;
    }
    else {
      local_d0 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,
                              (param_6 != 0) + 0x2e + *(int *)(param_1 + 0x88));
      local_e0 = (uint)((int)param_4 < 3);
      if (local_d0 == 0) {
        local_e0 = 1;
      }
    }
    if (param_6 == 0) {
      iVar11 = *(int *)(param_1 + 0xb4);
      iVar24 = (int)cVar8 + *(int *)(iVar11 + 0x3388);
    }
    else {
      if (param_6 == 1) {
        iVar42 = *(int *)(param_1 + 0xbe0);
        iVar22 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c);
        cVar5 = *(char *)(iVar16 + 0x12e);
      }
      else {
        iVar42 = *(int *)(param_1 + 0xbe4);
        iVar22 = *(int *)(*(int *)(param_1 + 0xb8) + 0x20);
        cVar5 = *(char *)(iVar16 + 0x12f);
      }
      iVar11 = *(int *)(param_1 + 0xb4);
      iVar42 = iVar22 + iVar42 + (int)cVar5 + (int)cVar8;
      iVar24 = *(int *)(iVar11 + 0x3388);
      iVar22 = -iVar24;
      if ((iVar22 <= iVar42) && (iVar22 = iVar42, 0x38 < iVar42)) {
        iVar22 = 0x39;
      }
      if (*(int *)(iVar11 + 4) == 1) {
        if (0x1d < iVar22) {
          if (iVar22 < 0x2c) {
            iVar24 = iVar24 + *(int *)(&UNK_00447544 + iVar22 * 4);
            goto LAB_001bf5cc;
          }
          iVar22 = iVar22 + -6;
        }
      }
      else if (0x32 < iVar22) {
        iVar22 = 0x33;
      }
      iVar24 = iVar24 + iVar22;
    }
LAB_001bf5cc:
    iVar22 = *(int *)(iVar11 + 0x34) + param_4;
    iVar42 = 1 << (iVar22 - 6U & 0xff);
    local_114 = iVar22 - 5;
    local_118 = (uint)local_88[(byte)(&DAT_004475f4)[iVar24]] << (uint)(byte)(&DAT_00447640)[iVar24]
    ;
    if (*(char *)(iVar11 + 0x27a) == '\0') {
      iVar22 = *(int *)(iVar16 + 0x7a0c);
      local_a4 = 0x10;
      local_b8 = 0;
    }
    else if (local_e0 == 0) {
      local_b8 = local_e0;
      iVar22 = *(int *)(iVar16 + 0x7a0c);
      local_a4 = 0x10;
    }
    else {
      iVar24 = *(int *)(param_1 + 0xb8) + 0x45;
      if (*(char *)(*(int *)(param_1 + 0xb8) + 0x44) == '\0') {
        iVar24 = iVar11 + 0x27b;
      }
      iVar22 = *(int *)(iVar16 + 0x7a0c);
      if (iVar22 == 1) {
        iVar11 = 0;
      }
      else {
        iVar11 = 3;
      }
      local_b8 = iVar24 + ((param_4 - 2) * 6 + iVar11 + param_6) * 0x40;
      if ((int)param_4 < 4) {
        local_a4 = 0x10;
      }
      else {
        local_a4 = (uint)*(byte *)((param_4 - 4) * 6 + iVar24 + iVar11 + param_6 + 0x600);
      }
    }
  }
  else {
    iVar42 = 0;
    iVar22 = *(int *)(iVar16 + 0x7a0c);
    local_a4 = 0;
    local_b8 = 0;
    local_118 = 0;
    local_114 = 0;
    local_d0 = 0;
    local_e0 = 1;
  }
  local_c8 = param_4 - 2;
  if (iVar22 == 0) {
    local_bc = *(int *)(*(int *)(param_1 + 0xb4) + 0x3334);
    if (local_bc != 0) {
      if ((local_d0 == 0) && (*(char *)(iVar16 + 0x7a16) == '\0')) {
        local_bc = local_d0;
      }
      else {
        local_bc = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,
                                (param_6 != 0) + 0x30 + *(int *)(param_1 + 0x88));
        if (local_bc != 0) {
          local_8c = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,
                                  (param_6 != 0) + 0x32 + *(int *)(param_1 + 0x88));
        }
      }
    }
  }
  else {
    local_bc = 0;
  }
  if (param_6 == 0) {
    iVar22 = local_c8 * 3 + ((int)(param_4 - 1) >> 2);
    uVar37 = (int)(param_4 + 1) >> 2;
  }
  else {
    iVar22 = 0xf;
    uVar37 = local_c8;
  }
  if ((int)(param_4 * 2) < 2) {
    local_e8 = 0;
    local_f4 = 0;
    local_e4 = 0;
    local_d4 = 0;
  }
  else {
    uVar33 = param_4 * 2 - 1;
    local_e4 = 0;
    do {
      iVar11 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,
                            *(int *)(param_1 + 0x88) +
                            ((int)local_e4 >> (uVar37 & 0xff)) + 0x34 + iVar22);
      if (iVar11 == 0) break;
      local_e4 = local_e4 + 1;
    } while (local_e4 != uVar33);
    local_d4 = 0;
    do {
      iVar11 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,
                            *(int *)(param_1 + 0x88) +
                            ((int)local_d4 >> (uVar37 & 0xff)) + 0x46 + iVar22);
      if (iVar11 == 0) break;
      local_d4 = local_d4 + 1;
    } while (local_d4 != uVar33);
    if (3 < (int)local_e4) {
      iVar22 = *(int *)(param_1 + 0x88);
      uVar33 = ((int)local_e4 >> 1) - 1;
      uVar37 = *(int *)(iVar22 + 0xe0) * 2;
      *(uint *)(iVar22 + 0xe0) = uVar37;
      if ((uVar37 & 0xffff) == 0) {
        pbVar34 = *(byte **)(iVar22 + 0xf0);
        bVar9 = pbVar34[1];
        bVar4 = *pbVar34;
        if (pbVar34 < *(byte **)(iVar22 + 0xf4)) {
          *(byte **)(iVar22 + 0xf0) = pbVar34 + 2;
        }
        uVar37 = (uVar37 + (uint)bVar9 * 2 + (uint)bVar4 * 0x200) - 0xffff;
        *(uint *)(iVar22 + 0xe0) = uVar37;
      }
      iVar11 = *(int *)(iVar22 + 0xe4);
      bVar47 = iVar11 * 0x20000 <= (int)uVar37;
      if (bVar47) {
        uVar37 = uVar37 + iVar11 * -0x20000;
        *(uint *)(iVar22 + 0xe0) = uVar37;
      }
      uVar45 = (uint)bVar47;
      if (uVar33 != 1) {
        uVar17 = 1;
        do {
          uVar37 = uVar37 * 2;
          uVar17 = uVar17 + 1;
          uVar45 = uVar45 << 1;
          *(uint *)(iVar22 + 0xe0) = uVar37;
          if ((uVar37 & 0xffff) == 0) {
            pbVar34 = *(byte **)(iVar22 + 0xf0);
            uVar37 = (uVar37 + (uint)pbVar34[1] * 2 + (uint)*pbVar34 * 0x200) - 0xffff;
            *(uint *)(iVar22 + 0xe0) = uVar37;
            if (pbVar34 < *(byte **)(iVar22 + 0xf4)) {
              *(byte **)(iVar22 + 0xf0) = pbVar34 + 2;
            }
          }
          if (iVar11 * 0x20000 <= (int)uVar37) {
            uVar37 = uVar37 + iVar11 * -0x20000;
            uVar45 = uVar45 | 1;
            *(uint *)(iVar22 + 0xe0) = uVar37;
          }
        } while (uVar17 != uVar33);
      }
      local_e4 = ((local_e4 & 1) + 2 << (uVar33 & 0xff)) + uVar45;
    }
    local_f4 = (int)local_e4 >> 2;
    if ((int)local_d4 < 4) {
      local_e8 = 0;
    }
    else {
      iVar22 = *(int *)(param_1 + 0x88);
      uVar33 = ((int)local_d4 >> 1) - 1;
      uVar37 = *(int *)(iVar22 + 0xe0) * 2;
      *(uint *)(iVar22 + 0xe0) = uVar37;
      if ((uVar37 & 0xffff) == 0) {
        pbVar34 = *(byte **)(iVar22 + 0xf0);
        bVar9 = pbVar34[1];
        bVar4 = *pbVar34;
        if (pbVar34 < *(byte **)(iVar22 + 0xf4)) {
          *(byte **)(iVar22 + 0xf0) = pbVar34 + 2;
        }
        uVar37 = (uVar37 + (uint)bVar9 * 2 + (uint)bVar4 * 0x200) - 0xffff;
        *(uint *)(iVar22 + 0xe0) = uVar37;
      }
      iVar11 = *(int *)(iVar22 + 0xe4);
      bVar47 = iVar11 * 0x20000 <= (int)uVar37;
      if (bVar47) {
        uVar37 = uVar37 + iVar11 * -0x20000;
        *(uint *)(iVar22 + 0xe0) = uVar37;
      }
      uVar45 = (uint)bVar47;
      if (uVar33 != 1) {
        uVar17 = 1;
        do {
          uVar37 = uVar37 * 2;
          uVar17 = uVar17 + 1;
          uVar45 = uVar45 << 1;
          *(uint *)(iVar22 + 0xe0) = uVar37;
          if ((uVar37 & 0xffff) == 0) {
            pbVar34 = *(byte **)(iVar22 + 0xf0);
            uVar37 = (uVar37 + (uint)pbVar34[1] * 2 + (uint)*pbVar34 * 0x200) - 0xffff;
            *(uint *)(iVar22 + 0xe0) = uVar37;
            if (pbVar34 < *(byte **)(iVar22 + 0xf4)) {
              *(byte **)(iVar22 + 0xf0) = pbVar34 + 2;
            }
          }
          if (iVar11 * 0x20000 <= (int)uVar37) {
            uVar37 = uVar37 + iVar11 * -0x20000;
            uVar45 = uVar45 | 1;
            *(uint *)(iVar22 + 0xe0) = uVar37;
          }
        } while (uVar17 != uVar33);
      }
      local_d4 = ((local_d4 & 1) + 2 << (uVar33 & 0xff)) + uVar45;
      local_e8 = (int)local_d4 >> 2;
    }
  }
  uVar33 = local_d4;
  uVar37 = local_f4;
  if (param_5 == 2) {
LAB_001bf7ba:
    uVar33 = local_e4;
    uVar37 = local_f4;
    local_f4 = local_e8;
    iVar22 = local_d4 * 8 + local_e4;
    local_e4 = local_d4;
    local_e8 = uVar37;
    puVar30 = &UNK_00447564;
    uVar37 = (uint)(byte)(&UNK_004476e0)[iVar22];
    local_154 = &DAT_00447550;
    local_d4 = uVar33;
    puVar23 = &UNK_00447560;
    local_158 = &DAT_00447540;
  }
  else if (param_5 == 0) {
    uVar37 = (uint)(byte)(&UNK_0044768c)[(local_d4 & 3) * 4 + (local_e4 & 3)];
    if (param_4 == 2) {
      puVar30 = &UNK_00447568;
      puVar23 = &UNK_00447568;
      local_154 = &DAT_004477a0;
      local_158 = &DAT_004477b0;
    }
    else if (param_4 == 3) {
      local_154 = &DAT_004477a0;
      local_158 = &DAT_004477b0;
      puVar30 = &UNK_00447538;
      uVar37 = uVar37 + (uint)(byte)(&UNK_0044769c)[local_e8 * 2 + local_f4] * 0x10;
      puVar23 = &UNK_0044753c;
    }
    else if (param_4 == 4) {
      puVar30 = &DAT_004477a0;
      puVar23 = &DAT_004477b0;
      uVar37 = uVar37 + (uint)(byte)(&UNK_0044768c)[local_e8 * 4 + local_f4] * 0x10;
      local_158 = puVar23;
      local_154 = puVar30;
    }
    else {
      uVar37 = uVar37 + (uint)(byte)(&UNK_004476a0)[local_e8 * 8 + local_f4] * 0x10;
      puVar30 = &DAT_00447720;
      puVar23 = &DAT_00447760;
      local_158 = &DAT_004477b0;
      local_154 = &DAT_004477a0;
    }
  }
  else {
    if (param_5 != 1) {
      local_d4 = local_e4;
      local_f4 = local_e8;
      local_e8 = uVar37;
      local_e4 = uVar33;
      goto LAB_001bf7ba;
    }
    local_154 = &DAT_00447540;
    puVar30 = &UNK_00447560;
    puVar23 = &UNK_00447564;
    local_158 = &DAT_00447550;
    uVar37 = (uint)(byte)(&UNK_004476e0)[local_d4 * 8 + local_e4];
  }
  puVar40 = (undefined1 *)((int)uVar37 >> 4);
  if ((int)param_6 < 1) {
    iVar22 = 0;
  }
  else {
    iVar22 = 2;
  }
  iVar46 = iVar46 + -1 >> 2;
  local_138 = puVar23 + (int)(puVar40 + 1);
  local_13c = puVar30 + (int)(puVar40 + 1);
  iVar11 = (1 << (local_c8 & 0xff)) + -1;
  if (param_5 == 0) {
    iVar24 = 9;
  }
  else {
    iVar24 = 0xf;
  }
  local_144 = uVar37 + (int)puVar40 * -0x10;
  uVar37 = local_b4 & 0xffffffef;
  local_dc = 1;
  uVar49 = VectorShiftRight(CONCAT44(local_118,local_118),0x20);
  local_11c = 0x10;
  uVar50 = VectorShiftRight(CONCAT44(iVar42,iVar42),0x20);
  local_168 = puVar40;
  do {
    local_138 = local_138 + -1;
    bVar9 = *local_138;
    uVar45 = (uint)bVar9;
    local_13c = local_13c + -1;
    bVar4 = *local_13c;
    uVar33 = (uint)bVar4;
    bVar47 = puVar40 == local_168;
    puVar7 = puVar40 + -(int)local_168;
    if ((int)puVar40 > (int)local_168) {
      bVar47 = local_168 == (undefined1 *)0x0;
      puVar7 = local_168;
    }
    if (bVar47 || (int)puVar7 < 0 !=
                  ((int)puVar40 <= (int)local_168 && SBORROW4((int)puVar40,(int)local_168))) {
      bVar47 = uVar45 == local_f4 && uVar33 == local_e8;
      if (bVar47) {
        uVar17 = 1;
      }
      else {
        uVar17 = (uint)(bVar9 == 0 && bVar4 == 0);
      }
      local_68[uVar33 + uVar45 * 8] = bVar47 || bVar9 == 0 && bVar4 == 0;
      if (puVar40 == local_168) {
        uVar44 = 1;
        local_178 = 1;
        iVar42 = local_144 + -1;
        bVar47 = false;
        abStack_79[1] = (byte)local_144;
        uVar17 = uVar17 & (uint)-local_144 >> 0x1f;
      }
      else {
        iVar42 = 0xf;
        bVar47 = false;
        uVar44 = 0;
        local_178 = 0;
      }
    }
    else {
      local_178 = 0;
      if ((int)uVar45 < iVar11) {
        puVar25 = (undefined1 *)(uVar45 + 1);
        puVar7 = auStack_28;
      }
      else {
        puVar25 = (undefined1 *)0x0;
        puVar7 = puVar40;
      }
      uVar44 = 0;
      if ((int)uVar45 < iVar11) {
        puVar25 = puVar7 + uVar33 + (int)puVar25 * 8;
      }
      bVar47 = true;
      if ((int)uVar45 < iVar11) {
        puVar25 = (undefined1 *)(uint)(byte)puVar25[-0x40];
      }
      if ((int)uVar33 < iVar11) {
        puVar25 = puVar25 + (byte)local_68[uVar33 + uVar45 * 8 + 1];
      }
      if ((int)puVar25 < 2) {
        puVar25 = puVar25 + iVar22;
      }
      else {
        puVar25 = (undefined1 *)(iVar22 + 1);
      }
      cVar8 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,puVar25 + *(int *)(param_1 + 0x88) + 0x58
                          );
      local_68[uVar33 + uVar45 * 8] = cVar8;
      iVar42 = 0xf;
      uVar17 = 0;
      if (cVar8 != '\0') {
        uVar17 = 1;
      }
    }
    if ((int)uVar45 < iVar46) {
      iVar26 = 0;
      if (local_68[uVar33 + (uVar45 + 1) * 8] != '\0') {
        iVar26 = 1;
      }
    }
    else {
      iVar26 = 0;
    }
    if (((int)uVar33 < iVar46) && (local_68[uVar33 + uVar45 * 8 + 1] != '\0')) {
      iVar26 = iVar26 + 2;
    }
    if (uVar17 != 0) {
      if ((*(int *)(*(int *)(param_1 + 0xb4) + 0x332c) == 0) ||
         ((local_d0 == 0 && (*(char *)(iVar16 + 0x7a16) == '\0')))) {
        if (param_6 == 0) {
          if (param_4 == 2) {
            local_174 = param_6;
            puVar23 = &UNK_0044756c;
          }
          else {
            puVar23 = &UNK_0044757c + iVar26 * 0x10;
            if (uVar45 == 0 && uVar33 == 0) {
              local_174 = 0x15;
              iVar26 = 0;
            }
            else {
              local_174 = 0x18;
              iVar26 = 3;
            }
            if (param_4 == 3) {
              local_174 = iVar26 + iVar24;
            }
          }
        }
        else if (param_4 == 2) {
          local_174 = 0x1b;
          puVar23 = &UNK_0044756c;
        }
        else {
          local_174 = param_4;
          if (param_4 != 3) {
            local_174 = 0x27;
          }
          if (param_4 == 3) {
            local_174 = 0x24;
          }
          puVar23 = &UNK_0044757c + iVar26 * 0x10;
        }
      }
      else if (param_6 == 0) {
        local_174 = 0x28;
        puVar23 = &UNK_004475ac;
      }
      else {
        local_174 = 0x29;
        puVar23 = &UNK_004475ac;
      }
      if (iVar42 != 0) {
        pbVar43 = local_158 + iVar42 + 1;
        pbVar34 = local_154 + iVar42 + 1;
        uVar17 = uVar44;
        do {
          pbVar34 = pbVar34 + -1;
          pbVar43 = pbVar43 + -1;
          iVar26 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,
                                (byte)puVar23[(uint)*pbVar43 + (uint)*pbVar34 * 4] + local_174 +
                                0x5c + *(int *)(param_1 + 0x88));
          uVar44 = uVar17;
          if (iVar26 != 0) {
            uVar44 = uVar17 + 1 & 0xff;
            bVar47 = false;
            abStack_79[uVar17 + 1] = (byte)iVar42;
          }
          iVar42 = iVar42 + -1;
          uVar17 = uVar44;
        } while (iVar42 != 0);
        local_178 = uVar44;
      }
      if (bVar47) {
        abStack_79[local_178 + 1] = 0;
        local_178 = uVar44 + 1 & 0xff;
      }
      else {
        if ((*(int *)(*(int *)(param_1 + 0xb4) + 0x332c) == 0) ||
           ((local_d0 == 0 && (*(char *)(iVar16 + 0x7a16) == '\0')))) {
          if (local_168 == (undefined1 *)0x0) {
            if (param_6 == 0) {
              iVar42 = 0x5c;
            }
            else {
              iVar42 = 0x77;
            }
          }
          else {
            iVar42 = local_174 + 0x5e;
          }
        }
        else if (param_6 == 0) {
          iVar42 = 0x86;
        }
        else {
          iVar42 = 0x87;
        }
        iVar42 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,iVar42 + *(int *)(param_1 + 0x88));
        if (iVar42 == 1) {
          abStack_79[uVar44 + 1] = 0;
          local_178 = uVar44 + 1 & 0xff;
        }
      }
    }
    if (local_178 != 0) {
      if (param_6 == 0 && 0 < (int)local_168) {
        iVar42 = 2;
      }
      else {
        iVar42 = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0xb4) + 0x333c) == 0) {
        local_170 = 0;
      }
      else {
        if ((local_d0 == 0) && (*(char *)(iVar16 + 0x7a16) == '\0')) {
          if (param_6 == 0) {
            local_cc = 2;
          }
          else {
            local_cc = 0;
          }
        }
        else if (param_6 == 0) {
          local_cc = 3;
        }
        else {
          local_cc = 1;
        }
        local_170 = (uint)(*(byte *)(iVar16 + local_cc + 199) >> 2);
      }
      local_15c = (char *)(iVar16 + 0x7a16);
      if (local_dc == 0 && puVar40 != local_168) {
        iVar42 = iVar42 + 1;
      }
      local_174 = (uint)abStack_79[1];
      uVar44 = 0;
      uVar17 = local_178;
      if (7 < local_178) {
        uVar17 = 8;
      }
      local_dc = 1;
      uVar31 = 0xffffffff;
      pbVar34 = local_80;
      if ((int)param_6 < 1) {
        do {
          bVar9 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,
                               iVar42 * 4 + local_dc + 0x88 + *(int *)(param_1 + 0x88));
          *pbVar34 = bVar9;
          if (bVar9 == 0) {
            if (local_dc - 1U < 2) {
              local_dc = local_dc + 1;
            }
          }
          else {
            local_dc = 0;
            if (uVar31 == 0xffffffff) {
              uVar31 = uVar44;
            }
          }
          uVar44 = uVar44 + 1;
          pbVar34 = pbVar34 + 1;
        } while (uVar17 != uVar44);
      }
      else {
        do {
          while( true ) {
            bVar9 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,
                                 iVar42 * 4 + local_dc + 0x98 + *(int *)(param_1 + 0x88));
            *pbVar34 = bVar9;
            if (bVar9 != 0) break;
            uVar44 = uVar44 + 1;
            if (local_dc - 1U < 2) {
              local_dc = local_dc + 1;
            }
            pbVar34 = pbVar34 + 1;
            if (uVar17 == uVar44) goto LAB_001bec94;
          }
          local_dc = 0;
          if (uVar31 == 0xffffffff) {
            uVar31 = uVar44;
          }
          uVar44 = uVar44 + 1;
          pbVar34 = pbVar34 + 1;
        } while (uVar17 != uVar44);
      }
LAB_001bec94:
      bVar9 = abStack_79[local_178];
      if ((*local_15c == '\0') &&
         ((((*(int *)(iVar16 + 0x7a0c) != 1 ||
            (*(int *)(*(int *)(param_1 + 0xb4) + 0x3330) == 0 || local_d0 == 0)) || (uVar37 != 10))
          && (local_bc == 0)))) {
        iVar26 = local_174 - bVar9;
        bVar47 = 3 < iVar26;
        bVar1 = iVar26 < 4;
        if (uVar31 != 0xffffffff) goto LAB_001becee;
LAB_001bed16:
        if (*(char *)(*(int *)(param_1 + 0xb8) + 4) == '\0') {
          bVar1 = true;
        }
        if (!bVar1) {
          if (local_178 == 1) {
            local_17c = 0;
          }
          else {
            iVar26 = *(int *)(param_1 + 0x88);
            uVar44 = *(uint *)(iVar26 + 0xe0);
            iVar42 = 0;
            uVar17 = 0;
            do {
              uVar44 = uVar44 * 2;
              iVar42 = iVar42 + 1;
              uVar17 = uVar17 << 1;
              *(uint *)(iVar26 + 0xe0) = uVar44;
              if ((uVar44 & 0xffff) == 0) {
                pbVar34 = *(byte **)(iVar26 + 0xf0);
                uVar44 = (uVar44 + (uint)pbVar34[1] * 2 + (uint)*pbVar34 * 0x200) - 0xffff;
                *(uint *)(iVar26 + 0xe0) = uVar44;
                if (pbVar34 < *(byte **)(iVar26 + 0xf4)) {
                  *(byte **)(iVar26 + 0xf0) = pbVar34 + 2;
                }
              }
              if (*(int *)(iVar26 + 0xe4) * 0x20000 <= (int)uVar44) {
                uVar44 = uVar44 + *(int *)(iVar26 + 0xe4) * -0x20000;
                uVar17 = uVar17 | 1;
                *(uint *)(iVar26 + 0xe0) = uVar44;
              }
            } while (iVar42 != local_178 - 1);
            local_17c = uVar17 << (0x11 - local_178 & 0xff) & 0xffff;
          }
          goto LAB_001bed9a;
        }
      }
      else {
        bVar47 = false;
        if (uVar31 != 0xffffffff) {
          bVar1 = true;
LAB_001becee:
          if (0 < (int)param_6) {
            iVar42 = iVar42 + 4;
          }
          cVar8 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,
                               iVar42 + 0xa0 + *(int *)(param_1 + 0x88));
          local_80[uVar31] = local_80[uVar31] + cVar8;
          goto LAB_001bed16;
        }
      }
      iVar42 = *(int *)(param_1 + 0x88);
      uVar41 = 0;
      uVar17 = 0;
      uVar44 = *(uint *)(iVar42 + 0xe0);
      do {
        uVar44 = uVar44 * 2;
        uVar41 = uVar41 + 1;
        uVar17 = uVar17 << 1;
        *(uint *)(iVar42 + 0xe0) = uVar44;
        if ((uVar44 & 0xffff) == 0) {
          pbVar34 = *(byte **)(iVar42 + 0xf0);
          bVar4 = pbVar34[1];
          bVar3 = *pbVar34;
          if (pbVar34 < *(byte **)(iVar42 + 0xf4)) {
            *(byte **)(iVar42 + 0xf0) = pbVar34 + 2;
          }
          uVar44 = (uVar44 + (uint)bVar4 * 2 + (uint)bVar3 * 0x200) - 0xffff;
          *(uint *)(iVar42 + 0xe0) = uVar44;
        }
        if (*(int *)(iVar42 + 0xe4) * 0x20000 <= (int)uVar44) {
          uVar44 = uVar44 + *(int *)(iVar42 + 0xe4) * -0x20000;
          uVar17 = uVar17 | 1;
          *(uint *)(iVar42 + 0xe0) = uVar44;
        }
      } while (uVar41 != local_178);
      local_17c = uVar17 << (0x10 - local_178 & 0xff) & 0xffff;
LAB_001bed9a:
      local_c4 = 0x10000002;
      local_120 = 0;
      bVar1 = false;
      uVar17 = 0;
LAB_001bef10:
      iVar42 = (uint)(byte)local_158[local_174] + uVar45 * 4;
      iVar26 = (uint)(byte)local_154[local_174] + uVar33 * 4;
      if (7 < (int)uVar17) {
        iVar12 = *(int *)(param_1 + 0x88);
        iVar28 = 0;
        iVar35 = *(int *)(iVar12 + 0xe0);
        iVar14 = *(int *)(iVar12 + 0xe4);
        iVar15 = iVar14 * 0x20000;
LAB_001bef3c:
        uVar44 = iVar35 * 2;
        *(uint *)(iVar12 + 0xe0) = uVar44;
        if ((uVar44 & 0xffff) == 0) {
          pbVar34 = *(byte **)(iVar12 + 0xf0);
          uVar44 = (uVar44 + (uint)pbVar34[1] * 2 + (uint)*pbVar34 * 0x200) - 0xffff;
          *(uint *)(iVar12 + 0xe0) = uVar44;
          if (pbVar34 < *(byte **)(iVar12 + 0xf4)) {
            *(byte **)(iVar12 + 0xf0) = pbVar34 + 2;
          }
        }
        iVar35 = uVar44 + iVar14 * -0x20000;
        if (iVar15 <= (int)uVar44) goto LAB_001bf062;
        if (iVar28 < 3) {
          if (local_170 == 0) {
            uVar41 = 0;
          }
          else {
            uVar38 = 0;
            uVar41 = 0;
            do {
              uVar44 = uVar44 * 2;
              uVar38 = uVar38 + 1;
              uVar41 = uVar41 << 1;
              *(uint *)(iVar12 + 0xe0) = uVar44;
              if ((uVar44 & 0xffff) == 0) {
                pbVar34 = *(byte **)(iVar12 + 0xf0);
                uVar44 = (uVar44 + (uint)pbVar34[1] * 2 + (uint)*pbVar34 * 0x200) - 0xffff;
                *(uint *)(iVar12 + 0xe0) = uVar44;
                if (pbVar34 < *(byte **)(iVar12 + 0xf4)) {
                  *(byte **)(iVar12 + 0xf0) = pbVar34 + 2;
                }
              }
              if (iVar15 <= (int)uVar44) {
                uVar44 = uVar44 + iVar14 * -0x20000;
                uVar41 = uVar41 | 1;
                *(uint *)(iVar12 + 0xe0) = uVar44;
              }
            } while (uVar38 != local_170);
          }
          iVar12 = (iVar28 << (local_170 & 0xff)) + uVar41;
          goto LAB_001befdc;
        }
        uVar41 = iVar28 - 3;
        iVar28 = uVar41 + local_170;
        if (iVar28 != 0) {
          iVar14 = (1 << (uVar41 & 0xff)) + 2;
          goto LAB_001bf08a;
        }
        iVar14 = (1 << (uVar41 & 0xff)) + 2;
        uVar41 = 0;
        goto LAB_001bf0e0;
      }
      uVar44 = local_80[uVar17] + 1;
      iVar14 = 0;
      if (uVar31 == uVar17) {
        uVar41 = 3;
      }
      else {
        uVar41 = 2;
      }
      if (-1 < (int)uVar44 && uVar41 == uVar44) {
        iVar14 = *(int *)(param_1 + 0x88);
        iVar28 = 0;
        iVar12 = *(int *)(iVar14 + 0xe0);
        iVar15 = *(int *)(iVar14 + 0xe4);
LAB_001bf142:
        uVar41 = iVar12 * 2;
        *(uint *)(iVar14 + 0xe0) = uVar41;
        if ((uVar41 & 0xffff) == 0) {
          pbVar34 = *(byte **)(iVar14 + 0xf0);
          bVar4 = pbVar34[1];
          bVar3 = *pbVar34;
          if (pbVar34 < *(byte **)(iVar14 + 0xf4)) {
            *(byte **)(iVar14 + 0xf0) = pbVar34 + 2;
          }
          uVar41 = (uVar41 + (uint)bVar4 * 2 + (uint)bVar3 * 0x200) - 0xffff;
          *(uint *)(iVar14 + 0xe0) = uVar41;
        }
        iVar12 = uVar41 + iVar15 * -0x20000;
        if (iVar15 * 0x20000 <= (int)uVar41) goto LAB_001bf24a;
        if (iVar28 < 3) {
          uVar38 = 0;
          if (local_170 != 0) {
            uVar13 = 0;
            uVar38 = 0;
            do {
              uVar41 = uVar41 * 2;
              uVar13 = uVar13 + 1;
              uVar38 = uVar38 << 1;
              *(uint *)(iVar14 + 0xe0) = uVar41;
              if ((uVar41 & 0xffff) == 0) {
                pbVar34 = *(byte **)(iVar14 + 0xf0);
                uVar41 = (uVar41 + (uint)pbVar34[1] * 2 + (uint)*pbVar34 * 0x200) - 0xffff;
                *(uint *)(iVar14 + 0xe0) = uVar41;
                if (pbVar34 < *(byte **)(iVar14 + 0xf4)) {
                  *(byte **)(iVar14 + 0xf0) = pbVar34 + 2;
                }
              }
              if (iVar15 * 0x20000 <= (int)uVar41) {
                uVar41 = uVar41 + iVar15 * -0x20000;
                uVar38 = uVar38 | 1;
                *(uint *)(iVar14 + 0xe0) = uVar41;
              }
            } while (uVar13 != local_170);
          }
          uVar38 = (iVar28 << (local_170 & 0xff)) + uVar38;
          goto LAB_001bf1e8;
        }
        uVar41 = iVar28 - 3;
        iVar12 = uVar41 + local_170;
        if (iVar12 != 0) {
          local_f0 = (1 << (uVar41 & 0xff)) + 2;
          goto LAB_001bf270;
        }
        local_f0 = (1 << (uVar41 & 0xff)) + 2;
        uVar38 = 0;
        goto LAB_001bf2e0;
      }
      goto LAB_001bede6;
    }
LAB_001bea92:
    bVar47 = local_168 != (undefined1 *)0x0;
    local_144 = local_144 + 0x10;
    local_168 = local_168 + -1;
  } while (bVar47);
  local_164 = (short)param_4;
  if (*(char *)(iVar16 + 0x7a16) == '\0') {
    if (local_d0 == 0) {
      if ((*(int *)(iVar16 + 0x7a0c) == 1) && (param_6 == 0 && param_4 == 2)) {
        (**(code **)(param_1 + 0x1718))(local_160);
      }
      else {
        uVar37 = local_e4;
        if ((int)local_e4 < (int)local_d4) {
          uVar37 = local_d4;
        }
        if (uVar37 == 0) {
          (**(code **)(param_1 + (param_4 + 0x5c8) * 4 + 4))(local_160);
        }
        else {
          iVar46 = local_e4 + local_d4 + 4;
          if ((int)uVar37 < 4) {
            if (3 < iVar46) {
              iVar46 = 4;
            }
          }
          else if ((int)uVar37 < 8) {
            if (7 < iVar46) {
              iVar46 = 8;
            }
          }
          else if (((int)uVar37 < 0xc) && (0x17 < iVar46)) {
            iVar46 = 0x18;
          }
          (**(code **)(param_1 + (param_4 + 0x5c4) * 4 + 4))(local_160,iVar46);
        }
      }
    }
    else {
      if ((*(int *)(*(int *)(param_1 + 0xb4) + 0x3328) != 0 && param_4 == 2) &&
         (*(int *)(iVar16 + 0x7a0c) == 1)) {
        sVar10 = *local_160;
        sVar2 = local_160[1];
        *local_160 = local_160[0xf];
        local_160[0xf] = sVar10;
        sVar10 = local_160[2];
        local_160[1] = local_160[0xe];
        local_160[0xe] = sVar2;
        sVar2 = local_160[3];
        local_160[2] = local_160[0xd];
        local_160[0xd] = sVar10;
        sVar10 = local_160[4];
        local_160[3] = local_160[0xc];
        local_160[0xc] = sVar2;
        sVar2 = local_160[5];
        local_160[4] = local_160[0xb];
        local_160[0xb] = sVar10;
        sVar10 = local_160[6];
        local_160[5] = local_160[10];
        local_160[10] = sVar2;
        sVar2 = local_160[7];
        local_160[6] = local_160[9];
        local_160[9] = sVar10;
        local_160[7] = local_160[8];
        local_160[8] = sVar2;
      }
      (**(code **)(param_1 + 0x1710))(local_160,(int)local_164);
      if ((local_bc != 0) ||
         (((*(int *)(*(int *)(param_1 + 0xb4) + 0x3330) != 0 && (*(int *)(iVar16 + 0x7a0c) == 1)) &&
          (local_8c = (uint)(local_b4 == 0x1a), uVar37 == 10)))) {
        (**(code **)(param_1 + 0x1714))(local_160,(int)local_164,local_8c);
      }
    }
    goto LAB_001beb12;
  }
  if (local_bc == 0) {
    if ((*(int *)(*(int *)(param_1 + 0xb4) + 0x3330) == 0) || (uVar37 != 10)) goto LAB_001beb12;
LAB_001bf672:
    local_8c = (uint)(local_b4 == 0x1a);
  }
  else if (*(int *)(*(int *)(param_1 + 0xb4) + 0x3330) != 0) goto LAB_001bf672;
  (**(code **)(param_1 + 0x1714))(local_160,(int)local_164,local_8c);
LAB_001beb12:
  if ((*(char *)(iVar16 + 0x130) != '\0') && (0 < iVar21)) {
    iVar46 = *(int *)(iVar16 + 0x11c);
    psVar27 = (short *)(iVar16 + 0x13e);
    psVar18 = local_160;
    do {
      psVar27 = psVar27 + 1;
      psVar19 = psVar18 + 1;
      *psVar18 = *psVar18 + (short)(iVar46 * *psVar27 >> 3);
      psVar18 = psVar19;
    } while (psVar19 != local_160 + iVar21);
  }
                    /* WARNING: Could not recover jumptable at 0x001beb62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + (param_4 + 0x5bc) * 4 + 8))
            (iVar29 + iVar32 * (param_3 >> (uVar20 & 0xff)) +
                      ((param_2 >> (uVar39 & 0xff)) << (uVar36 & 0xff)),local_160,iVar32);
  return;
LAB_001bf062:
  iVar28 = iVar28 + 1;
  *(int *)(iVar12 + 0xe0) = iVar35;
  if (iVar28 == 0x1f) goto code_r0x001bf06e;
  goto LAB_001bef3c;
code_r0x001bf06e:
  av_log(*(undefined4 *)(param_1 + 4),0x10,"CABAC_MAX_BIN : %d\n");
  iVar12 = *(int *)(param_1 + 0x88);
  iVar28 = local_170 + 0x1c;
  uVar44 = *(uint *)(iVar12 + 0xe0);
  iVar15 = *(int *)(iVar12 + 0xe4) << 0x11;
  iVar14 = local_c4;
LAB_001bf08a:
  iVar35 = 0;
  uVar41 = 0;
  do {
    uVar44 = uVar44 * 2;
    iVar35 = iVar35 + 1;
    uVar41 = uVar41 << 1;
    *(uint *)(iVar12 + 0xe0) = uVar44;
    if ((uVar44 & 0xffff) == 0) {
      pbVar34 = *(byte **)(iVar12 + 0xf0);
      uVar44 = (uVar44 + (uint)pbVar34[1] * 2 + (uint)*pbVar34 * 0x200) - 0xffff;
      *(uint *)(iVar12 + 0xe0) = uVar44;
      if (pbVar34 < *(byte **)(iVar12 + 0xf4)) {
        *(byte **)(iVar12 + 0xf0) = pbVar34 + 2;
      }
    }
    if (iVar15 <= (int)uVar44) {
      uVar44 = uVar44 - iVar15;
      uVar41 = uVar41 | 1;
      *(uint *)(iVar12 + 0xe0) = uVar44;
    }
  } while (iVar35 < iVar28);
LAB_001bf0e0:
  iVar12 = uVar41 + (iVar14 << (local_170 & 0xff));
LAB_001befdc:
  uVar44 = iVar12 + 1;
  iVar14 = (int)uVar44 >> 0x1f;
  iVar15 = *(int *)(*(int *)(param_1 + 0xb4) + 0x333c);
  if (3 << (local_170 & 0xff) < (int)uVar44) {
    if (iVar15 == 0) goto LAB_001bf214;
    local_170 = local_170 + 1;
  }
  else if (iVar15 == 0) goto LAB_001bede6;
  if (!bVar1) {
    iVar15 = iVar16 + local_cc;
    bVar4 = *(byte *)(iVar15 + 199);
    if (iVar12 < 3 << (uint)(bVar4 >> 2)) {
      if (bVar4 == 0 || 1 << (uint)(bVar4 >> 2) <= iVar12 * 2) {
LAB_001bf514:
        bVar1 = true;
      }
      else {
        bVar1 = true;
        *(byte *)(iVar15 + 199) = bVar4 - 1;
      }
    }
    else {
      *(byte *)(iVar15 + 199) = bVar4 + 1;
      bVar1 = true;
    }
  }
  goto LAB_001bede6;
LAB_001bf24a:
  iVar28 = iVar28 + 1;
  *(int *)(iVar14 + 0xe0) = iVar12;
  if (iVar28 == 0x1f) goto code_r0x001bf256;
  goto LAB_001bf142;
code_r0x001bf256:
  av_log(*(undefined4 *)(param_1 + 4),0x10,"CABAC_MAX_BIN : %d\n");
  iVar14 = *(int *)(param_1 + 0x88);
  iVar12 = local_170 + 0x1c;
  local_f0 = 0x10000002;
LAB_001bf270:
  iVar15 = 0;
  uVar41 = *(uint *)(iVar14 + 0xe0);
  uVar38 = 0;
  do {
    uVar41 = uVar41 * 2;
    iVar15 = iVar15 + 1;
    uVar38 = uVar38 << 1;
    *(uint *)(iVar14 + 0xe0) = uVar41;
    if ((uVar41 & 0xffff) == 0) {
      pbVar34 = *(byte **)(iVar14 + 0xf0);
      uVar41 = (uVar41 + (uint)pbVar34[1] * 2 + (uint)*pbVar34 * 0x200) - 0xffff;
      *(uint *)(iVar14 + 0xe0) = uVar41;
      if (pbVar34 < *(byte **)(iVar14 + 0xf4)) {
        *(byte **)(iVar14 + 0xf0) = pbVar34 + 2;
      }
    }
    if (*(int *)(iVar14 + 0xe4) * 0x20000 <= (int)uVar41) {
      uVar41 = uVar41 + *(int *)(iVar14 + 0xe4) * -0x20000;
      uVar38 = uVar38 | 1;
      *(uint *)(iVar14 + 0xe0) = uVar41;
    }
  } while (iVar15 < iVar12);
LAB_001bf2e0:
  uVar38 = uVar38 + (local_f0 << (local_170 & 0xff));
LAB_001bf1e8:
  bVar48 = CARRY4(uVar44,uVar38);
  uVar44 = uVar44 + uVar38;
  uVar41 = 3 << (local_170 & 0xff);
  iVar14 = ((int)uVar38 >> 0x1f) + (uint)bVar48;
  iVar12 = (int)uVar41 >> 0x1f;
  iVar15 = *(int *)(*(int *)(param_1 + 0xb4) + 0x333c);
  if ((int)((iVar12 - iVar14) - (uint)(uVar41 < uVar44)) < 0 ==
      (SBORROW4(iVar12,iVar14) != SBORROW4(iVar12 - iVar14,(uint)(uVar41 < uVar44)))) {
    if (iVar15 != 0) goto joined_r0x001bf522;
  }
  else if (iVar15 == 0) {
LAB_001bf214:
    if (2 < (int)local_170) {
      local_170 = 3;
    }
    local_170 = local_170 + 1;
  }
  else {
    local_170 = local_170 + 1;
joined_r0x001bf522:
    if (!bVar1) {
      iVar12 = iVar16 + local_cc;
      bVar4 = *(byte *)(iVar12 + 199);
      if ((int)uVar38 < 3 << (uint)(bVar4 >> 2)) {
        if (bVar4 == 0 || 1 << (uint)(bVar4 >> 2) <= (int)(uVar38 * 2)) goto LAB_001bf514;
        bVar1 = true;
        *(byte *)(iVar12 + 199) = bVar4 - 1;
      }
      else {
        *(byte *)(iVar12 + 199) = bVar4 + 1;
        bVar1 = true;
      }
    }
  }
LAB_001bede6:
  bVar48 = bVar47;
  if (*(char *)(*(int *)(param_1 + 0xb8) + 4) == '\0') {
    bVar48 = false;
  }
  if (((bVar48) && (local_120 = local_120 + uVar44, bVar9 == local_174)) &&
     (local_120 * -0x80000000 < 0)) {
    bVar48 = uVar44 != 0;
    uVar44 = -uVar44;
    iVar14 = -iVar14 - (uint)bVar48;
  }
  if ((int)(local_17c << 0x10) < 0) {
    bVar48 = uVar44 != 0;
    uVar44 = -uVar44;
    iVar14 = -iVar14 - (uint)bVar48;
  }
  sVar10 = (short)uVar44;
  local_17c = (local_17c & 0x7fff) << 1;
  if (*local_15c != '\0') goto LAB_001beeec;
  if ((*(char *)(*(int *)(param_1 + 0xb4) + 0x27a) != '\0') && (local_e0 != 0)) {
    if ((int)param_4 < 4 || (iVar42 != 0 || iVar26 != 0)) {
      if (param_4 == 4) {
        iVar12 = iVar26 >> 1;
        iVar15 = iVar42 >> 1;
LAB_001bf550:
        iVar15 = iVar15 + iVar12 * 8;
      }
      else if (param_4 == 5) {
        iVar15 = (iVar42 >> 2) + (iVar26 >> 2) * 8;
      }
      else {
        iVar12 = iVar26;
        iVar15 = iVar42;
        if (param_4 == 3) goto LAB_001bf550;
        iVar15 = iVar42 + iVar26 * 4;
      }
      local_11c = (uint)*(byte *)(local_b8 + iVar15);
    }
    else {
      local_11c = local_a4;
    }
  }
  iStack_10c = (int)((ulonglong)uVar49 >> 0x20);
  lVar6 = ((ulonglong)local_118 * (ulonglong)uVar44 & 0xffffffff) * (ulonglong)local_11c;
  uVar41 = (uint)lVar6;
  local_108 = (uint)uVar50;
  iStack_104 = (int)((ulonglong)uVar50 >> 0x20);
  iVar12 = iStack_104 +
           (int)((ulonglong)lVar6 >> 0x20) +
           local_11c *
           ((int)((ulonglong)local_118 * (ulonglong)uVar44 >> 0x20) +
           uVar44 * iStack_10c + local_118 * iVar14) + (uint)CARRY4(local_108,uVar41);
  uVar44 = local_114 - 0x20;
  bVar48 = -1 < (int)uVar44;
  if (bVar48) {
    uVar44 = iVar12 >> (uVar44 & 0xff);
  }
  uVar41 = local_108 + uVar41 >> (local_114 & 0xff) | iVar12 << (0x20 - local_114 & 0xff);
  if (bVar48) {
    uVar41 = uVar41 | uVar44;
  }
  uVar44 = iVar12 >> (local_114 & 0xff);
  sVar10 = (short)uVar41;
  if (iVar12 < 0) {
    if ((~uVar44 & 0xfffffff) != 0 || (~uVar41 & 0xffff8000) != 0) {
      sVar10 = -0x8000;
    }
  }
  else if (uVar44 != 0 || (uVar41 & 0xffff8000) != 0) {
    sVar10 = 0x7fff;
  }
LAB_001beeec:
  local_160[(iVar26 << (param_4 & 0xff)) + iVar42] = sVar10;
  if (uVar17 + 1 == local_178) goto LAB_001bea92;
  local_174 = (uint)abStack_79[uVar17 + 2];
  uVar17 = uVar17 + 1;
  goto LAB_001bef10;
}
