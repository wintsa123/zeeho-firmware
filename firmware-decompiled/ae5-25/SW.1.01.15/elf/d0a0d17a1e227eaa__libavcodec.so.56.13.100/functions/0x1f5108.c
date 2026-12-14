// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SUB168、memset，操作全局量 DAT_00007a3c、LAB_001f5a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_001f5108
// 地址：0x1f5108
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001f5108(int param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar9;
  int *piVar8;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  char cVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined1 *puVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  bool bVar40;
  int local_19c;
  uint local_188;
  uint local_180;
  uint local_17c;
  int local_170;
  int local_16c;
  int local_164;
  undefined1 local_13c [4];
  byte local_138;
  undefined4 local_137;
  undefined4 uStack_133;
  undefined4 local_12f;
  undefined4 local_12b;
  uint local_127;
  uint uStack_123;
  uint uStack_11f;
  uint uStack_11b;
  uint local_117;
  uint uStack_113;
  uint uStack_10f;
  uint uStack_10b;
  uint local_107;
  uint uStack_103;
  uint uStack_ff;
  uint uStack_fb;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined1 local_e9;
  undefined1 local_e8;
  undefined1 local_e7;
  undefined1 local_e6;
  undefined1 local_e5;
  byte local_e4;
  byte local_b0;
  undefined4 local_af;
  undefined4 uStack_ab;
  undefined4 local_a7;
  undefined4 local_a3;
  uint local_9f;
  uint uStack_9b;
  uint uStack_97;
  uint uStack_93;
  uint local_8f;
  uint uStack_8b;
  uint uStack_87;
  uint uStack_83;
  uint local_7f;
  uint uStack_7b;
  uint uStack_77;
  uint uStack_73;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  byte local_5c;

  iVar36 = *(int *)(param_1 + 0xb4);
  uVar19 = *(uint *)(iVar36 + 0x3310);
  iVar22 = iVar36 + param_4 * 4;
  uVar21 = *(uint *)(iVar36 + 0x336c);
  uVar20 = *(uint *)(iVar22 + 0x337c);
  uVar27 = *(uint *)(*(int *)(param_1 + 0xa0) + param_4 * 4 + 0x20);
  uVar34 = (int)param_3 >> (uVar19 & 0xff) & uVar21;
  uVar28 = *(uint *)(iVar22 + 0x3370);
  iVar38 = uVar21 + 2;
  iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + param_4 * 4);
  iVar11 = iVar38 * uVar34;
  iVar23 = *(int *)(param_1 + 0xb8);
  uVar24 = (int)param_2 >> (uVar19 & 0xff) & uVar21;
  iVar6 = uVar27 * ((int)param_3 >> (uVar20 & 0xff)) + ((int)param_2 >> (uVar28 & 0xff));
  iVar37 = *(int *)(iVar23 + 0x694);
  iVar7 = 8 << (uVar28 & 0xff);
  iVar29 = *(int *)(iVar37 + (uVar24 + iVar11) * 4);
  iVar30 = iVar5 + iVar6;
  iVar31 = *(int *)(iVar36 + 0x3364);
  iVar22 = 8 << (uVar20 & 0xff);
  iVar12 = *(int *)(param_1 + 0x88);
  if (param_4 == 0) {
    local_16c = *(int *)(iVar12 + 0x120);
  }
  else {
    local_16c = *(int *)(iVar12 + 0x124);
  }
  local_17c = *(uint *)(iVar12 + 0x7a34);
  if (local_17c != 0) {
    local_17c = (uint)(*(int *)(iVar37 + (iVar38 * ((iVar22 >> (uVar19 & 0xff)) + uVar34 & uVar21) +
                                          uVar24 + -1) * 4) < iVar29);
  }
  local_188 = *(uint *)(iVar12 + 0x7a38);
  local_180 = *(uint *)(iVar12 + 0x7a40);
  iVar35 = *(int *)(&DAT_00007a3c + iVar12);
  bVar1 = false;
  if (*(int *)(iVar12 + 0x7a44) != 0) {
    bVar1 = *(int *)(iVar37 + (((iVar7 >> (uVar19 & 0xff)) + uVar24 & uVar21) + (iVar11 - iVar38)) *
                              4) < iVar29;
  }
  iVar11 = param_3 + iVar22 * 2;
  iVar12 = iVar22 + param_3;
  if (*(int *)(iVar36 + 0x3344) < iVar11) {
    iVar11 = *(int *)(iVar36 + 0x3344) - iVar12;
  }
  else {
    iVar11 = iVar11 - iVar12;
  }
  iVar29 = *(int *)(iVar36 + 0x3340);
  iVar37 = param_2 + iVar7;
  iVar11 = iVar11 >> (uVar20 & 0xff);
  if (*(char *)(iVar23 + 0x14) == '\x01') {
    uVar24 = *(uint *)(iVar36 + 0x331c);
    iVar22 = iVar22 >> (uVar24 & 0xff);
    uVar19 = (1 << (uVar24 & 0xff)) - 1;
    uVar21 = (uint)((param_2 & uVar19) == 0);
    bVar40 = (param_3 & uVar19) == 0;
    iVar38 = iVar7 >> (uVar24 & 0xff);
    if (iVar38 == 0) {
      iVar38 = 1;
    }
    if ((local_17c & uVar21) != 0) {
      iVar32 = iVar12 >> (uVar24 & 0xff);
      iVar39 = (int)(param_2 - 1) >> (uVar24 & 0xff);
      iVar26 = *(int *)(iVar36 + 0x3368) - iVar32;
      if (iVar22 <= iVar26) {
        iVar26 = iVar22;
      }
      if (iVar26 < 1) {
        local_17c = 0;
      }
      else {
        iVar14 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar31 == 1) {
          iVar32 = (iVar39 + iVar32) * 0xc;
          iVar39 = iVar32 + iVar14;
          local_17c = 0;
          do {
            pcVar3 = (char *)(iVar39 + 10);
            iVar39 = iVar39 + 0x18;
            if (*pcVar3 == '\0') {
              local_17c = 1;
            }
          } while (iVar39 != (iVar26 - 1U >> 1) * 0x18 + iVar14 + 0x18 + iVar32);
        }
        else {
          iVar33 = 0;
          local_17c = 0;
          iVar14 = (iVar32 * iVar31 + iVar39) * 0xc + iVar14;
          do {
            pcVar3 = (char *)(iVar14 + 10);
            iVar33 = iVar33 + 2;
            iVar14 = iVar14 + iVar31 * 0x18;
            if (*pcVar3 == '\0') {
              local_17c = 1;
            }
          } while (iVar33 < iVar26);
          local_13c = (undefined1  [4])iVar7;
        }
      }
    }
    if (local_188 != 1) {
      uVar21 = 0;
    }
    if (uVar21 != 0) {
      iVar32 = (int)param_3 >> (uVar24 & 0xff);
      iVar26 = *(int *)(iVar36 + 0x3368) - iVar32;
      if (iVar26 <= iVar22) {
        iVar22 = iVar26;
      }
      iVar26 = (int)(param_2 - 1) >> (uVar24 & 0xff);
      if (iVar22 < 1) {
        local_188 = 0;
      }
      else {
        iVar39 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar31 == 1) {
          iVar26 = (iVar26 + iVar32) * 0xc;
          iVar32 = iVar26 + iVar39;
          local_188 = 0;
          do {
            pcVar3 = (char *)(iVar32 + 10);
            iVar32 = iVar32 + 0x18;
            if (*pcVar3 == '\0') {
              local_188 = 1;
            }
          } while (iVar32 != (iVar22 - 1U >> 1) * 0x18 + iVar39 + 0x18 + iVar26);
        }
        else {
          local_188 = 0;
          iVar14 = 0;
          iVar39 = (iVar32 * iVar31 + iVar26) * 0xc + iVar39;
          do {
            pcVar3 = (char *)(iVar39 + 10);
            iVar14 = iVar14 + 2;
            iVar39 = iVar39 + iVar31 * 0x18;
            if (*pcVar3 == '\0') {
              local_188 = 1;
            }
          } while (iVar14 < iVar22);
        }
      }
    }
    if (local_180 == 1) {
      local_180 = (uint)(*(char *)((iVar31 * ((int)(param_3 - 1) >> (uVar24 & 0xff)) +
                                   ((int)(param_2 - 1) >> (uVar24 & 0xff))) * 0xc +
                                   *(int *)(*(int *)(param_1 + 0xda0) + 0x10) + 10) == '\0');
    }
    if (iVar35 == 1 && bVar40) {
      iVar26 = (int)param_2 >> (uVar24 & 0xff);
      iVar22 = iVar31 - iVar26;
      if (iVar38 <= iVar22) {
        iVar22 = iVar38;
      }
      if (iVar22 < 1) {
        iVar35 = 0;
      }
      else {
        iVar35 = 0;
        iVar32 = (((int)(param_3 - 1) >> (uVar24 & 0xff)) * iVar31 + iVar26) * 0xc;
        iVar26 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar39 = iVar32 + iVar26;
        do {
          pcVar3 = (char *)(iVar39 + 10);
          iVar39 = iVar39 + 0x18;
          if (*pcVar3 == '\0') {
            iVar35 = 1;
          }
        } while (iVar39 != (iVar22 - 1U >> 1) * 0x18 + iVar26 + 0x18 + iVar32);
      }
    }
    if ((bool)(bVar40 & bVar1)) {
      iVar26 = iVar37 >> (uVar24 & 0xff);
      iVar22 = iVar31 - iVar26;
      if (iVar38 <= iVar22) {
        iVar22 = iVar38;
      }
      if (iVar22 < 1) {
        bVar1 = false;
      }
      else {
        bVar1 = false;
        iVar26 = (((int)(param_3 - 1) >> (uVar24 & 0xff)) * iVar31 + iVar26) * 0xc;
        iVar38 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar32 = iVar26 + iVar38;
        do {
          pcVar3 = (char *)(iVar32 + 10);
          iVar32 = iVar32 + 0x18;
          if (*pcVar3 == '\0') {
            bVar1 = true;
          }
        } while (iVar32 != (iVar22 - 1U >> 1) * 0x18 + iVar38 + 0x18 + iVar26);
      }
    }
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x8080808080808080;
    auVar2 = auVar2 << 0x40 | auVar2;
    local_137 = *(uint *)auVar2;
    uStack_133 = *(uint *)(auVar2 + (undefined1  [16])0x4);
    local_12f = *(uint *)(auVar2 + (undefined1  [16])0x8);
    local_12b = *(uint *)(auVar2 + (undefined1  [16])0xc);
    local_127 = local_137;
    uStack_123 = uStack_133;
    uStack_11f = local_12f;
    uStack_11b = local_12b;
    local_af = local_137;
    uStack_ab = uStack_133;
    local_a7 = local_12f;
    local_a3 = local_12b;
    local_9f = local_137;
    uStack_9b = uStack_133;
    uStack_97 = local_12f;
    uStack_93 = local_12b;
    local_117 = local_137;
    uStack_113 = uStack_133;
    uStack_10f = local_12f;
    uStack_10b = local_12b;
    local_8f = local_137;
    uStack_8b = uStack_133;
    uStack_87 = local_12f;
    uStack_83 = local_12b;
    local_107 = local_137;
    uStack_103 = uStack_133;
    uStack_ff = local_12f;
    uStack_fb = local_12b;
    local_b0 = 0x80;
    local_7f = local_137;
    uStack_7b = uStack_133;
    uStack_77 = local_12f;
    uStack_73 = local_12b;
  }
  if (local_180 != 0) {
    local_b0 = *(byte *)(iVar30 + ~uVar27);
    local_138 = *(byte *)(iVar30 + ~uVar27);
  }
  if (iVar35 != 0) {
    local_af = *(uint *)(iVar30 - uVar27);
    uStack_ab = ((uint *)(iVar30 - uVar27))[1];
  }
  if (bVar1) {
    if (iVar29 < iVar7 + iVar37) {
      iVar29 = iVar29 - iVar37;
    }
    else {
      iVar29 = (iVar7 + iVar37) - iVar37;
    }
    local_a7 = *(uint *)(iVar30 + (8 - uVar27));
    iVar29 = iVar29 >> (uVar28 & 0xff);
    local_a3 = *(uint *)(iVar30 + (8 - uVar27) + 4);
    bVar4 = *(byte *)(iVar30 + ((iVar29 + 7) - uVar27));
    if (0 < -iVar29 + 8) {
      piVar8 = (int *)((int)&local_a7 + iVar29);
      do {
        piVar9 = piVar8 + 1;
        *piVar8 = (uint)bVar4 * 0x1010101;
        piVar8 = piVar9;
      } while (piVar9 != (int *)((int)&local_a3 + (-iVar29 + 7U & 0xfffffffc) + iVar29));
    }
  }
  if (local_188 != 0) {
    if (uVar27 == 1) {
      local_137._0_2_ = CONCAT11(*(undefined1 *)(iVar5 + iVar6),*(undefined1 *)(iVar30 + -1));
      local_137._0_3_ = CONCAT12(*(undefined1 *)(iVar30 + 1),(undefined2)local_137);
      local_137 = CONCAT13(*(undefined1 *)(iVar30 + 2),(undefined3)local_137);
      uStack_133 = *(uint *)(iVar30 + 3);
    }
    else {
      local_137._0_2_ = CONCAT11(*(undefined1 *)(iVar30 + uVar27 + -1),*(undefined1 *)(iVar30 + -1))
      ;
      local_137._0_3_ = CONCAT12(*(undefined1 *)(iVar30 + uVar27 * 2 + -1),(undefined2)local_137);
      local_137 = CONCAT13(*(undefined1 *)(iVar30 + uVar27 * 3 + -1),(undefined3)local_137);
      uStack_133 = CONCAT13(*(undefined1 *)(iVar30 + uVar27 + uVar27 * 6 + -1),
                            CONCAT12(*(undefined1 *)(uVar27 * 6 + iVar30 + -1),
                                     CONCAT11(*(undefined1 *)(iVar30 + uVar27 * 5 + -1),
                                              *(undefined1 *)(iVar30 + uVar27 * 4 + -1))));
    }
  }
  if (local_17c == 0) {
    if (*(char *)(iVar23 + 0x14) == '\x01') {
      uVar19 = local_188 | local_180;
      if ((iVar35 != 0 || bVar1) || uVar19 != 0) {
        uVar21 = local_188;
        goto LAB_001f5a98;
      }
LAB_001f5be4:
      uVar19 = 0x80;
      local_138 = 0x80;
      local_a7 = 0x80808080;
      local_a3 = 0x80808080;
      local_12f = CONCAT31(local_12f._1_3_,0x80);
      local_12b = CONCAT31(local_12b._1_3_,0x80);
      local_137 = CONCAT31(local_137._1_3_,0x80);
      uStack_133 = CONCAT31(uStack_133._1_3_,0x80);
      goto LAB_001f538a;
    }
LAB_001f540a:
    if (local_188 != 0) {
      local_12f = (uStack_133 >> 0x18) * 0x1010101;
      local_12b = local_12f;
      goto joined_r0x001f5428;
    }
    if (local_180 != 0) {
      uVar19 = (uint)local_138;
      local_137 = uVar19 * 0x1010101;
      uStack_133 = local_137;
      local_12f = local_137;
      local_12b = local_137;
      goto LAB_001f5384;
    }
    if (iVar35 != 0) {
      uVar19 = local_af & 0xff;
      local_137 = uVar19 * 0x1010101;
      local_138 = (byte)local_af;
      uStack_133 = local_137;
      local_12f = local_137;
      local_12b = local_137;
      goto LAB_001f539a;
    }
    if (!bVar1) goto LAB_001f5be4;
    uVar19 = local_a7 & 0xff;
    local_137 = uVar19 * 0x1010101;
    local_138 = (byte)local_a7;
    local_af = local_137;
    uStack_ab = local_137;
    uStack_133 = local_137;
    local_12f = local_137;
    local_12b = local_137;
  }
  else {
    if (0 < iVar11) {
      if (uVar27 == 1) {
        puVar16 = (undefined1 *)(iVar30 + 6);
        puVar25 = puVar16 + iVar11;
        puVar13 = &local_12f;
        do {
          puVar16 = puVar16 + 1;
          *(undefined1 *)puVar13 = *puVar16;
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        } while (puVar16 != puVar25);
      }
      else {
        iVar22 = iVar30 + uVar27 * 8;
        puVar13 = &local_12f;
        do {
          puVar16 = (undefined1 *)(iVar22 + -1);
          iVar22 = iVar22 + uVar27;
          puVar18 = (undefined4 *)((int)puVar13 + 1);
          *(undefined1 *)puVar13 = *puVar16;
          puVar13 = puVar18;
        } while (puVar18 != (undefined4 *)((int)&local_12f + iVar11));
      }
    }
    bVar4 = *(byte *)(uVar27 * (iVar11 + 7) + iVar30 + -1);
    if (0 < -iVar11 + 8) {
      pbVar10 = &local_138 + iVar11 + 9;
      do {
        pbVar17 = pbVar10 + 4;
        *(uint *)pbVar10 = (uint)bVar4 * 0x1010101;
        pbVar10 = pbVar17;
      } while (pbVar17 != (byte *)((int)&local_12b + (-iVar11 + 7U & 0xfffffffc) + iVar11));
    }
    if (*(char *)(iVar23 + 0x14) == '\x01') {
      uVar19 = local_180 | local_188 | 1;
      uVar21 = local_188 | 1;
LAB_001f5a98:
      iVar22 = *(int *)(iVar36 + 0x3340);
      if ((int)((0x10 << (uVar28 & 0xff)) + param_2) < iVar22) {
        local_19c = 0x10;
      }
      else {
        local_19c = (int)(iVar22 - param_2) >> (uVar28 & 0xff);
      }
      iVar5 = *(int *)(iVar36 + 0x3344);
      if ((int)((0x10 << (uVar20 & 0xff)) + param_3) < iVar5) {
        local_164 = 0x10;
      }
      else {
        local_164 = (int)(iVar5 - param_3) >> (uVar20 & 0xff);
      }
      if (local_17c == 0) {
        if (!bVar1) {
          if (iVar37 < iVar22) {
            local_19c = 8;
          }
          else {
            local_19c = (int)(iVar22 - param_2) >> (uVar28 & 0xff);
          }
        }
        if (iVar12 < iVar5) {
          local_164 = 8;
        }
        else {
          local_164 = (int)(iVar5 - param_3) >> (uVar20 & 0xff);
        }
        if (uVar19 != 0) {
          iVar11 = 7;
          goto LAB_001f5afe;
        }
        if (0 < local_19c) {
          uVar19 = *(uint *)(iVar36 + 0x331c);
          iVar6 = (-1 << (uVar20 & 0xff)) + param_3;
          iVar7 = *(int *)(param_1 + 0xda0);
          iVar5 = iVar31 * (iVar6 >> (uVar19 & 0xff));
          iVar22 = 0;
          do {
            cVar15 = *(char *)((((int)((iVar22 << (uVar28 & 0xff)) + param_2) >> (uVar19 & 0xff)) +
                               iVar5) * 0xc + *(int *)(iVar7 + 0x10) + 10);
            if (cVar15 == '\0') {
              if (iVar22 == 0) goto LAB_001f5f54;
              cVar15 = *(char *)((((int)((iVar22 + -1 << (uVar28 & 0xff)) + param_2) >>
                                  (uVar19 & 0xff)) + iVar5) * 0xc + *(int *)(iVar7 + 0x10) + 10);
              goto LAB_001f5ef2;
            }
            iVar22 = iVar22 + 1;
          } while (local_19c != iVar22);
          iVar22 = local_19c;
LAB_001f5ef2:
          if ((int)param_2 < 1) {
            if (iVar31 == 1) {
              pbVar10 = &local_b0 + iVar22 + 1;
              while( true ) {
                if (cVar15 != '\0') {
                  pbVar10[-1] = *pbVar10;
                }
                pbVar10 = pbVar10 + -1;
                if (pbVar10 == (byte *)&local_af) break;
                cVar15 = *(char *)(((iVar6 >> (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                                   ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar28 & 0xff)
                                          ) + param_2) >> (*(uint *)(iVar36 + 0x331c) & 0xff))) *
                                   0xc + *(int *)(iVar7 + 0x10) + 10);
              }
            }
            else {
              pbVar10 = &local_b0 + iVar22 + 1;
              while( true ) {
                if (cVar15 != '\0') {
                  pbVar10[-1] = *pbVar10;
                }
                pbVar10 = pbVar10 + -1;
                if (pbVar10 == (byte *)&local_af) break;
                cVar15 = *(char *)((iVar31 * (iVar6 >> (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                                   ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar28 & 0xff)
                                          ) + param_2) >> (*(uint *)(iVar36 + 0x331c) & 0xff))) *
                                   0xc + *(int *)(iVar7 + 0x10) + 10);
              }
            }
            uVar19 = local_af & 0xff;
            local_b0 = (byte)local_af;
            goto LAB_001f5e40;
          }
          if (iVar31 == 1) {
            pbVar10 = &local_b0 + iVar22 + 1;
            while( true ) {
              if (cVar15 != '\0') {
                pbVar10[-1] = *pbVar10;
              }
              pbVar10 = pbVar10 + -1;
              if (pbVar10 == &local_b0) break;
              cVar15 = *(char *)(((iVar6 >> (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                                 ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar28 & 0xff))
                                       + param_2) >> (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc +
                                 *(int *)(iVar7 + 0x10) + 10);
            }
          }
          else {
            pbVar10 = &local_b0 + iVar22 + 1;
            while( true ) {
              if (cVar15 != '\0') {
                pbVar10[-1] = *pbVar10;
              }
              pbVar10 = pbVar10 + -1;
              if (pbVar10 == &local_b0) break;
              cVar15 = *(char *)((iVar31 * (iVar6 >> (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                                 ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar28 & 0xff))
                                       + param_2) >> (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc +
                                 *(int *)(iVar7 + 0x10) + 10);
            }
          }
        }
LAB_001f5f54:
        uVar19 = (uint)local_b0;
        local_138 = local_b0;
LAB_001f5e40:
        local_137 = uVar19 * 0x1010101;
        uStack_133 = local_137;
      }
      else {
        iVar11 = iVar11 + 7;
        if (!bVar1) {
          if (iVar37 < iVar22) {
            local_19c = 8;
          }
          else {
            local_19c = (int)(iVar22 - param_2) >> (uVar28 & 0xff);
          }
        }
        if (iVar11 < 0) {
          iVar6 = *(int *)(param_1 + 0xda0);
          local_170 = (-1 << (uVar28 & 0xff)) + param_2;
          uVar19 = *(uint *)(iVar36 + 0x331c);
          iVar22 = *(int *)(iVar6 + 0x10);
          iVar5 = local_170 >> (uVar19 & 0xff);
        }
        else {
LAB_001f5afe:
          iVar6 = *(int *)(param_1 + 0xda0);
          local_170 = (-1 << (uVar28 & 0xff)) + param_2;
          uVar19 = *(uint *)(iVar36 + 0x331c);
          iVar5 = local_170 >> (uVar19 & 0xff);
          iVar22 = *(int *)(iVar6 + 0x10);
          if (iVar31 == 1) {
            do {
              iVar7 = iVar11 << (uVar20 & 0xff);
              iVar11 = iVar11 + -1;
              if (*(char *)((((int)(iVar7 + param_3) >> (uVar19 & 0xff)) + iVar5) * 0xc + iVar22 +
                           10) == '\0') goto LAB_001f5b50;
            } while (iVar11 != -1);
          }
          else {
            do {
              iVar7 = iVar11 << (uVar20 & 0xff);
              iVar11 = iVar11 + -1;
              if (*(char *)((iVar31 * ((int)(iVar7 + param_3) >> (uVar19 & 0xff)) + iVar5) * 0xc +
                            iVar22 + 10) == '\0') goto LAB_001f5b50;
            } while (iVar11 != -1);
            iVar11 = -1;
          }
        }
        if (*(char *)((iVar31 * ((int)((iVar11 << (uVar20 & 0xff)) + param_3) >> (uVar19 & 0xff)) +
                      iVar5) * 0xc + iVar22 + 10) != '\0') {
          if (local_19c < 1) {
            iVar7 = 0;
            iVar11 = (-1 << (uVar20 & 0xff)) + param_3;
            cVar15 = *(char *)((iVar31 * (iVar11 >> (uVar19 & 0xff)) + iVar5) * 0xc + iVar22 + 10);
          }
          else {
            iVar11 = (-1 << (uVar20 & 0xff)) + param_3;
            iVar7 = 0;
            iVar5 = iVar31 * (iVar11 >> (uVar19 & 0xff));
            do {
              cVar15 = *(char *)((((int)((iVar7 << (uVar28 & 0xff)) + param_2) >> (uVar19 & 0xff)) +
                                 iVar5) * 0xc + iVar22 + 10);
              if (cVar15 == '\0') {
                cVar15 = *(char *)((((int)((iVar7 + -1 << (uVar28 & 0xff)) + param_2) >>
                                    (uVar19 & 0xff)) + iVar5) * 0xc + iVar22 + 10);
                goto LAB_001f6142;
              }
              iVar7 = iVar7 + 1;
            } while (local_19c != iVar7);
            iVar7 = local_19c;
          }
LAB_001f6142:
          if (iVar31 == 1) {
            pbVar10 = &local_b0 + iVar7 + 1;
            while( true ) {
              if (cVar15 != '\0') {
                pbVar10[-1] = *pbVar10;
              }
              pbVar10 = pbVar10 + -1;
              if (&local_b0 == pbVar10) break;
              cVar15 = *(char *)(((iVar11 >> (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                                 ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar28 & 0xff))
                                       + param_2) >> (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc +
                                 *(int *)(iVar6 + 0x10) + 10);
            }
          }
          else {
            pbVar10 = &local_b0 + iVar7 + 1;
            while( true ) {
              if (cVar15 != '\0') {
                pbVar10[-1] = *pbVar10;
              }
              pbVar10 = pbVar10 + -1;
              if (pbVar10 == &local_b0) break;
              cVar15 = *(char *)((iVar31 * (iVar11 >> (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                                 ((int)(((int)(pbVar10 + (-2 - (int)&local_b0)) << (uVar28 & 0xff))
                                       + param_2) >> (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc +
                                 *(int *)(iVar6 + 0x10) + 10);
            }
          }
        }
LAB_001f5b50:
        bVar4 = local_b0;
        uVar19 = (uint)local_b0;
        local_138 = local_b0;
        if (uVar21 == 0) goto LAB_001f5e40;
        iVar22 = uVar19 * 0x1010101;
        if (0 < local_164) {
          if (iVar31 == 1) {
            piVar8 = &local_137;
            iVar5 = 0;
            do {
              if (*(char *)((((int)((iVar5 << (uVar20 & 0xff)) + param_3) >>
                             (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                            (local_170 >> (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc +
                            *(int *)(iVar6 + 0x10) + 10) == '\0') {
                iVar22 = (uint)*(byte *)((int)piVar8 + 3) * 0x1010101;
              }
              else {
                *piVar8 = iVar22;
              }
              iVar5 = iVar5 + 4;
              piVar8 = piVar8 + 1;
            } while (iVar5 < local_164);
          }
          else {
            pbVar10 = &local_138;
            do {
              if (*(char *)((iVar31 * ((int)(((int)pbVar10 - (int)&local_138 << (uVar20 & 0xff)) +
                                            param_3) >> (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                            (local_170 >> (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc +
                            *(int *)(iVar6 + 0x10) + 10) == '\0') {
                iVar22 = (uint)pbVar10[4] * 0x1010101;
              }
              else {
                *(int *)(pbVar10 + 1) = iVar22;
              }
              pbVar10 = pbVar10 + 4;
            } while (local_13c + (local_164 - 1U & 0xfffffffc) + 8 != pbVar10);
          }
        }
        if (local_188 == 0) {
          uVar19 = (uint)bVar4;
          goto LAB_001f5e40;
        }
      }
      if (local_17c == 0) {
        local_12f = (uStack_133 >> 0x18) * 0x1010101;
        local_12b = local_12f;
      }
      if (param_2 == 0 || param_3 == 0) {
        if (param_2 == 0) {
          if (0 < local_164) {
            memset(&local_137,0,(local_164 - 1U & 0xfffffffc) + 4);
          }
        }
        else {
          iVar22 = local_164 + -1;
          pbVar10 = &local_138 + local_164;
          iVar5 = (uint)(&local_138)[local_164] * 0x1010101;
          if (-1 < iVar22) {
            iVar6 = *(int *)(param_1 + 0xda0);
            iVar7 = (-1 << (uVar28 & 0xff)) + param_2;
            if (iVar31 == 1) {
              do {
                if (*(char *)((((int)((iVar22 + -3 << (uVar20 & 0xff)) + param_3) >>
                               (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                              (iVar7 >> (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar6 + 0x10) + 10) == '\0') {
                  iVar5 = (uint)(byte)local_13c[iVar22 + 2] * 0x1010101;
                }
                else {
                  *(int *)(local_13c + iVar22 + 2) = iVar5;
                }
                iVar22 = iVar22 + -4;
              } while (-1 < iVar22);
            }
            else {
              do {
                if (*(char *)((iVar31 * ((int)((iVar22 + -3 << (uVar20 & 0xff)) + param_3) >>
                                        (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                              (iVar7 >> (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar6 + 0x10) + 10) == '\0') {
                  iVar5 = (uint)pbVar10[-3] * 0x1010101;
                }
                else {
                  *(int *)(pbVar10 + -3) = iVar5;
                }
                iVar22 = iVar22 + -4;
                pbVar10 = pbVar10 + -4;
              } while (-1 < iVar22);
            }
          }
        }
        local_b0 = local_138;
        if (param_3 != 0) goto LAB_001f5f9c;
      }
      else {
        pbVar10 = &local_138 + local_164;
        iVar22 = local_164 + -1;
        iVar5 = (uint)(&local_138)[local_164] * 0x1010101;
        if (iVar22 < 0) {
          uVar19 = *(uint *)(iVar36 + 0x331c);
          iVar7 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar6 = (int)((-1 << (uVar28 & 0xff)) + param_2) >> (uVar19 & 0xff);
        }
        else {
          iVar12 = *(int *)(param_1 + 0xda0);
          iVar11 = (-1 << (uVar28 & 0xff)) + param_2;
          uVar19 = *(uint *)(iVar36 + 0x331c);
          iVar7 = *(int *)(iVar12 + 0x10);
          if (iVar31 == 1) {
            iVar6 = iVar11 >> (uVar19 & 0xff);
            do {
              if (*(char *)((((int)((iVar22 + -3 << (uVar20 & 0xff)) + param_3) >> (uVar19 & 0xff))
                            + iVar6) * 0xc + iVar7 + 10) == '\0') {
                iVar5 = (uint)pbVar10[-3] * 0x1010101;
              }
              else {
                *(int *)(pbVar10 + -3) = iVar5;
                uVar19 = *(uint *)(iVar36 + 0x331c);
                iVar7 = *(int *)(iVar12 + 0x10);
                iVar6 = iVar11 >> (uVar19 & 0xff);
              }
              iVar22 = iVar22 + -4;
              pbVar10 = pbVar10 + -4;
            } while (-1 < iVar22);
          }
          else {
            iVar6 = iVar11 >> (uVar19 & 0xff);
            do {
              if (*(char *)((iVar31 * ((int)((iVar22 + -3 << (uVar20 & 0xff)) + param_3) >>
                                      (uVar19 & 0xff)) + iVar6) * 0xc + iVar7 + 10) == '\0') {
                iVar5 = (uint)pbVar10[-3] * 0x1010101;
              }
              else {
                *(int *)(pbVar10 + -3) = iVar5;
                uVar19 = *(uint *)(iVar36 + 0x331c);
                iVar7 = *(int *)(iVar12 + 0x10);
                iVar6 = iVar11 >> (uVar19 & 0xff);
              }
              iVar22 = iVar22 + -4;
              pbVar10 = pbVar10 + -4;
            } while (-1 < iVar22);
          }
        }
        if (*(char *)((iVar31 * ((int)((-1 << (uVar20 & 0xff)) + param_3) >> (uVar19 & 0xff)) +
                      iVar6) * 0xc + iVar7 + 10) != '\0') {
          local_138 = (byte)local_137;
        }
        local_b0 = local_138;
LAB_001f5f9c:
        iVar22 = (uint)local_138 * 0x1010101;
        if (0 < local_19c) {
          iVar5 = *(int *)(param_1 + 0xda0);
          iVar6 = (-1 << (uVar20 & 0xff)) + param_3;
          if (iVar31 == 1) {
            piVar8 = &local_af;
            iVar7 = 0;
            do {
              if (*(char *)((((int)((iVar7 << (uVar28 & 0xff)) + param_2) >>
                             (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                            (iVar6 >> (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc +
                            *(int *)(iVar5 + 0x10) + 10) == '\0') {
                iVar22 = (uint)*(byte *)((int)piVar8 + 3) * 0x1010101;
              }
              else {
                *piVar8 = iVar22;
              }
              iVar7 = iVar7 + 4;
              piVar8 = piVar8 + 1;
            } while (iVar7 < local_19c);
          }
          else {
            pbVar10 = &local_b0;
            do {
              if (*(char *)((iVar31 * (iVar6 >> (*(uint *)(iVar36 + 0x331c) & 0xff)) +
                            ((int)(((int)pbVar10 - (int)&local_b0 << (uVar28 & 0xff)) + param_2) >>
                            (*(uint *)(iVar36 + 0x331c) & 0xff))) * 0xc + *(int *)(iVar5 + 0x10) +
                           10) == '\0') {
                iVar22 = (uint)pbVar10[4] * 0x1010101;
              }
              else {
                *(int *)(pbVar10 + 1) = iVar22;
              }
              pbVar10 = pbVar10 + 4;
            } while ((byte *)((int)&local_af + (local_19c - 1U & 0xfffffffc) + 3) != pbVar10);
          }
        }
      }
      if (local_17c == 0) goto LAB_001f540a;
    }
    if (local_188 == 0) {
      local_137 = (local_12f & 0xff) * 0x1010101;
      uStack_133 = local_137;
    }
joined_r0x001f5428:
    if (local_180 == 0) {
      uVar19 = local_137 & 0xff;
      local_138 = (byte)local_137;
    }
    else {
      uVar19 = (uint)local_138;
    }
LAB_001f5384:
    if (iVar35 == 0) {
LAB_001f538a:
      local_af = uVar19 * 0x1010101;
      uStack_ab = uVar19 * 0x1010101;
    }
LAB_001f539a:
    if (!bVar1) {
      local_a7 = (uStack_ab >> 0x18) * 0x1010101;
      local_a3 = local_a7;
    }
  }
  local_b0 = (byte)uVar19;
  if ((*(int *)(iVar36 + 0x3338) == 0) && ((param_4 == 0 || (*(int *)(iVar36 + 4) == 3)))) {
    if (local_16c == 1) {
LAB_001f578c:
      (**(code **)(param_1 + 0x16e8))(iVar30,&local_af,&local_137,uVar27,3,param_4);
      return;
    }
    iVar22 = local_16c + -0x1a;
    iVar5 = local_16c + -10;
    if (iVar22 < 0) {
      iVar22 = -iVar22;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 <= iVar22) {
      iVar22 = iVar5;
    }
    if (7 < iVar22) {
      local_e4 = local_12b._3_1_;
      local_e5 = (char)((int)((short)(ushort)local_12b._2_1_ * 2 + (uint)local_12b._3_1_ +
                              (uint)local_12b._1_1_ + 2) >> 2);
      local_e6 = (char)((int)((short)(ushort)local_12b._1_1_ * 2 + (uint)local_12b._2_1_ +
                              (local_12b & 0xff) + 2) >> 2);
      local_e7 = (char)((int)((short)(ushort)(byte)local_12b * 2 + (uint)local_12b._1_1_ +
                              (uint)local_12f._3_1_ + 2) >> 2);
      local_e8 = (char)((int)((short)(ushort)local_12f._3_1_ * 2 + (local_12b & 0xff) +
                              (uint)local_12f._2_1_ + 2) >> 2);
      local_ea = (char)((int)((short)(ushort)local_12f._1_1_ * 2 + (uint)local_12f._2_1_ +
                              (local_12f & 0xff) + 2) >> 2);
      local_ec = (char)((int)((short)(ushort)uStack_133._3_1_ * 2 + (local_12f & 0xff) +
                              (uint)uStack_133._2_1_ + 2) >> 2);
      local_f1 = (char)((int)((short)(ushort)local_137._2_1_ * 2 + (uint)local_137._3_1_ +
                              (uint)local_137._1_1_ + 2) >> 2);
      local_5c = local_a3._3_1_;
      local_e9 = (char)((int)((short)(ushort)local_12f._2_1_ * 2 + (uint)local_12f._3_1_ +
                              (uint)local_12f._1_1_ + 2) >> 2);
      local_f2 = (char)((int)((short)(ushort)local_137._1_1_ * 2 + (uint)local_137._2_1_ +
                              (local_137 & 0xff) + 2) >> 2);
      local_ef = (char)((int)((short)(ushort)(byte)uStack_133 * 2 + (uint)uStack_133._1_1_ +
                              (uint)local_137._3_1_ + 2) >> 2);
      local_eb = (char)((int)((short)(ushort)(byte)local_12f * 2 + (uint)local_12f._1_1_ +
                              (uint)uStack_133._3_1_ + 2) >> 2);
      local_ee = (undefined1)
                 ((int)((short)(ushort)uStack_133._1_1_ * 2 + (uint)uStack_133._2_1_ +
                        (uStack_133 & 0xff) + 2) >> 2);
      local_ed = (undefined1)
                 ((int)((short)(ushort)uStack_133._2_1_ * 2 + (uint)uStack_133._3_1_ +
                        (uint)uStack_133._1_1_ + 2) >> 2);
      uVar20 = local_a7 & 0xff;
      local_f0 = (undefined1)
                 ((int)((short)(ushort)local_137._3_1_ * 2 + (uStack_133 & 0xff) +
                        (uint)local_137._2_1_ + 2) >> 2);
      uVar21 = local_af & 0xff;
      local_f3 = (undefined1)
                 ((int)((uint)local_138 + (short)(ushort)(byte)local_137 * 2 + (uint)local_137._1_1_
                       + 2) >> 2);
      local_f4 = (undefined1)(((short)uVar19 * 2 + (local_137 & 0xff) + uVar21 + 2 & 0x3ff) >> 2);
      local_5f = (undefined1)
                 ((int)((short)(ushort)(byte)local_a3 * 2 + (uint)local_a3._1_1_ +
                        (uint)local_a7._3_1_ + 2) >> 2);
      local_62 = (undefined1)
                 ((int)((short)(ushort)local_a7._1_1_ * 2 + (uint)local_a7._2_1_ + uVar20 + 2) >> 2)
      ;
      local_5d = (undefined1)
                 ((int)((short)(ushort)local_a3._2_1_ * 2 + (uint)local_a3._3_1_ +
                        (uint)local_a3._1_1_ + 2) >> 2);
      local_5e = (undefined1)
                 ((int)((short)(ushort)local_a3._1_1_ * 2 + (uint)local_a3._2_1_ + (local_a3 & 0xff)
                       + 2) >> 2);
      local_65 = (undefined1)
                 ((int)((short)(ushort)uStack_ab._2_1_ * 2 + (uint)uStack_ab._3_1_ +
                        (uint)uStack_ab._1_1_ + 2) >> 2);
      puVar13 = (undefined4 *)&local_f3;
      local_60 = (undefined1)
                 ((int)((short)(ushort)local_a7._3_1_ * 2 + (local_a3 & 0xff) + (uint)local_a7._2_1_
                       + 2) >> 2);
      local_61 = (undefined1)
                 ((int)((short)(ushort)local_a7._2_1_ * 2 + (uint)local_a7._3_1_ +
                        (uint)local_a7._1_1_ + 2) >> 2);
      local_63 = (undefined1)
                 ((int)((short)uVar20 * 2 + (uint)local_a7._1_1_ + (uint)uStack_ab._3_1_ + 2) >> 2);
      local_64 = (undefined1)
                 ((int)((short)(ushort)uStack_ab._3_1_ * 2 + uVar20 + (uint)uStack_ab._2_1_ + 2) >>
                 2);
      local_66 = (undefined1)
                 ((int)((short)(ushort)uStack_ab._1_1_ * 2 + (uint)uStack_ab._2_1_ +
                        (uStack_ab & 0xff) + 2) >> 2);
      local_67 = (undefined1)
                 ((int)((short)(ushort)(byte)uStack_ab * 2 + (uint)uStack_ab._1_1_ +
                        (uint)local_af._3_1_ + 2) >> 2);
      local_68 = (undefined1)
                 ((int)((short)(ushort)local_af._3_1_ * 2 + (uStack_ab & 0xff) +
                        (uint)local_af._2_1_ + 2) >> 2);
      local_69 = (undefined1)
                 ((int)((short)(ushort)local_af._2_1_ * 2 + (uint)local_af._3_1_ +
                        (uint)local_af._1_1_ + 2) >> 2);
      local_6a = (undefined1)
                 ((int)((short)(ushort)local_af._1_1_ * 2 + (uint)local_af._2_1_ + uVar21 + 2) >> 2)
      ;
      local_6b = (undefined1)((int)(uVar19 + (short)uVar21 * 2 + (uint)local_af._1_1_ + 2) >> 2);
      local_6c = local_f4;
      if (local_16c == 0) {
        puVar18 = (undefined4 *)&local_6b;
        goto LAB_001f5a54;
      }
      puVar18 = (undefined4 *)&local_6b;
      goto LAB_001f53e6;
    }
    if (local_16c == 0) goto LAB_001f5a4c;
  }
  else {
    if (local_16c == 0) {
LAB_001f5a4c:
      puVar13 = &local_137;
      puVar18 = &local_af;
LAB_001f5a54:
      (**(code **)(param_1 + 0x16dc))(iVar30,puVar18,puVar13,uVar27);
      return;
    }
    if (local_16c == 1) goto LAB_001f578c;
  }
  puVar13 = &local_137;
  puVar18 = &local_af;
LAB_001f53e6:
  (**(code **)(param_1 + 0x16f0))(iVar30,puVar18,puVar13,uVar27,param_4,local_16c);
  return;
}
