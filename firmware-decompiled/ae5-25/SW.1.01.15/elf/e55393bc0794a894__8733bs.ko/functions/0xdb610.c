// 功能：实现 phydm_dfs_rpt_distinguish：处理相关业务逻辑；调用 odm_get_bb_reg、printk、pw_rpt、loct_rpt、pri_rpt，使用字符串 "%s%sRTW: [PHYDM] Anti-FRD Rdr Drop "，并访问全局量 LAB_000dba5a，根据条件分支处理。
// 名称：phydm_dfs_rpt_distinguish
// 地址：0xdb610
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_dfs_rpt_distinguish(int param_1)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  char *pcVar17;
  char *pcVar18;
  uint uVar19;
  char cVar20;
  byte bVar21;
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
  int iVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  byte *pbVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  ushort *puVar41;
  ushort *puVar42;
  uint uVar43;
  byte bVar44;
  uint local_158;
  uint local_154;
  uint local_148;
  uint local_140;
  uint local_13c;
  undefined4 local_a4;
  uint local_a0;
  uint local_9c;
  undefined2 local_98;
  uint local_96;
  uint local_92;
  undefined2 local_8e;
  undefined4 local_8c;
  undefined4 local_88;
  undefined2 local_84;
  uint local_82;
  uint local_7e;
  uint local_7a;
  uint local_76;
  undefined4 local_72;
  undefined4 local_6e;
  undefined4 local_6a;
  undefined2 local_66;
  char local_64 [4];
  char local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  char local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  ushort local_58 [4];
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  ushort local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  ushort local_42;
  ushort local_40 [4];
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  ushort local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  ushort local_2a;

  cVar3 = *(char *)(param_1 + 0x1579);
  cVar2 = **(char **)(param_1 + 0x111c);
  local_6e = 0xffffffff;
  local_6a = 0xffffffff;
  local_66 = 0xffff;
  local_82 = 0xff00ff;
  local_7e = 0xff00ff;
  local_7a = 0xff00ff;
  local_76 = 0xff00ff;
  local_72 = 0xff00ff;
  local_8c = 0xffffffff;
  local_88 = 0xffffffff;
  local_84 = 0xffff;
  local_96 = 0xffffffff;
  local_92 = 0xffffffff;
  local_8e = 0xffff;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  bVar21 = *(byte *)(param_1 + 0x259a);
  uVar6 = odm_get_bb_reg(param_1,0x2e08,0xffffffff);
  local_40[0] = (ushort)(uVar6 & 0xff);
  local_40[1] = (ushort)((uVar6 & 0xffff) >> 8);
  local_40[2] = (ushort)((uVar6 & 0xffffff) >> 0x10);
  local_40[3] = (ushort)(byte)(uVar6 >> 0x18);
  uVar7 = odm_get_bb_reg(param_1,0x2e24,0xffffffff);
  local_38 = (undefined2)(uVar7 & 0xff);
  local_36 = (undefined2)((uVar7 & 0xffff) >> 8);
  local_34 = (undefined2)((uVar7 & 0xffffff) >> 0x10);
  local_32 = (ushort)(byte)(uVar7 >> 0x18);
  uVar8 = odm_get_bb_reg(param_1,0x2e28,0xffffffff);
  local_30 = (undefined2)(uVar8 & 0xff);
  local_2e = (undefined2)((uVar8 & 0xffff) >> 8);
  local_2c = (undefined2)((uVar8 & 0xffffff) >> 0x10);
  local_2a = (ushort)(byte)(uVar8 >> 0x18);
  uVar9 = odm_get_bb_reg(param_1,0x2e2c,0xffffffff);
  local_58[0] = (ushort)(uVar9 & 0xff);
  uVar22 = (uVar9 & 0xffff) >> 8;
  local_58[1] = (ushort)((uVar9 & 0xffff) >> 8);
  uVar23 = (uVar9 & 0xffffff) >> 0x10;
  local_58[2] = (ushort)((uVar9 & 0xffffff) >> 0x10);
  uVar24 = uVar9 >> 0x18;
  local_58[3] = (ushort)(byte)(uVar9 >> 0x18);
  uVar10 = odm_get_bb_reg(param_1,0x2e30,0xffffffff);
  uVar25 = uVar10 & 0xff;
  local_50 = (undefined2)uVar25;
  uVar26 = (uVar10 & 0xffff) >> 8;
  local_4e = (undefined2)((uVar10 & 0xffff) >> 8);
  uVar27 = (uVar10 & 0xffffff) >> 0x10;
  local_4c = (undefined2)((uVar10 & 0xffffff) >> 0x10);
  uVar28 = uVar10 >> 0x18;
  local_4a = (ushort)(byte)(uVar10 >> 0x18);
  uVar10 = odm_get_bb_reg(param_1,0x2e34,0xffffffff);
  uVar29 = uVar10 & 0xff;
  local_48 = (undefined2)uVar29;
  uVar30 = (uVar10 & 0xffff) >> 8;
  local_46 = (undefined2)((uVar10 & 0xffff) >> 8);
  uVar31 = (uVar10 & 0xffffff) >> 0x10;
  local_44 = (undefined2)((uVar10 & 0xffffff) >> 0x10);
  uVar32 = uVar10 >> 0x18;
  local_42 = (ushort)(byte)(uVar10 >> 0x18);
  iVar11 = odm_get_bb_reg(param_1,0x2e0c,0xffffffff);
  local_64[0] = (char)iVar11;
  iVar33 = (int)local_64[0];
  local_64[1] = (char)((uint)iVar11 >> 8);
  local_64[2] = (char)((uint)iVar11 >> 0x10);
  local_64[3] = (char)((uint)iVar11 >> 0x18);
  iVar12 = odm_get_bb_reg(param_1,0x2e10,0xffffffff);
  local_60 = (char)iVar12;
  iVar34 = (int)local_60;
  local_5f = (undefined1)((uint)iVar12 >> 8);
  local_5e = (undefined1)((uint)iVar12 >> 0x10);
  local_5d = (undefined1)((uint)iVar12 >> 0x18);
  iVar13 = odm_get_bb_reg(param_1,0x2e20,0xffffffff);
  local_5c = (char)iVar13;
  iVar35 = (int)local_5c;
  local_5b = (undefined1)((uint)iVar13 >> 8);
  local_5a = (undefined1)((uint)iVar13 >> 0x10);
  local_a4 = iVar13 >> 0x18;
  local_59 = (undefined1)((uint)iVar13 >> 0x18);
  *(undefined1 *)(param_1 + 0x16e7) = 0;
  *(undefined1 *)(param_1 + 0x16e9) = 0;
  *(undefined1 *)(param_1 + 0x16e8) = 0;
  pbVar37 = (byte *)(param_1 + 0x256a);
  do {
    pbVar1 = pbVar37 + 1;
    *pbVar1 = 0;
    pbVar37[0x19] = 0;
    pbVar37[0xd] = 0;
    pbVar37 = pbVar1;
  } while (pbVar1 != (byte *)(param_1 + 0x2576));
  *(undefined1 *)(param_1 + 0x2591) = 0;
  *(undefined1 *)(param_1 + 0x2590) = 0;
  *(undefined1 *)(param_1 + 0x2594) = 0;
  iVar14 = odm_get_bb_reg(param_1,0xa50,0xf00000);
  iVar15 = odm_get_bb_reg(param_1,0xa4c,0xf0000000);
  cVar4 = *(char *)(param_1 + 0x16d6);
  uVar10 = iVar15 + 2;
  local_158 = uVar10;
  if (cVar4 == '\0') {
    local_158 = iVar14 + 2;
  }
  if (cVar3 == '\x03') {
    local_158 = iVar14 + 2;
  }
  local_158 = local_158 & 0xff;
  uVar38 = local_158;
  if (0xb < local_158) {
    uVar38 = 0xc;
  }
  local_148 = uVar38 >> 1;
  if (local_158 == 0) {
    local_140 = 0;
    local_13c = 0;
  }
  else {
    pcVar17 = (char *)(param_1 + 0x2582);
    uVar10 = 0;
    pcVar18 = local_64;
    do {
      pcVar17 = pcVar17 + 1;
      *pcVar17 = *pcVar18;
      uVar10 = uVar10 + 1 & 0xff;
      pcVar18 = pcVar18 + 1;
    } while (uVar10 < uVar38);
    if (local_158 < 2) {
      local_13c = 0;
    }
    else {
      local_13c = 0;
      pcVar17 = (char *)(param_1 + 0x2583);
      do {
        pcVar18 = pcVar17 + 1;
        iVar14 = (int)pcVar17[1] - (int)*pcVar17;
        if (iVar14 < 0) {
          iVar14 = -iVar14;
        }
        local_13c = iVar14 + local_13c & 0xff;
        pcVar17 = pcVar18;
      } while (((uint)(pcVar18 + (1 - (param_1 + 0x2583))) & 0xff) < uVar38);
    }
    uVar10 = 0;
    uVar19 = 0;
    pcVar17 = local_64;
    do {
      if ((byte)(*pcVar17 + 1U) < 3) {
        uVar10 = uVar10 + 1 & 0xff;
      }
      uVar19 = uVar19 + 1 & 0xff;
      pcVar17 = pcVar17 + 1;
    } while (uVar19 < uVar38);
    local_140 = uVar10;
  }
  if (cVar3 == '\x01') {
    local_6e = 0xc020202;
    local_6a = CONCAT13(local_6a._3_1_,0x27816);
    local_82 = 0x30003;
    local_7e = 0x1e000f;
    local_7a = 0xfd003c;
    local_76 = CONCAT22(local_76._2_2_,3);
    local_8c = 0x7051232;
    local_88 = CONCAT13(local_88._3_1_,0xb2607);
    local_96 = 0x150a823e;
    local_92 = CONCAT13(local_92._3_1_,0xf5015);
    if (*(byte *)(param_1 + 0x259c) < local_140) {
      local_6e = 0;
      local_6a = CONCAT13(local_6a._3_1_,0x5000);
      uVar19 = 7;
    }
    else {
      uVar19 = 7;
    }
LAB_000dba5a:
    local_154 = 0xff;
    if (local_158 != 0) {
LAB_000dba66:
      uVar43 = 0;
      local_158 = 0;
      local_154 = 0xff;
      puVar41 = local_58;
      pbVar37 = (byte *)(param_1 + 0x256a);
      puVar42 = local_40;
      do {
        uVar10 = (uint)(byte)*puVar42;
        pbVar37[1] = (byte)*puVar42;
        uVar39 = (uint)(byte)*puVar41;
        pbVar37[0xd] = (byte)*puVar41;
        if (uVar19 != 0) {
          uVar36 = 0;
          do {
            if (cVar4 == '\0') {
              if (((((byte)local_64[uVar36 - 10] <= uVar10) &&
                   (uVar10 <= *(ushort *)(local_64 + uVar36 * 2 + -0x1e))) &&
                  ((byte)local_64[uVar36 - 0x28] <= uVar39)) &&
                 (uVar39 <= (byte)local_64[uVar36 - 0x32])) {
                local_64[uVar36 - 0x3c] = local_64[uVar36 - 0x3c] + '\x01';
                if (local_158 < uVar39) {
                  local_158 = uVar39;
                }
                if (uVar39 <= local_154) {
                  local_154 = uVar39;
                }
              }
            }
            else if (((byte)local_64[uVar36 - 10] <= uVar10) &&
                    (uVar10 <= *(ushort *)(local_64 + uVar36 * 2 + -0x1e))) {
              local_64[uVar36 - 0x3c] = local_64[uVar36 - 0x3c] + '\x01';
            }
            uVar36 = uVar36 + 1;
          } while ((uVar36 & 0xff) < uVar19);
        }
        uVar43 = uVar43 + 1 & 0xff;
        puVar41 = puVar41 + 1;
        pbVar37 = pbVar37 + 1;
        puVar42 = puVar42 + 1;
      } while (uVar43 < uVar38);
      if (uVar19 == 0) goto LAB_000dbdf2;
    }
    pbVar37 = (byte *)((int)&local_a4 + 3);
    uVar10 = param_1 + 0x169c;
    do {
      pbVar37 = pbVar37 + 1;
      if (local_148 <= *pbVar37) {
        *(undefined1 *)(param_1 + 0x16e7) = 1;
      }
    } while ((byte *)(local_64 + ((uVar19 - 1 & 0xff) - 0x3c)) != pbVar37);
  }
  else {
    if (cVar3 == '\x02') {
      if ((byte)(cVar2 - 0x34U) < 0xd) {
        *(char *)(param_1 + 0x259b) = *(char *)(param_1 + 0x259b) + '\x0f';
        local_6e = 0x1010101;
        local_6a = 0x1010101;
        local_82 = 0x28000e;
        local_7e = 0x28000e;
        local_7a = 0x50005;
        local_76 = 0x50005;
        local_8c = 0x12231423;
        local_88 = 0x30282620;
        local_96 = 0xc8c8c8c8;
        local_92 = 0x37302c26;
        if (*(byte *)(param_1 + 0x259c) < local_140) {
          local_6e = 0;
          local_6a = 0;
          local_148 = local_148 - 1 & 0xff;
          uVar19 = 8;
        }
        else {
          uVar19 = 8;
        }
      }
      else {
        local_6e = 0x2040201;
        local_6a = 0x264160c;
        local_82 = 0x30002;
        local_7e = 0xf0006;
        local_7a = 0x3c001e;
        local_76 = 0x3012c;
        local_8c = 0x5822321;
        local_88 = 0xb230707;
        local_96 = 0xaaa4b49;
        local_92 = 0xf561616;
        if (*(byte *)(param_1 + 0x259c) < local_140) {
          local_6e = 0;
          local_6a = 0x500000;
          uVar19 = 8;
        }
        else {
          uVar19 = 8;
        }
      }
      goto LAB_000dba5a;
    }
    if (cVar3 == '\x03') {
      local_6e = 0x28010101;
      local_6a = CONCAT22(local_6a._2_2_,0x101);
      local_82 = 0x2d000f;
      local_7e = 0x5a002d;
      local_7a = 0x60006;
      local_8c = 0x8081523;
      local_88 = CONCAT22(local_88._2_2_,0x1d57);
      local_96 = 0x1613d7d7;
      local_92 = CONCAT22(local_92._2_2_,0x6c90);
      if (*(byte *)(param_1 + 0x259c) < local_140) {
        local_6e = 0;
        local_6a = (uint)local_6a._2_2_ << 0x10;
        uVar19 = 6;
      }
      else {
        uVar19 = 6;
      }
      goto LAB_000dba5a;
    }
    local_154 = 0xff;
    if (local_158 != 0) {
      uVar19 = 0;
      goto LAB_000dba66;
    }
  }
LAB_000dbdf2:
  if (*(char *)(param_1 + 0x258f) != '\0') {
    pcVar17 = (char *)(param_1 + 0x613e);
    cVar20 = '\0';
    do {
      pcVar17 = pcVar17 + 1;
      if (*pcVar17 != '\0') {
        uVar19 = (uint)(byte)(cVar20 + 1);
        if (uVar19 < 0xc) {
          uVar10 = param_1 + 0x169c;
          pcVar17 = (char *)(uVar19 + 0x613f + param_1);
          do {
            if (*pcVar17 != '\0') {
              *(char *)(param_1 + 0x2591) = *(char *)(param_1 + 0x2591) + '\x01';
            }
            uVar19 = uVar19 + 1 & 0xff;
            pcVar17 = pcVar17 + 1;
          } while (uVar19 < 0xc);
        }
        break;
      }
      cVar20 = cVar20 + '\x01';
    } while (cVar20 != '\f');
    if (*(byte *)(param_1 + 0x2592) < *(byte *)(param_1 + 0x2591)) {
      *(undefined1 *)(param_1 + 0x2590) = 1;
      local_148 = uVar38;
    }
  }
  if (((*(uint *)(param_1 + 0x18) & 0x8000) != 0) &&
     ((int)(uint)*(byte *)(param_1 + 0x2593) <=
      100 - ((int)((uint)*(byte *)(param_1 + 0x6160) * 100) >> 8))) {
    *(undefined1 *)(param_1 + 0x2594) = 1;
    local_148 = uVar38;
  }
  bVar5 = *(byte *)(param_1 + 0x16cd);
  if (bVar5 == 0) {
    bVar21 = bVar21 - 1;
    if (cVar3 == '\x03') {
      *(undefined1 *)(param_1 + 0x2598) = *(undefined1 *)(param_1 + 0x2599);
    }
    else if (cVar3 == '\x02') {
      uVar10 = local_154 * 6;
      *(char *)(param_1 + 0x2598) = (char)((local_154 * 10) / 0x14) + '\x05';
    }
    else {
      *(undefined1 *)(param_1 + 0x2598) = 0xf;
    }
  }
  iVar14 = uVar38 - 1;
  if (iVar14 < 1) {
    bVar44 = 0;
  }
  else {
    bVar16 = 0;
    uVar10 = 0;
    do {
      bVar44 = 0;
      uVar19 = 0;
      do {
        if ((uVar10 != uVar19) &&
           (uVar43 = (uint)*(byte *)(uVar10 + param_1 + 0x169c + 0xedb), 4 < uVar43)) {
          uVar39 = (uint)*(byte *)(uVar19 + param_1 + 0x169c + 0xedb);
          uVar36 = (uint)*(byte *)(param_1 + 0x2598);
          if ((int)(0xff - uVar36) < (int)uVar39) {
            uVar40 = 0xff;
          }
          else {
            uVar40 = uVar39 + uVar36 & 0xff;
          }
          if (uVar36 < uVar39) {
            uVar39 = uVar39 - uVar36 & 0xff;
          }
          else {
            uVar39 = 0;
          }
          if (uVar39 <= uVar43 && (uVar43 <= uVar40 && (local_154 <= uVar43 && uVar43 <= local_158))
             ) {
            bVar44 = bVar44 + 1;
          }
        }
        uVar19 = uVar19 + 1 & 0xff;
      } while ((int)uVar19 < iVar14);
      if (bVar16 < bVar44) {
        bVar16 = bVar44;
      }
      uVar10 = uVar10 + 1 & 0xff;
    } while ((int)uVar10 < iVar14);
    bVar44 = 0;
    if (bVar16 != 0) {
      bVar44 = bVar16 + 1;
    }
  }
  if (cVar4 == '\0') {
    if (bVar44 < bVar21) {
      if (*(char *)(param_1 + 0x2577) == '\0') {
        if (((*(char *)(param_1 + 0x2578) == '\0') || (*(char *)(param_1 + 0x2579) != '\0')) ||
           (*(char *)(param_1 + 0x257a) == '\0')) goto LAB_000dc126;
        *(undefined1 *)(param_1 + 0x16e8) = 1;
      }
      else if (((*(char *)(param_1 + 0x2578) == '\0') && (*(char *)(param_1 + 0x2579) != '\0')) &&
              (*(char *)(param_1 + 0x257a) == '\0')) {
        *(undefined1 *)(param_1 + 0x16e8) = 1;
      }
      else {
LAB_000dc126:
        if (*(char *)(param_1 + 0x2597) == '\0') {
          *(undefined1 *)(param_1 + 0x16e8) = 1;
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x16e8) = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x16e8) = 1;
  }
  if (cVar3 == '\x02') {
    bVar16 = bVar5;
    if (0xc < (byte)(cVar2 - 0x34U)) {
      bVar16 = bVar5 | 1;
    }
    if (bVar16 != 0) goto LAB_000dbfd2;
    *(undefined1 *)(param_1 + 0x16e8) = 1;
    if (*(char *)(param_1 + 0x2595) == '\0') goto LAB_000dbfde;
LAB_000dc16e:
    *(char *)(param_1 + 0x259b) = *(char *)(param_1 + 0x259b) + '\x0f';
  }
  else {
LAB_000dbfd2:
    if (*(char *)(param_1 + 0x2595) == '\0') {
LAB_000dbfde:
      *(undefined1 *)(param_1 + 0x16e7) = 1;
    }
    if (bVar5 == 0) goto LAB_000dc16e;
  }
  if (*(byte *)(param_1 + 0x259b) < local_13c) {
    if (cVar4 == '\0') {
      if (*(char *)(param_1 + 0x2596) == '\0') {
        *(undefined1 *)(param_1 + 0x16e9) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x16e9) = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x16e9) = 1;
  }
  if (*(char *)(param_1 + 0x16d4) == '\0') {
    return uVar10;
  }
  if (((*(char *)(param_1 + 0x2590) != '\0') || (*(char *)(param_1 + 0x2594) != '\0')) &&
     ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) {
    if (3 < rtw_drv_log_level) {
      uVar10 = printk("%s%sRTW: [PHYDM] Anti-FRD Rdr Drop\n",&_LC1,&_LC1);
      goto LAB_000dc1be;
    }
    if (*(char *)(param_1 + 0x2595) != '\0') {
      if (*(char *)(param_1 + 0x2596) != '\0') goto LAB_000dc1d6;
      goto LAB_000dc074;
    }
LAB_000dc084:
    if (local_140 <= *(byte *)(param_1 + 0x259c)) goto LAB_000dc212;
LAB_000dc096:
    if (*(char *)(param_1 + 0x16e7) == '\0') goto LAB_000dc360;
LAB_000dc22e:
    if ((*(char *)(param_1 + 0x16e9) != '\0') || ((*(uint *)(param_1 + 0x28) & 0x800) == 0))
    goto LAB_000dc24a;
    if (3 < rtw_drv_log_level) {
      uVar10 = printk("%s%sRTW: [PHYDM] - Loct-J Failure\n",&_LC1,&_LC1);
      goto LAB_000dc24a;
    }
LAB_000dc39a:
    if (*(char *)(param_1 + 0x16e8) != '\0') goto LAB_000dc3aa;
LAB_000dc652:
    if (*(char *)(param_1 + 0x16e7) != '\0') goto LAB_000dc65e;
    goto LAB_000dc68c;
  }
LAB_000dc1be:
  if ((*(char *)(param_1 + 0x2595) == '\0') || (*(char *)(param_1 + 0x2596) == '\0')) {
LAB_000dc1e2:
    if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
LAB_000dc074:
      if (rtw_drv_log_level < 4) goto LAB_000dc084;
      uVar10 = printk("%s%sRTW: [PHYDM] Byps flag scenario\n",&_LC1,&_LC1);
    }
  }
  else {
LAB_000dc1d6:
    if (*(char *)(param_1 + 0x2597) == '\0') goto LAB_000dc1e2;
  }
  if ((*(byte *)(param_1 + 0x259c) < local_140) && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) {
    if (rtw_drv_log_level < 4) goto LAB_000dc096;
    uVar10 = printk("%s%sRTW: [PHYDM] Radar is near DC\n",&_LC1,&_LC1);
  }
LAB_000dc212:
  if ((*(char *)(param_1 + 0x16e7) != '\0') || ((*(uint *)(param_1 + 0x28) & 0x800) == 0))
  goto LAB_000dc22e;
  if (3 < rtw_drv_log_level) {
    uVar10 = printk("%s%sRTW: [PHYDM] - PW/PRI-J Failure\n",&_LC1,&_LC1);
    goto LAB_000dc22e;
  }
LAB_000dc360:
  if (*(char *)(param_1 + 0x16e9) == '\0') goto LAB_000dc39a;
LAB_000dc24a:
  if (*(char *)(param_1 + 0x16e8) == '\0') {
    if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
      if (rtw_drv_log_level < 4) goto LAB_000dc652;
      uVar10 = printk("%s%sRTW: [PHYDM] - Adv-PRI-J Failure\n",&_LC1,&_LC1);
      if (*(char *)(param_1 + 0x16e7) != '\0') goto LAB_000dc65e;
      goto LAB_000dc66e;
    }
    if (*(char *)(param_1 + 0x16e7) != '\0') {
LAB_000dc65e:
      cVar2 = *(char *)(param_1 + 0x16e8);
      goto joined_r0x000dc3b6;
    }
LAB_000dc27a:
    if (*(char *)(param_1 + 0x16cd) == '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
        if (rtw_drv_log_level < 4) goto LAB_000dc69c;
        uVar10 = printk("%s%sRTW: [PHYDM] loct_diff_th = [%d](Relax for TP mode)\n",&_LC1,&_LC1,
                        *(undefined1 *)(param_1 + 0x259b));
LAB_000dc7a4:
        if (*(char *)(param_1 + 0x16cd) == '\0') goto LAB_000dc69c;
        if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) goto LAB_000dc7e4;
      }
    }
    else {
LAB_000dc7c6:
      if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
        if (3 < rtw_drv_log_level) {
          uVar10 = printk("%s%sRTW: [PHYDM] loct_diff_th = [%d](Idle mode)\n",&_LC1,&_LC1,
                          *(undefined1 *)(param_1 + 0x259b));
          goto LAB_000dc7a4;
        }
LAB_000dc7e4:
        if (3 < rtw_drv_log_level) {
          uVar10 = printk("%s%sRTW: [PHYDM] pri_var_offset = [%d] (Idle mode)\n",&_LC1,&_LC1,
                          *(undefined1 *)(param_1 + 0x2598));
          if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc29a;
          if (3 < rtw_drv_log_level) {
            uVar10 = printk("%s%sRTW: [PHYDM] pri_cnt_th = [%d] (Idle mode)\n",&_LC1,&_LC1,bVar21);
            goto LAB_000dc8c8;
          }
        }
        goto LAB_000dc6bc;
      }
    }
LAB_000dc29a:
    if (*(char *)(param_1 + 0x2590) != '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
        if (rtw_drv_log_level < 4) goto LAB_000dc708;
        uVar10 = printk("%s%sRTW: [PHYDM] Nmode cnt = %d!\n",&_LC1,&_LC1,
                        *(undefined1 *)(param_1 + 0x2591));
LAB_000dc95a:
        if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) goto LAB_000dc708;
      }
      goto LAB_000dc2ba;
    }
LAB_000dc6d8:
    if (*(char *)(param_1 + 0x2594) != '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
        if (3 < rtw_drv_log_level) {
          uVar10 = printk("%s%sRTW: [PHYDM] Bmode DTY = %d\n",&_LC1,&_LC1,
                          100 - ((int)((uint)*(byte *)(param_1 + 0x6160) * 100) >> 8));
          goto LAB_000dc95a;
        }
        goto LAB_000dc708;
      }
      goto LAB_000dc2ba;
    }
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc2ba;
    if (3 < rtw_drv_log_level) {
      uVar10 = printk("%s%sRTW: [PHYDM] cnt_th = [%d] (Default : Half of loop cnt)\n",&_LC1,&_LC1,
                      local_148);
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc2ba;
      if (3 < rtw_drv_log_level) {
        uVar10 = printk("%s%sRTW: [PHYDM] Bmode DTY = %d\n",&_LC1,&_LC1,
                        100 - ((int)((uint)*(byte *)(param_1 + 0x6160) * 100) >> 8));
        goto LAB_000dc95a;
      }
    }
LAB_000dc708:
    if (rtw_drv_log_level < 4) goto LAB_000dc718;
    uVar10 = printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc2ba;
    if (rtw_drv_log_level < 4) goto LAB_000dc718;
    uVar10 = printk("%s%sRTW: [PHYDM] The current report:\n",&_LC1,&_LC1);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc2ba;
    if (rtw_drv_log_level < 4) goto LAB_000dc718;
    uVar10 = printk("%s%sRTW: [PHYDM] pw_rpt(1-12) = [%d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d]\n"
                    ,&_LC1,&_LC1,uVar6 & 0xff,(uVar6 & 0xffff) >> 8,(uVar6 & 0xffffff) >> 0x10,
                    uVar6 >> 0x18,uVar7 & 0xff,(uVar7 & 0xffff) >> 8,(uVar7 & 0xffffff) >> 0x10,
                    uVar7 >> 0x18,uVar8 & 0xff,(uVar8 & 0xffff) >> 8,(uVar8 & 0xffffff) >> 0x10,
                    uVar8 >> 0x18);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc2ba;
    if (rtw_drv_log_level < 4) goto LAB_000dc718;
    uVar10 = printk("%s%sRTW: [PHYDM] loct_rpt(1-12) = [%d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d]\n"
                    ,&_LC1,&_LC1,iVar33,(iVar11 << 0x10) >> 0x18,(iVar11 << 8) >> 0x18,
                    iVar11 >> 0x18,iVar34,(iVar12 << 0x10) >> 0x18,(iVar12 << 8) >> 0x18,
                    iVar12 >> 0x18,iVar35,(iVar13 << 0x10) >> 0x18,(iVar13 << 8) >> 0x18,local_a4);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc2ba;
    if (rtw_drv_log_level < 4) goto LAB_000dc718;
    uVar10 = printk("%s%sRTW: [PHYDM] pri_rpt(1-12) = [%d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d]\n"
                    ,&_LC1,&_LC1,uVar9 & 0xff,uVar22,uVar23,uVar24,uVar25,uVar26,uVar27,uVar28,
                    uVar29,uVar30,uVar31,uVar32);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc2ba;
    if (rtw_drv_log_level < 4) goto LAB_000dc718;
    uVar10 = printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1,rtw_drv_log_level,uVar22,uVar23,uVar24,uVar25,
                    uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc2ba;
    if (3 < rtw_drv_log_level) {
      uVar10 = printk("%s%sRTW: [PHYDM] dc_cnt = [%d]\n",&_LC1,&_LC1,local_140,uVar22,uVar23,uVar24,
                      uVar25,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32);
      if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
        if (3 < rtw_drv_log_level) {
          uVar10 = printk("%s%sRTW: [PHYDM] loct_diff = [%d]\n",&_LC1,&_LC1,local_13c,uVar22,uVar23,
                          uVar24,uVar25,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32);
          goto LAB_000dc2ba;
        }
        goto LAB_000dc718;
      }
      if ((local_158 == 0) && (local_154 == 0xff)) {
        return uVar10;
      }
      goto LAB_000dcce2;
    }
LAB_000dc718:
    if (local_158 == 0 && local_154 == 0xff) goto LAB_000dccfe;
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  else {
LAB_000dc3aa:
    cVar2 = *(char *)(param_1 + 0x16e7);
joined_r0x000dc3b6:
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x16e9) == '\0')) {
LAB_000dc66e:
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc27a;
      if (rtw_drv_log_level < 4) goto LAB_000dc68c;
      uVar10 = printk("%s%sRTW: [PHYDM] Suspected radar result is dropped by SW mechanism !!\n",
                      &_LC1,&_LC1);
    }
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc27a;
    if (3 < rtw_drv_log_level) {
      uVar10 = printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1);
      if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
        if (rtw_drv_log_level < 4) goto LAB_000dc68c;
        uVar10 = printk("%s%sRTW: [PHYDM] The current information: ([Lower bound / Upper bound])\n",
                        &_LC1,&_LC1);
        if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
          if (rtw_drv_log_level < 4) goto LAB_000dc68c;
          uVar10 = printk("%s%sRTW: [PHYDM] pw_th1 : [%d, %d], pw_th2 : [%d, %d], pw_th3 : [%d, %d]\n"
                          ,&_LC1,&_LC1,local_6e & 0xff,local_82 & 0xffff,local_6e >> 8 & 0xff,
                          local_82 >> 0x10,local_6e >> 0x10 & 0xff,local_7e & 0xffff);
          if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
            if (rtw_drv_log_level < 4) goto LAB_000dc68c;
            uVar19 = local_7a >> 0x10;
            uVar43 = local_6a >> 8 & 0xff;
            uVar10 = printk("%s%sRTW: [PHYDM] pw_th4 : [%d, %d], pw_th5 : [%d, %d], pw_th6 : [%d, %d] \n"
                            ,&_LC1,&_LC1,local_6e._3_1_,local_7e >> 0x10,local_6a & 0xff,
                            local_7a & 0xffff,uVar43,uVar19);
            if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
              if (rtw_drv_log_level < 4) goto LAB_000dc68c;
              uVar10 = printk("%s%sRTW: [PHYDM] pw_th7 : [%d, %d], pw_th8 : [%d, %d]\n",&_LC1,&_LC1,
                              local_6a._2_1_,local_76 & 0xffff,local_6a >> 0x18,local_76 >> 0x10,
                              uVar43,uVar19);
              if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
                if (rtw_drv_log_level < 4) goto LAB_000dc68c;
                uVar10 = printk("%s%sRTW: [PHYDM] pri_th1 : [%d, %d], pri_th2 : [%d, %d], pri_th3 : [%d, %d]\n"
                                ,&_LC1,&_LC1,local_8c & 0xff,local_96 & 0xff,local_8c >> 8 & 0xff,
                                local_96 >> 8 & 0xff,local_8c >> 0x10 & 0xff,local_96 >> 0x10 & 0xff
                               );
                if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
                  if (rtw_drv_log_level < 4) goto LAB_000dc68c;
                  uVar19 = local_92 >> 8 & 0xff;
                  uVar43 = local_88 >> 8 & 0xff;
                  uVar10 = printk("%s%sRTW: [PHYDM] pri_th4 : [%d, %d], pri_th5 : [%d, %d], pri_th6 : [%d, %d]\n"
                                  ,&_LC1,&_LC1,local_8c._3_1_,local_96 >> 0x18,local_88 & 0xff,
                                  local_92 & 0xff,uVar43,uVar19);
                  if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
                    if (rtw_drv_log_level < 4) goto LAB_000dc68c;
                    uVar10 = printk("%s%sRTW: [PHYDM] pri_th7 : [%d, %d], pri_th8 : [%d, %d]\n",
                                    &_LC1,&_LC1,local_88._2_1_,local_92 >> 0x10 & 0xff,
                                    local_88 >> 0x18,local_92 >> 0x18,uVar43,uVar19);
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_000dc27a;
    }
LAB_000dc68c:
    if (*(char *)(param_1 + 0x16cd) != '\0') goto LAB_000dc7c6;
LAB_000dc69c:
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc29a;
    if (3 < rtw_drv_log_level) {
      uVar10 = printk("%s%sRTW: [PHYDM] pri_var_offset = [%d] (Relax for TP mode)\n",&_LC1,&_LC1,
                      *(undefined1 *)(param_1 + 0x2598));
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc29a;
      if (3 < rtw_drv_log_level) {
        uVar10 = printk("%s%sRTW: [PHYDM] pri_cnt_th = [%d] (Relax for TP mode)\n",&_LC1,&_LC1,
                        bVar21);
LAB_000dc8c8:
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dc29a;
      }
    }
LAB_000dc6bc:
    if (rtw_drv_log_level < 4) {
LAB_000dc6cc:
      if (*(char *)(param_1 + 0x2590) == '\0') goto LAB_000dc6d8;
      goto LAB_000dc708;
    }
    uVar10 = printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1);
    if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
      if (3 < rtw_drv_log_level) {
        uVar10 = printk("%s%sRTW: [PHYDM] loop_cnt = [%d]\n",&_LC1,&_LC1,uVar38);
        goto LAB_000dc29a;
      }
      goto LAB_000dc6cc;
    }
    if (*(char *)(param_1 + 0x2590) == '\0') goto LAB_000dc6d8;
LAB_000dc2ba:
    if (local_158 == 0 && local_154 == 0xff) {
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return uVar10;
      }
      if (rtw_drv_log_level < 4) goto LAB_000dccfe;
      uVar10 = printk("%s%sRTW: [PHYDM] No vaild pri_max and pri_min",&_LC1,&_LC1);
    }
    else {
LAB_000dcce2:
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
        return uVar10;
      }
      if (rtw_drv_log_level < 4) goto LAB_000dccfe;
      uVar10 = printk("%s%sRTW: [PHYDM] pri_vaild_max = %d, pri_vaild_min = %d\n",&_LC1,&_LC1,
                      local_158,local_154);
    }
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar6 & 0x800) == 0) {
    return uVar10;
  }
LAB_000dccfe:
  if (((3 < rtw_drv_log_level) &&
      (uVar10 = printk("%s%sRTW: [PHYDM] advanced_pri_cnt = %d\n",&_LC1,&_LC1,bVar44),
      (*(uint *)(param_1 + 0x28) & 0x800) != 0)) && (3 < rtw_drv_log_level)) {
    uVar10 = printk("%s%sRTW: [PHYDM] radar_class_cnt[1-8] = [%d, %d, %d, %d, %d, %d, %d, %d]\n",
                    &_LC1,&_LC1,local_a0 & 0xff,local_a0 >> 8 & 0xff,local_a0 >> 0x10 & 0xff,
                    local_a0 >> 0x18,local_9c & 0xff,local_9c >> 8 & 0xff,local_9c >> 0x10 & 0xff,
                    local_9c >> 0x18);
  }
  return uVar10;
}
