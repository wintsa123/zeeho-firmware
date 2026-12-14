// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_00119860、FUN_001199d0、FUN_0011f44c、av_get_picture_type_char，使用字符串 "mb_type %d in %c slice too large at %d %d "，并访问全局量 DAT_0002afb8，根据条件分支处理。
// 名称：FUN_0011b858
// 地址：0x11b858
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0011b858(int param_1)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  short sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  byte bVar20;
  ushort uVar21;
  int iVar22;
  undefined8 *puVar23;
  int iVar24;
  char *pcVar25;
  uint uVar26;
  ushort *puVar27;
  char cVar28;
  short sVar29;
  uint uVar30;
  int iVar31;
  undefined4 *puVar32;
  uint uVar33;
  undefined *puVar34;
  int *piVar35;
  uint uVar36;
  short *psVar37;
  short sVar38;
  int iVar39;
  undefined4 *puVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  uint uVar45;
  undefined4 *puVar46;
  int iVar47;
  undefined4 uVar48;
  byte *pbVar49;
  undefined1 *puVar50;
  ushort *puVar51;
  uint uVar52;
  uint uVar53;
  int iVar54;
  int iVar55;
  byte *pbVar56;
  int iVar57;
  short *psVar58;
  int *piVar59;
  uint uVar60;
  int iVar61;
  int iVar62;
  bool bVar63;
  bool bVar64;
  uint local_104;
  uint local_100;
  uint local_f8;
  int *local_f4;
  uint local_ec;
  uint local_e8;
  int local_e0;
  byte *local_d4;
  int local_cc;
  ushort *local_c8;
  undefined4 *local_b4;
  uint local_a8;
  short *local_a4;
  ushort *local_98;
  uint local_64;
  uint local_60 [4];
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c [6];

  local_f4 = *(int **)(param_1 + 0x18e0);
  uVar10 = *(uint *)(param_1 + 0x66c74);
  iVar16 = *(int *)(&DAT_0002afb8 + param_1);
  iVar43 = *(int *)(param_1 + 0x66c8c) * uVar10 + *(int *)(param_1 + 0x66c70);
  uVar30 = *(uint *)(param_1 + 0xe88);
  iVar22 = *(int *)(param_1 + 0x13f8);
  *(int *)(param_1 + 0x66c94) = iVar43;
  if (iVar16 != 1) {
    iVar31 = *(int *)(param_1 + 0x66c80);
    if (iVar31 == -1) {
      uVar33 = *(uint *)(param_1 + 0x4f0);
      iVar24 = *(int *)(param_1 + 0x4e8);
      uVar44 = *(uint *)(iVar24 + (uVar33 >> 3));
      uVar45 = *(uint *)(iVar24 + (uVar33 + 0x10 >> 3));
      iVar31 = LZCOUNT((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 | (uVar44 >> 0x10 & 0xff) << 8
                       | uVar44 >> 0x18) << (uVar33 & 7) & 0xffff0000 |
                       ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 |
                         (uVar45 >> 0x10 & 0xff) << 8 | uVar45 >> 0x18) << (uVar33 & 7)) >> 0x10 | 1
                      );
      uVar44 = iVar31 + 1;
      uVar33 = uVar33 + iVar31;
      *(uint *)(param_1 + 0x4f0) = uVar33;
      if (uVar44 < 0x1a) {
        uVar45 = *(uint *)(iVar24 + (uVar33 >> 3));
        *(uint *)(param_1 + 0x4f0) = uVar33 + uVar44;
        uVar44 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
                  uVar45 >> 0x18) << (uVar33 & 7)) >> (0x20 - uVar44 & 0xff);
      }
      else {
        uVar36 = uVar33 + 0x10;
        uVar45 = iVar31 - 0xf;
        uVar44 = *(uint *)(iVar24 + (uVar33 >> 3));
        *(uint *)(param_1 + 0x4f0) = uVar36;
        uVar26 = *(uint *)(iVar24 + (uVar36 >> 3));
        *(uint *)(param_1 + 0x4f0) = uVar36 + uVar45;
        uVar44 = (((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 | (uVar44 >> 0x10 & 0xff) << 8 |
                   uVar44 >> 0x18) << (uVar33 & 7)) >> 0x10) << (uVar45 & 0xff) |
                 ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
                  uVar26 >> 0x18) << (uVar33 & 7)) >> (0x20 - uVar45 & 0xff);
      }
      iVar31 = uVar44 - 1;
    }
    *(int *)(param_1 + 0x66c80) = iVar31 + -1;
    if (iVar31 != 0) {
      if ((*(int *)(&DAT_0002afc0 + param_1) != 0) && ((uVar10 & 1) == 0 && iVar31 + -1 == 0)) {
        uVar10 = *(uint *)(param_1 + 0x4f0);
        bVar20 = *(byte *)(*(int *)(param_1 + 0x4e8) + (uVar10 >> 3));
        *(uint *)(param_1 + 0x4f0) = uVar10 + 1;
        uVar10 = ((uint)bVar20 << (uVar10 & 7) & 0xff) >> 7;
        *(uint *)(&DAT_0002afc4 + param_1) = uVar10;
        *(uint *)(&DAT_0002afc8 + param_1) = uVar10;
      }
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar32 = (undefined4 *)(iVar43 * 0x30 + *(int *)(param_1 + 0x10b8));
      *puVar32 = 0;
      puVar32[1] = uVar11;
      puVar32[2] = uVar48;
      puVar32[3] = uVar8;
      puVar32[4] = 0;
      puVar32[5] = uVar11;
      puVar32[6] = uVar48;
      puVar32[7] = uVar8;
      puVar32[8] = 0;
      puVar32[9] = uVar11;
      puVar32[10] = uVar48;
      puVar32[0xb] = uVar8;
      local_60[2] = 0;
      if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
        local_60[2] = 0x80;
      }
      if (*(int *)(&DAT_0002afb8 + param_1) == 3) {
        local_60[2] = local_60[2] | 0xf900;
        if (*(int *)(&DAT_000300f0 + param_1) != 0) {
          uVar11 = FUN_00119860(param_1);
          FUN_001199d0(uVar11,local_60[2]);
        }
        FUN_0011f44c(param_1,local_60 + 2);
        iVar16 = *(int *)(param_1 + 0x13dc);
        local_60[2] = local_60[2] | 0x800;
        goto LAB_0011baea;
      }
      local_60[2] = local_60[2] | 0x3808;
      FUN_00119860(param_1);
      uVar10 = *(uint *)(param_1 + 0xf00);
      iVar16 = *(int *)(param_1 + 0x13dc);
      *(undefined4 *)(param_1 + 0x120c) = 0;
      *(undefined4 *)(param_1 + 0x1214) = 0;
      *(undefined4 *)(param_1 + 0x121c) = 0;
      iVar31 = *(int *)(param_1 + 0xc2c);
      iVar22 = *(int *)(param_1 + 0xc0c);
      *(undefined4 *)(param_1 + 0x1224) = 0;
      if ((uVar10 & 0x3000) == 0) {
        if (uVar10 != 0) {
          iVar24 = -1;
          puVar27 = &DAT_00444888;
          goto LAB_0011c420;
        }
      }
      else {
        iVar24 = (int)*(char *)(iVar31 + *(int *)(param_1 + 0xeec) * 4 +
                                (**(byte **)(param_1 + 0xf08) & 0xfffffffe) + 1);
        iVar17 = (uint)**(byte **)(param_1 + 0xf08) * iVar16 +
                 *(int *)(*(int *)(param_1 + 0x13d4) + *(int *)(param_1 + 0xeec) * 4) + 3;
        puVar27 = (ushort *)(iVar22 + iVar17 * 4);
        if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
          if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
            if ((int)(uVar10 << 0x18) < 0) {
              iVar17 = *(int *)(iVar22 + iVar17 * 4);
              iVar24 = iVar24 >> 1;
              puVar27 = (ushort *)&local_48;
              local_48._0_2_ = (ushort)iVar17;
              local_48 = CONCAT22((short)((iVar17 >> 0x10) << 1),(ushort)local_48);
            }
          }
          else if (-1 < (int)(uVar10 << 0x18)) {
            iVar17 = *(int *)(iVar22 + iVar17 * 4);
            iVar24 = iVar24 << 1;
            puVar27 = (ushort *)&local_48;
            local_48._0_2_ = (ushort)iVar17;
            local_48 = CONCAT22((short)((iVar17 >> 0x10) - (iVar17 >> 0x1f) >> 1),(ushort)local_48);
          }
        }
        if (!(*(int *)puVar27 == 0 && iVar24 == 0)) {
LAB_0011c420:
          uVar10 = *(uint *)(param_1 + 0xef8);
          if ((uVar10 & 0x3000) == 0) {
            if (uVar10 == 0) goto LAB_0011c588;
            iVar17 = -1;
            puVar13 = &DAT_00444888;
            bVar20 = false;
          }
          else {
            iVar39 = iVar16 * 3 +
                     *(int *)(*(int *)(param_1 + 0x13d4) + *(int *)(param_1 + 0xee4) * 4);
            iVar17 = (int)*(char *)(iVar31 + *(int *)(param_1 + 0xee4) * 4 + 2);
            puVar13 = (ushort *)(iVar22 + iVar39 * 4);
            if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
              if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
                if ((int)(uVar10 << 0x18) < 0) {
                  iVar39 = *(int *)(iVar22 + iVar39 * 4);
                  iVar17 = iVar17 >> 1;
                  puVar13 = (ushort *)&local_44;
                  local_44._0_2_ = (ushort)iVar39;
                  local_44 = CONCAT22((short)((iVar39 >> 0x10) << 1),(ushort)local_44);
                }
              }
              else if (-1 < (int)(uVar10 << 0x18)) {
                iVar39 = *(int *)(iVar22 + iVar39 * 4);
                iVar17 = iVar17 << 1;
                puVar13 = (ushort *)&local_44;
                local_44._0_2_ = (ushort)iVar39;
                local_44 = CONCAT22((short)((iVar39 >> 0x10) - (iVar39 >> 0x1f) >> 1),
                                    (ushort)local_44);
              }
            }
            if (iVar17 == 0 && *(int *)puVar13 == 0) goto LAB_0011c588;
            bVar20 = iVar17 == 0;
          }
          uVar10 = *(uint *)(param_1 + 0xefc);
          if ((uVar10 & 0x3000) == 0) {
            if (uVar10 == 0) {
              uVar10 = *(uint *)(param_1 + 0xef4);
              if ((uVar10 & 0x3000) == 0) {
                puVar51 = &DAT_00444888;
              }
              else {
                uVar30 = (uint)*(char *)((*(uint *)(param_1 + 0xf0c) & 2) +
                                         iVar31 + *(int *)(param_1 + 0xee0) * 4 + 1);
                iVar31 = (*(uint *)(param_1 + 0xf0c) & iVar16 << 1) + iVar16 + 3 +
                         *(int *)(*(int *)(param_1 + 0x13d4) + *(int *)(param_1 + 0xee0) * 4);
                puVar51 = (ushort *)(iVar22 + iVar31 * 4);
                if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
                  if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
                    if ((uVar10 & 0x80) != 0) {
                      iVar22 = *(int *)(iVar22 + iVar31 * 4);
                      if (uVar30 >> 1 == 0) {
                        bVar20 = bVar20 + 1;
                      }
                      goto LAB_0011e9ca;
                    }
                  }
                  else if ((uVar10 & 0x80) == 0) {
                    iVar22 = *(int *)(iVar22 + iVar31 * 4);
                    if ((uVar30 & 0x7fffffff) == 0) {
                      bVar20 = bVar20 + 1;
                    }
                    goto LAB_0011c49a;
                  }
                }
                if (uVar30 == 0) {
                  bVar20 = bVar20 + 1;
                }
              }
            }
            else {
              puVar51 = &DAT_00444888;
            }
            goto LAB_0011c4aa;
          }
          uVar30 = (uint)*(char *)(iVar31 + *(int *)(param_1 + 0xee8) * 4 + 2);
          iVar31 = iVar16 * 3 + *(int *)(*(int *)(param_1 + 0x13d4) + *(int *)(param_1 + 0xee8) * 4)
          ;
          puVar51 = (ushort *)(iVar22 + iVar31 * 4);
          if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
LAB_0011e0da:
            if (uVar30 == 0) {
              bVar20 = bVar20 + 1;
            }
          }
          else if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
            if ((uVar10 & 0x80) == 0) goto LAB_0011e0da;
            iVar22 = *(int *)(iVar22 + iVar31 * 4);
            if (uVar30 >> 1 == 0) {
              bVar20 = bVar20 + 1;
            }
LAB_0011e9ca:
            puVar51 = (ushort *)&local_40;
            local_40._0_2_ = (ushort)iVar22;
            local_40 = CONCAT22((short)((iVar22 >> 0x10) << 1),(ushort)local_40);
          }
          else {
            if ((uVar10 & 0x80) != 0) goto LAB_0011e0da;
            iVar22 = *(int *)(iVar22 + iVar31 * 4);
            if ((uVar30 & 0x7fffffff) == 0) {
              bVar20 = bVar20 + 1;
            }
LAB_0011c49a:
            puVar51 = (ushort *)&local_40;
            local_40._0_2_ = (ushort)iVar22;
            local_40 = CONCAT22((short)((iVar22 >> 0x10) - (iVar22 >> 0x1f) >> 1),(ushort)local_40);
          }
LAB_0011c4aa:
          if (iVar24 == 0) {
            bVar20 = bVar20 + 1;
          }
          if (bVar20 < 2) {
            if (bVar20 == 1) {
              if (iVar24 == 0) {
                uVar21 = *puVar27;
                iVar22 = (int)(short)puVar27[1];
              }
              else if (iVar17 == 0) {
                uVar21 = *puVar13;
                iVar22 = (int)(short)puVar13[1];
              }
              else {
                uVar21 = *puVar51;
                iVar22 = (int)(short)puVar51[1];
              }
            }
            else {
              uVar2 = *puVar27;
              uVar21 = *puVar13;
              uVar6 = *puVar51;
              if ((short)uVar21 < (short)uVar2) {
                if (((short)uVar21 < (short)uVar6) && (uVar21 = uVar2, (short)uVar6 <= (short)uVar2)
                   ) {
                  uVar21 = uVar6;
                }
              }
              else if (((short)uVar6 < (short)uVar21) &&
                      (uVar21 = uVar2, (short)uVar2 < (short)uVar6)) {
                uVar21 = uVar6;
              }
              iVar24 = (int)(short)puVar27[1];
              iVar22 = (int)(short)puVar13[1];
              iVar31 = (int)(short)puVar51[1];
              if (iVar22 < iVar24) {
                if ((iVar22 < iVar31) && (iVar22 = iVar24, iVar31 <= iVar24)) {
                  iVar22 = iVar31;
                }
              }
              else if ((iVar31 < iVar22) && (iVar22 = iVar24, iVar24 < iVar31)) {
                iVar22 = iVar31;
              }
            }
          }
          else {
            uVar2 = *puVar27;
            uVar21 = *puVar13;
            uVar6 = *puVar51;
            if ((short)uVar21 < (short)uVar2) {
              if (((short)uVar21 < (short)uVar6) && (uVar21 = uVar2, (short)uVar6 <= (short)uVar2))
              {
                uVar21 = uVar6;
              }
            }
            else if (((short)uVar6 < (short)uVar21) && (uVar21 = uVar2, (short)uVar2 < (short)uVar6)
                    ) {
              uVar21 = uVar6;
            }
            iVar22 = (int)(short)puVar13[1];
            iVar31 = (int)(short)puVar27[1];
            iVar24 = (int)(short)puVar51[1];
            if (iVar22 < iVar31) {
              if (iVar22 < iVar24) {
                if (iVar24 <= iVar31) {
                  iVar31 = iVar24;
                }
                iVar22 = iVar31;
              }
            }
            else if (iVar24 < iVar22) {
              if (iVar31 < iVar24) {
                iVar31 = iVar24;
              }
              iVar22 = iVar31;
            }
          }
          iVar22 = iVar22 * 0x10000 + (uint)uVar21;
          *(int *)(param_1 + 0x10f0) = iVar22;
          *(int *)(param_1 + 0x10f4) = iVar22;
          *(int *)(param_1 + 0x10f8) = iVar22;
          *(int *)(param_1 + 0x10fc) = iVar22;
          *(int *)(param_1 + 0x1110) = iVar22;
          *(int *)(param_1 + 0x1114) = iVar22;
          *(int *)(param_1 + 0x1118) = iVar22;
          *(int *)(param_1 + 0x111c) = iVar22;
          *(int *)(param_1 + 0x1130) = iVar22;
          *(int *)(param_1 + 0x1134) = iVar22;
          *(int *)(param_1 + 0x1138) = iVar22;
          *(int *)(param_1 + 0x113c) = iVar22;
          *(int *)(param_1 + 0x1150) = iVar22;
          *(int *)(param_1 + 0x1154) = iVar22;
          *(int *)(param_1 + 0x1158) = iVar22;
          *(int *)(param_1 + 0x115c) = iVar22;
          goto LAB_0011baea;
        }
      }
LAB_0011c588:
      *(undefined4 *)(param_1 + 0x10f0) = 0;
      *(undefined4 *)(param_1 + 0x10f4) = 0;
      *(undefined4 *)(param_1 + 0x10f8) = 0;
      *(undefined4 *)(param_1 + 0x10fc) = 0;
      *(undefined4 *)(param_1 + 0x1110) = 0;
      *(undefined4 *)(param_1 + 0x1114) = 0;
      *(undefined4 *)(param_1 + 0x1118) = 0;
      *(undefined4 *)(param_1 + 0x111c) = 0;
      *(undefined4 *)(param_1 + 0x1130) = 0;
      *(undefined4 *)(param_1 + 0x1134) = 0;
      *(undefined4 *)(param_1 + 0x1138) = 0;
      *(undefined4 *)(param_1 + 0x113c) = 0;
      *(undefined4 *)(param_1 + 0x1150) = 0;
      *(undefined4 *)(param_1 + 0x1154) = 0;
      *(undefined4 *)(param_1 + 0x1158) = 0;
      *(undefined4 *)(param_1 + 0x115c) = 0;
LAB_0011baea:
      iVar24 = *(int *)(param_1 + 0x66c94);
      iVar22 = *(int *)(param_1 + 0x66c74) * iVar16 + *(int *)(param_1 + 0x66c70);
      iVar31 = iVar24 * 4;
      if ((local_60[2] & 0x3000) == 0) {
        iVar17 = *(int *)(param_1 + 0xc2c);
        *(undefined2 *)(iVar17 + iVar24 * 4) = 0xffff;
        *(undefined2 *)(iVar17 + iVar31 + 2) = 0xffff;
      }
      else {
        puVar23 = (undefined8 *)(*(int *)(param_1 + 0xc0c) + iVar22 * 0x10);
        iVar17 = iVar16 * 4;
        *puVar23 = *(undefined8 *)(param_1 + 0x10f0);
        puVar23[1] = *(undefined8 *)(param_1 + 0x10f8);
        puVar23 = (undefined8 *)((int)puVar23 + iVar17);
        *puVar23 = *(undefined8 *)(param_1 + 0x1110);
        puVar23[1] = *(undefined8 *)(param_1 + 0x1118);
        puVar23 = (undefined8 *)((int)puVar23 + iVar17);
        *puVar23 = *(undefined8 *)(param_1 + 0x1130);
        puVar23[1] = *(undefined8 *)(param_1 + 0x1138);
        *(undefined8 *)(iVar17 + (int)puVar23) = *(undefined8 *)(param_1 + 0x1150);
        ((undefined8 *)(iVar17 + (int)puVar23))[1] = *(undefined8 *)(param_1 + 0x1158);
        iVar17 = *(int *)(param_1 + 0xc2c) + iVar31;
        *(undefined1 *)(*(int *)(param_1 + 0xc2c) + iVar24 * 4) = *(undefined1 *)(param_1 + 0x120c);
        *(undefined1 *)(iVar17 + 1) = *(undefined1 *)(param_1 + 0x120e);
        *(undefined1 *)(iVar17 + 2) = *(undefined1 *)(param_1 + 0x121c);
        *(undefined1 *)(iVar17 + 3) = *(undefined1 *)(param_1 + 0x121e);
      }
      if ((local_60[2] & 0xc000) != 0) {
        puVar32 = (undefined4 *)(*(int *)(param_1 + 0xc10) + iVar22 * 0x10);
        uVar11 = *(undefined4 *)(param_1 + 0x1194);
        *puVar32 = *(undefined4 *)(param_1 + 0x1190);
        puVar32[1] = uVar11;
        uVar11 = *(undefined4 *)(param_1 + 0x119c);
        puVar46 = puVar32 + iVar16;
        puVar32[2] = *(undefined4 *)(param_1 + 0x1198);
        puVar32[3] = uVar11;
        uVar11 = *(undefined4 *)(param_1 + 0x11b4);
        *puVar46 = *(undefined4 *)(param_1 + 0x11b0);
        puVar46[1] = uVar11;
        uVar11 = *(undefined4 *)(param_1 + 0x11bc);
        puVar32 = puVar46 + iVar16;
        puVar46[2] = *(undefined4 *)(param_1 + 0x11b8);
        puVar46[3] = uVar11;
        uVar11 = *(undefined4 *)(param_1 + 0x11d4);
        *puVar32 = *(undefined4 *)(param_1 + 0x11d0);
        puVar32[1] = uVar11;
        *(undefined8 *)(puVar32 + 2) = *(undefined8 *)(param_1 + 0x11d8);
        *(undefined8 *)(puVar32 + iVar16) = *(undefined8 *)(param_1 + 0x11f0);
        *(undefined8 *)((int)(puVar32 + iVar16) + 8) = *(undefined8 *)(param_1 + 0x11f8);
        iVar16 = *(int *)(param_1 + 0xc30) + iVar31;
        *(undefined1 *)(*(int *)(param_1 + 0xc30) + iVar31) = *(undefined1 *)(param_1 + 0x1234);
        *(undefined1 *)(iVar16 + 1) = *(undefined1 *)(param_1 + 0x1236);
        *(undefined1 *)(iVar16 + 2) = *(undefined1 *)(param_1 + 0x1244);
        *(undefined1 *)(iVar16 + 3) = *(undefined1 *)(param_1 + 0x1246);
      }
      *(uint *)(*(int *)(param_1 + 0xc18) + iVar43 * 4) = local_60[2];
      *(char *)(*(int *)(param_1 + 0xc00) + iVar43) = (char)*(undefined4 *)(param_1 + 0xeb0);
      *(short *)(*(int *)(&DAT_0002afb0 + param_1) + iVar43 * 2) =
           (short)*(undefined4 *)(&DAT_0002afac + param_1);
      *(undefined4 *)(param_1 + 0xed0) = 1;
      return 0;
    }
  }
  if ((*(int *)(&DAT_0002afc0 + param_1) == 0) || ((int)(uVar10 << 0x1f) < 0)) {
    iVar31 = *(int *)(param_1 + 0x4e8);
    uVar10 = *(uint *)(param_1 + 0x4f0);
  }
  else {
    uVar44 = *(uint *)(param_1 + 0x4f0);
    iVar31 = *(int *)(param_1 + 0x4e8);
    uVar10 = uVar44 + 1;
    bVar20 = *(byte *)(iVar31 + (uVar44 >> 3));
    *(uint *)(param_1 + 0x4f0) = uVar10;
    uVar44 = ((uint)bVar20 << (uVar44 & 7) & 0xff) >> 7;
    *(uint *)(&DAT_0002afc4 + param_1) = uVar44;
    *(uint *)(&DAT_0002afc8 + param_1) = uVar44;
  }
  *(undefined4 *)(param_1 + 0xed0) = 0;
  uVar44 = *(uint *)(iVar31 + (uVar10 >> 3));
  uVar44 = (uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 | (uVar44 >> 0x10 & 0xff) << 8 |
           uVar44 >> 0x18) << (uVar10 & 7);
  if (uVar44 < 0x8000000) {
    uVar45 = (0x1f - LZCOUNT(uVar44 | 1)) * 2 - 0x1f;
    local_64 = (uVar44 >> (uVar45 & 0xff)) - 1;
    *(uint *)(param_1 + 0x4f0) = (uVar10 + 0x20) - uVar45;
    if (iVar16 != 3) goto LAB_0011b91c;
LAB_0011ba2a:
    if (local_64 < 0x17) {
      local_100 = 0;
      iVar16 = local_64 * 4;
      local_64 = (uint)*(ushort *)(&DAT_00444898 + iVar16);
      cVar28 = (&DAT_0044489a)[iVar16];
    }
    else {
      local_64 = local_64 - 0x17;
LAB_0011b93e:
      uVar10 = local_64;
      if (0x19 < local_64) {
        uVar48 = *(undefined4 *)(param_1 + 4);
        uVar11 = av_get_picture_type_char(*(undefined4 *)(&DAT_0002afb4 + param_1));
        av_log(uVar48,0x10,"mb_type %d in %c slice too large at %d %d\n",uVar10,uVar11,
               *(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
        return 0xffffffff;
      }
      cVar28 = '\0';
      iVar16 = local_64 * 4;
      local_64 = (uint)*(ushort *)(&DAT_00444908 + iVar16);
      local_100 = (uint)(byte)(&DAT_0044490b)[iVar16];
      *(uint *)(param_1 + 0xedc) = (uint)(byte)(&DAT_0044490a)[iVar16];
    }
  }
  else {
    *(uint *)(param_1 + 0x4f0) = uVar10 + (byte)(&DAT_0043feb8)[uVar44 >> 0x17];
    local_64 = (uint)(byte)(&DAT_0043fcb8)[uVar44 >> 0x17];
    if (iVar16 == 3) goto LAB_0011ba2a;
LAB_0011b91c:
    if (iVar16 != 2) {
      if (local_64 != 0 && *(int *)(&DAT_0002afb4 + param_1) == 5) {
        local_64 = local_64 - 1;
      }
      goto LAB_0011b93e;
    }
    if (4 < local_64) {
      local_64 = local_64 - 5;
      goto LAB_0011b93e;
    }
    local_100 = 0;
    iVar16 = local_64 * 4;
    local_64 = (uint)*(ushort *)(&DAT_004448f4 + iVar16);
    cVar28 = (&DAT_004448f6)[iVar16];
  }
  if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
    local_64 = local_64 | 0x80;
  }
  *(short *)(*(int *)(&DAT_0002afb0 + param_1) + iVar43 * 2) =
       (short)*(undefined4 *)(&DAT_0002afac + param_1);
  if ((local_64 & 4) != 0) {
    iVar16 = *(int *)(param_1 + 0x4f0);
    uVar10 = -iVar16 & 7;
    if (uVar10 != 0) {
      iVar16 = iVar16 + uVar10;
    }
    iVar22 = *(int *)(param_1 + 0x188c) * (uint)*(ushort *)(&DAT_00441b74 + iVar22 * 2);
    if (uVar10 != 0) {
      *(int *)(param_1 + 0x4f0) = iVar16;
    }
    *(int *)(param_1 + 0x65440) = iVar31 + (iVar16 >> 3);
    if (*(int *)(param_1 + 0x4f4) - iVar16 < iVar22) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"Not enough data for an intra PCM block.\n");
      return 0xbebbb1b7;
    }
    *(int *)(param_1 + 0x4f0) = iVar22 + iVar16;
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x1010101010101010;
    auVar1 = auVar1 << 0x40 | auVar1;
    uVar11 = *(undefined4 *)auVar1;
    uVar48 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    *(undefined1 *)(*(int *)(param_1 + 0xc00) + iVar43) = 0;
    puVar32 = (undefined4 *)(iVar43 * 0x30 + *(int *)(param_1 + 0x10b8));
    *puVar32 = uVar11;
    puVar32[1] = uVar48;
    puVar32[2] = uVar8;
    puVar32[3] = uVar9;
    puVar32[4] = uVar11;
    puVar32[5] = uVar48;
    puVar32[6] = uVar8;
    puVar32[7] = uVar9;
    puVar32[8] = uVar11;
    puVar32[9] = uVar48;
    puVar32[10] = uVar8;
    puVar32[0xb] = uVar9;
    *(uint *)(*(int *)(param_1 + 0xc18) + iVar43 * 4) = local_64;
    return 0;
  }
  uVar10 = iVar22 - 1;
  local_60[0] = *(int *)(&DAT_000306fc + param_1) << (*(uint *)(&DAT_0002afc8 + param_1) & 0xff);
  local_60[1] = *(int *)(&DAT_00030700 + param_1) << (*(uint *)(&DAT_0002afc8 + param_1) & 0xff);
  uVar11 = FUN_00119860(param_1);
  FUN_001199d0(uVar11,local_64);
  if ((local_64 & 7) == 0) {
    if (cVar28 == '\x04') {
      uVar44 = *(uint *)(param_1 + 0x4f0);
      iVar16 = *(int *)(param_1 + 0x4e8);
      if (*(int *)(&DAT_0002afb8 + param_1) == 3) {
        uVar45 = *(uint *)(iVar16 + (uVar44 >> 3));
        uVar45 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
                  uVar45 >> 0x18) << (uVar44 & 7)) >> 0x17;
        uVar44 = uVar44 + (byte)(&DAT_0043feb8)[uVar45];
        *(uint *)(param_1 + 0x4f0) = uVar44;
        bVar20 = (&DAT_0043fcb8)[uVar45];
        uVar45 = (uint)bVar20;
        *(ushort *)(&DAT_0002afd8 + param_1) = (ushort)bVar20;
        if (0xc < bVar20) {
LAB_0011ea0e:
          av_log(*(undefined4 *)(param_1 + 4),0x10,"B sub_mb_type %u out of range at %d %d\n",uVar45
                 ,*(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
          return 0xffffffff;
        }
        local_60[2] = (uint)(byte)(&DAT_00444972)[uVar45 * 4];
        *(undefined2 *)(&DAT_0002afd8 + param_1) = *(undefined2 *)(&DAT_00444970 + uVar45 * 4);
        uVar45 = *(uint *)(iVar16 + (uVar44 >> 3));
        uVar33 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
                  uVar45 >> 0x18) << (uVar44 & 7)) >> 0x17;
        bVar20 = (&DAT_0043fcb8)[uVar33];
        uVar45 = (uint)bVar20;
        uVar44 = uVar44 + (byte)(&DAT_0043feb8)[uVar33];
        *(uint *)(param_1 + 0x4f0) = uVar44;
        *(ushort *)(&DAT_0002afda + param_1) = (ushort)bVar20;
        if (0xc < bVar20) goto LAB_0011ea0e;
        local_60[3] = (uint)(byte)(&DAT_00444972)[uVar45 * 4];
        *(undefined2 *)(&DAT_0002afda + param_1) = *(undefined2 *)(&DAT_00444970 + uVar45 * 4);
        uVar45 = *(uint *)(iVar16 + (uVar44 >> 3));
        uVar33 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
                  uVar45 >> 0x18) << (uVar44 & 7)) >> 0x17;
        bVar20 = (&DAT_0043fcb8)[uVar33];
        uVar45 = (uint)bVar20;
        uVar44 = uVar44 + (byte)(&DAT_0043feb8)[uVar33];
        *(uint *)(param_1 + 0x4f0) = uVar44;
        *(ushort *)(&DAT_0002afdc + param_1) = (ushort)bVar20;
        if (0xc < bVar20) goto LAB_0011ea0e;
        local_50 = (uint)(byte)(&DAT_00444972)[uVar45 * 4];
        *(undefined2 *)(&DAT_0002afdc + param_1) = *(undefined2 *)(&DAT_00444970 + uVar45 * 4);
        uVar45 = *(uint *)(iVar16 + (uVar44 >> 3));
        uVar33 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
                  uVar45 >> 0x18) << (uVar44 & 7)) >> 0x17;
        bVar20 = (&DAT_0043fcb8)[uVar33];
        uVar45 = (uint)bVar20;
        *(uint *)(param_1 + 0x4f0) = uVar44 + (byte)(&DAT_0043feb8)[uVar33];
        *(ushort *)(&DAT_0002afde + param_1) = (ushort)bVar20;
        if (0xc < bVar20) goto LAB_0011ea0e;
        uVar21 = *(ushort *)(&DAT_00444970 + uVar45 * 4);
        bVar20 = (&DAT_00444972)[uVar45 * 4];
        *(ushort *)(&DAT_0002afde + param_1) = uVar21;
        local_4c = (uint)bVar20;
        if ((int)((uint)(ushort)(*(ushort *)(&DAT_0002afda + param_1) |
                                 *(ushort *)(&DAT_0002afd8 + param_1) |
                                 *(ushort *)(&DAT_0002afdc + param_1) | uVar21) << 0x17) < 0) {
          FUN_0011f44c(param_1,&local_64);
          *(undefined1 *)(param_1 + 0x1246) = 0xfe;
          *(undefined1 *)(param_1 + 0x121e) = 0xfe;
          *(undefined1 *)(param_1 + 0x1236) = 0xfe;
          *(undefined1 *)(param_1 + 0x120e) = 0xfe;
        }
      }
      else {
        uVar45 = *(uint *)(iVar16 + (uVar44 >> 3));
        uVar45 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
                  uVar45 >> 0x18) << (uVar44 & 7)) >> 0x17;
        uVar44 = uVar44 + (byte)(&DAT_0043feb8)[uVar45];
        *(uint *)(param_1 + 0x4f0) = uVar44;
        bVar20 = (&DAT_0043fcb8)[uVar45];
        uVar45 = (uint)bVar20;
        *(ushort *)(&DAT_0002afd8 + param_1) = (ushort)bVar20;
        if (3 < bVar20) {
LAB_0011e8ea:
          av_log(*(undefined4 *)(param_1 + 4),0x10,"P sub_mb_type %u out of range at %d %d\n",uVar45
                 ,*(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
          return 0xffffffff;
        }
        local_60[2] = (uint)(byte)(&DAT_004449a6)[uVar45 * 4];
        *(undefined2 *)(&DAT_0002afd8 + param_1) = *(undefined2 *)(&DAT_004449a4 + uVar45 * 4);
        uVar45 = *(uint *)(iVar16 + (uVar44 >> 3));
        uVar33 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
                  uVar45 >> 0x18) << (uVar44 & 7)) >> 0x17;
        bVar20 = (&DAT_0043fcb8)[uVar33];
        uVar45 = (uint)bVar20;
        uVar44 = uVar44 + (byte)(&DAT_0043feb8)[uVar33];
        *(uint *)(param_1 + 0x4f0) = uVar44;
        *(ushort *)(&DAT_0002afda + param_1) = (ushort)bVar20;
        if (3 < bVar20) goto LAB_0011e8ea;
        local_60[3] = (uint)(byte)(&DAT_004449a6)[uVar45 * 4];
        *(undefined2 *)(&DAT_0002afda + param_1) = *(undefined2 *)(&DAT_004449a4 + uVar45 * 4);
        uVar45 = *(uint *)(iVar16 + (uVar44 >> 3));
        uVar33 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
                  uVar45 >> 0x18) << (uVar44 & 7)) >> 0x17;
        bVar20 = (&DAT_0043fcb8)[uVar33];
        uVar45 = (uint)bVar20;
        uVar44 = uVar44 + (byte)(&DAT_0043feb8)[uVar33];
        *(uint *)(param_1 + 0x4f0) = uVar44;
        *(ushort *)(&DAT_0002afdc + param_1) = (ushort)bVar20;
        if (3 < bVar20) goto LAB_0011e8ea;
        local_50 = (uint)(byte)(&DAT_004449a6)[uVar45 * 4];
        *(undefined2 *)(&DAT_0002afdc + param_1) = *(undefined2 *)(&DAT_004449a4 + uVar45 * 4);
        uVar45 = *(uint *)(iVar16 + (uVar44 >> 3));
        uVar33 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
                  uVar45 >> 0x18) << (uVar44 & 7)) >> 0x17;
        bVar20 = (&DAT_0043fcb8)[uVar33];
        uVar45 = (uint)bVar20;
        *(uint *)(param_1 + 0x4f0) = uVar44 + (byte)(&DAT_0043feb8)[uVar33];
        *(ushort *)(&DAT_0002afde + param_1) = (ushort)bVar20;
        if (3 < bVar20) goto LAB_0011e8ea;
        local_4c = (uint)(byte)(&DAT_004449a6)[uVar45 * 4];
        *(undefined2 *)(&DAT_0002afde + param_1) = *(undefined2 *)(&DAT_004449a4 + uVar45 * 4);
      }
      uVar44 = *(uint *)(&DAT_00030704 + param_1);
      if (uVar44 == 0) {
        if (local_f4 == (int *)0x0) goto LAB_0011bd78;
      }
      else {
        uVar21 = *(ushort *)(&DAT_0002afd8 + param_1);
        uVar26 = (uint)uVar21;
        puVar18 = &local_48;
        uVar45 = 0;
        uVar33 = uVar26 & 0x100;
        do {
          uVar36 = 1;
          if ((local_64 & 0x200) == 0) {
            uVar36 = local_60[uVar45];
          }
          if ((uVar21 & 0x100) == 0) {
            if ((0x1000 << ((uVar45 & 0x7f) << 1) & uVar26) == 0) {
              *puVar18 = 0xffffffff;
            }
            else {
              if (uVar36 == 1) {
                uVar52 = uVar33;
              }
              else {
                uVar53 = *(uint *)(param_1 + 0x4f0);
                if (uVar36 == 2) {
                  bVar20 = *(byte *)(*(int *)(param_1 + 0x4e8) + (uVar53 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar53 + 1;
                  uVar52 = ((uint)bVar20 << (uVar53 & 7) & 0xff) >> 7 ^ 1;
                }
                else {
                  uVar52 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar53 >> 3));
                  uVar60 = ((uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10 |
                             (uVar52 >> 0x10 & 0xff) << 8 | uVar52 >> 0x18) << (uVar53 & 7)) >> 0x17
                  ;
                  uVar52 = (uint)(byte)(&DAT_0043fcb8)[uVar60];
                  *(uint *)(param_1 + 0x4f0) = uVar53 + (byte)(&DAT_0043feb8)[uVar60];
                  if (uVar36 <= uVar52) goto LAB_0011e0c8;
                }
              }
              *puVar18 = uVar52;
            }
          }
          uVar2 = *(ushort *)(&DAT_0002afda + param_1);
          uVar52 = uVar2 & 0x100;
          if ((uVar2 & 0x100) == 0) {
            if ((0x1000 << ((uVar45 & 0x7f) << 1) & (uint)uVar2) == 0) {
              puVar18[1] = 0xffffffff;
            }
            else {
              if (uVar36 != 1) {
                uVar53 = *(uint *)(param_1 + 0x4f0);
                if (uVar36 == 2) {
                  bVar20 = *(byte *)(*(int *)(param_1 + 0x4e8) + (uVar53 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar53 + 1;
                  uVar52 = ((uint)bVar20 << (uVar53 & 7) & 0xff) >> 7 ^ 1;
                }
                else {
                  uVar52 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar53 >> 3));
                  uVar60 = ((uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10 |
                             (uVar52 >> 0x10 & 0xff) << 8 | uVar52 >> 0x18) << (uVar53 & 7)) >> 0x17
                  ;
                  uVar52 = (uint)(byte)(&DAT_0043fcb8)[uVar60];
                  *(uint *)(param_1 + 0x4f0) = uVar53 + (byte)(&DAT_0043feb8)[uVar60];
                  if (uVar36 <= uVar52) goto LAB_0011e0c8;
                }
              }
              puVar18[1] = uVar52;
            }
          }
          uVar2 = *(ushort *)(&DAT_0002afdc + param_1);
          uVar52 = uVar2 & 0x100;
          if ((uVar2 & 0x100) == 0) {
            if ((0x1000 << ((uVar45 & 0x7f) << 1) & (uint)uVar2) == 0) {
              puVar18[2] = 0xffffffff;
            }
            else {
              if (uVar36 != 1) {
                uVar53 = *(uint *)(param_1 + 0x4f0);
                if (uVar36 == 2) {
                  bVar20 = *(byte *)(*(int *)(param_1 + 0x4e8) + (uVar53 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar53 + 1;
                  uVar52 = ((uint)bVar20 << (uVar53 & 7) & 0xff) >> 7 ^ 1;
                }
                else {
                  uVar52 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar53 >> 3));
                  uVar60 = ((uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10 |
                             (uVar52 >> 0x10 & 0xff) << 8 | uVar52 >> 0x18) << (uVar53 & 7)) >> 0x17
                  ;
                  uVar52 = (uint)(byte)(&DAT_0043fcb8)[uVar60];
                  *(uint *)(param_1 + 0x4f0) = uVar53 + (byte)(&DAT_0043feb8)[uVar60];
                  if (uVar36 <= uVar52) goto LAB_0011e0c8;
                }
              }
              puVar18[2] = uVar52;
            }
          }
          uVar2 = *(ushort *)(&DAT_0002afde + param_1);
          uVar52 = uVar2 & 0x100;
          if ((uVar2 & 0x100) == 0) {
            if ((0x1000 << ((uVar45 & 0x7f) << 1) & (uint)uVar2) == 0) {
              puVar18[3] = 0xffffffff;
            }
            else {
              if (uVar36 != 1) {
                uVar53 = *(uint *)(param_1 + 0x4f0);
                if (uVar36 == 2) {
                  bVar20 = *(byte *)(*(int *)(param_1 + 0x4e8) + (uVar53 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar53 + 1;
                  uVar52 = ((uint)bVar20 << (uVar53 & 7) & 0xff) >> 7 ^ 1;
                }
                else {
                  uVar52 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar53 >> 3));
                  uVar60 = ((uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10 |
                             (uVar52 >> 0x10 & 0xff) << 8 | uVar52 >> 0x18) << (uVar53 & 7)) >> 0x17
                  ;
                  uVar52 = (uint)(byte)(&DAT_0043fcb8)[uVar60];
                  *(uint *)(param_1 + 0x4f0) = uVar53 + (byte)(&DAT_0043feb8)[uVar60];
                  if (uVar36 <= uVar52) {
LAB_0011e0c8:
                    av_log(*(undefined4 *)(param_1 + 4),0x10,"ref %u overflow\n",uVar52);
                    return 0xffffffff;
                  }
                }
              }
              puVar18[3] = uVar52;
            }
          }
          uVar45 = uVar45 + 1;
          puVar18 = puVar18 + 4;
        } while (uVar45 != uVar44);
        if (local_f4 == (int *)0x0) goto LAB_0011d9b6;
      }
      if (*(int *)(param_1 + 0x1434) == 0) {
        bVar63 = (*(uint *)(&DAT_0002afdc + param_1) & 0x1700170) == 0 &&
                 (*(uint *)(&DAT_0002afd8 + param_1) & 0x1700170) == 0;
      }
      else {
        bVar63 = (*(uint *)(&DAT_0002afdc + param_1) & 0x700070) == 0 &&
                 (*(uint *)(&DAT_0002afd8 + param_1) & 0x700070) == 0;
      }
      local_f4 = (int *)(uint)bVar63;
      if (uVar44 != 0) {
        uVar26 = (uint)*(ushort *)(&DAT_0002afd8 + param_1);
        uVar33 = uVar26 & 0x100;
LAB_0011d9b6:
        local_98 = (ushort *)(&DAT_0002afda + param_1);
        local_c8 = (ushort *)&local_48;
        local_a4 = (short *)(param_1 + 0x10e8);
        local_b4 = (undefined4 *)local_c8;
        local_a8 = 0;
        local_cc = 0;
LAB_0011d9f8:
        uVar45 = 0xc;
        uVar44 = 0x3000 << (local_a8 << 1 & 0xff);
        iVar16 = param_1 + local_a8 * 0x28;
        local_c8 = local_98;
        local_ec = 0;
        local_e8 = 0;
        if (uVar33 != 0) goto LAB_0011daa2;
LAB_0011da30:
        cVar28 = *(char *)(local_b4 + local_ec);
        iVar31 = iVar16 + uVar45;
        *(char *)(iVar31 + 0x1209) = cVar28;
        *(char *)(iVar31 + 0x1208) = cVar28;
        *(char *)(iVar31 + 0x1201) = cVar28;
        *(char *)(iVar31 + 0x1200) = cVar28;
        if ((uVar26 & 0x1000 << (local_a8 << 1 & 0xff)) == 0) {
          iVar24 = local_cc + 0x430 + uVar45;
          iVar31 = param_1 + iVar24 * 4;
          *(undefined4 *)(iVar31 + 0x20) = 0;
          *(undefined4 *)(iVar31 + 0x24) = 0;
          *(undefined4 *)(iVar31 + 4) = 0;
          *(undefined4 *)(param_1 + iVar24 * 4) = 0;
        }
        else {
          uVar33 = local_60[local_ec + 2];
          if ((uVar26 & 0x18) == 0) {
            iVar31 = 1;
          }
          else {
            iVar31 = 2;
          }
          if (0 < (int)uVar33) {
            local_d4 = &DAT_004441ec + iVar31 + local_ec * 4;
            iVar24 = local_cc + 0x430;
            do {
              iVar42 = (int)cVar28;
              iVar41 = uVar45 - 8;
              iVar17 = (int)*(char *)(iVar16 + iVar31 + iVar41 + 0x1200);
              iVar14 = (uVar45 - 1) + iVar24;
              iVar47 = iVar41 + iVar24;
              iVar39 = (int)*(char *)(iVar16 + iVar41 + 0x1200);
              iVar62 = param_1 + iVar14 * 4;
              iVar12 = (int)*(char *)(iVar16 + (uVar45 - 1) + 0x1200);
              iVar55 = param_1 + iVar47 * 4;
              iVar57 = param_1 + (uVar45 + iVar24) * 4;
              if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
                if (iVar17 == -2) goto LAB_0011dcca;
LAB_0011db48:
                psVar58 = (short *)(param_1 + (iVar31 + iVar41 + iVar24) * 4);
              }
              else {
                if (iVar17 != -2) goto LAB_0011db48;
                if (((uVar45 < 0x14) || ((uVar45 & 7) != 4)) ||
                   (*(char *)(param_1 + 0x120b + local_cc) == -2)) {
LAB_0011dcca:
                  iVar17 = (int)*(char *)(iVar16 + (uVar45 - 9) + 0x1200);
                  psVar58 = (short *)(param_1 + ((uVar45 - 9) + iVar24) * 4);
                }
                else {
                  iVar41 = *(int *)(param_1 + 0x60c);
                  iVar17 = *(int *)(iVar41 + 0x608);
                  local_a4[0] = 0;
                  local_a4[1] = 0;
                  psVar58 = local_a4;
                  if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
                    if (-1 < *(int *)(param_1 + 0xf00) << 0x18) goto LAB_0011dcca;
                    uVar36 = ((int)uVar45 >> 5) + (*(uint *)(param_1 + 0x66c74) & 1) * 2;
                    iVar61 = *(int *)(param_1 + 0x66c8c) + *(int *)(param_1 + 0xeec);
                    if ((uVar44 & *(uint *)(iVar17 + (*(int *)(param_1 + 0x66c8c) *
                                                      ((int)uVar36 >> 2) + iVar61) * 4)) == 0)
                    goto LAB_0011eed0;
                    iVar41 = iVar41 + local_a8 * 4;
                    iVar54 = *(int *)(param_1 + 0x13dc) * uVar36 +
                             *(int *)(*(int *)(param_1 + 0x13d4) + iVar61 * 4) + 3;
                    iVar17 = *(int *)(iVar41 + 0x5fc);
                    iVar41 = *(int *)(iVar41 + 0x61c);
                    *local_a4 = *(short *)(iVar17 + iVar54 * 4);
                    local_a4[1] = *(short *)(iVar17 + iVar54 * 4 + 2) << 1;
                    iVar17 = (int)*(char *)(iVar41 + iVar61 * 4 + (uVar36 & 0xfffffffe) + 1) >> 1;
                  }
                  else {
                    if (*(int *)(param_1 + 0xf00) << 0x18 < 0) goto LAB_0011dcca;
                    iVar61 = *(int *)(param_1 + ((0x23 < uVar45) + 0x3ba) * 4 + 4);
                    if ((uVar44 & *(uint *)(iVar17 + iVar61 * 4)) == 0) {
LAB_0011eed0:
                      iVar17 = -1;
                    }
                    else {
                      iVar41 = iVar41 + local_a8 * 4;
                      iVar17 = *(int *)(iVar41 + 0x61c);
                      iVar54 = *(int *)(iVar41 + 0x5fc);
                      iVar41 = *(int *)(*(int *)(param_1 + 0x13d4) + iVar61 * 4) +
                               *(int *)(param_1 + 0x13dc) * ((uVar45 & 0xf) >> 2) + 3;
                      *local_a4 = *(short *)(iVar54 + iVar41 * 4);
                      local_a4[1] = *(short *)(iVar54 + iVar41 * 4 + 2) / 2;
                      iVar17 = (int)*(char *)(iVar61 * 4 + iVar17 + ((int)uVar45 >> 2 & 2U) + 1) <<
                               1;
                    }
                  }
                }
              }
              bVar20 = iVar42 == iVar39;
              if (iVar42 == iVar17) {
                bVar20 = bVar20 + 1;
              }
              if (iVar42 == iVar12) {
                bVar20 = bVar20 + 1;
              }
              if (bVar20 < 2) {
                if (bVar20 == 1) {
                  if (iVar42 == iVar12) goto LAB_0011dd90;
                  if (iVar42 == iVar39) {
                    sVar38 = *(short *)(param_1 + iVar47 * 4);
                    sVar15 = *(short *)(iVar55 + 2);
                  }
                  else {
                    sVar38 = *psVar58;
                    sVar15 = psVar58[1];
                  }
                }
                else {
                  if (iVar17 != -2 || (iVar39 != -2 || iVar12 == -2)) goto LAB_0011db6c;
LAB_0011dd90:
                  sVar38 = *(short *)(param_1 + iVar14 * 4);
                  sVar15 = *(short *)(iVar62 + 2);
                }
              }
              else {
LAB_0011db6c:
                sVar38 = *(short *)(param_1 + iVar47 * 4);
                sVar29 = *(short *)(param_1 + iVar14 * 4);
                sVar15 = *psVar58;
                if (sVar38 < sVar29) {
                  if ((sVar38 < sVar15) && (sVar38 = sVar29, sVar15 <= sVar29)) {
                    sVar38 = sVar15;
                  }
                }
                else if ((sVar15 < sVar38) && (sVar38 = sVar29, sVar29 < sVar15)) {
                  sVar38 = sVar15;
                }
                sVar15 = *(short *)(iVar55 + 2);
                sVar29 = *(short *)(iVar62 + 2);
                sVar7 = psVar58[1];
                if (sVar15 < sVar29) {
                  if ((sVar15 < sVar7) && (sVar15 = sVar29, sVar7 <= sVar29)) {
                    sVar15 = sVar7;
                  }
                }
                else if ((sVar7 < sVar15) && (sVar15 = sVar29, sVar29 < sVar7)) {
                  sVar15 = sVar7;
                }
              }
              uVar36 = *(uint *)(param_1 + 0x4f0);
              iVar17 = *(int *)(param_1 + 0x4e8);
              uVar52 = *(uint *)(iVar17 + (uVar36 >> 3));
              uVar52 = (uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10 | (uVar52 >> 0x10 & 0xff) << 8
                       | uVar52 >> 0x18) << (uVar36 & 7);
              if (uVar52 < 0x8000000) {
                uVar53 = uVar36 + LZCOUNT(uVar52 | 1);
                uVar52 = 0x1f - LZCOUNT(uVar52 | 1);
                uVar36 = uVar53 + (0x20 - uVar52);
                uVar60 = *(uint *)(iVar17 + (uVar53 >> 3));
                *(uint *)(param_1 + 0x4f0) = uVar36;
                uVar52 = ((uVar60 << 0x18 | (uVar60 >> 8 & 0xff) << 0x10 |
                           (uVar60 >> 0x10 & 0xff) << 8 | uVar60 >> 0x18) << (uVar53 & 7)) >>
                         (uVar52 & 0xff);
                sVar29 = (short)(uVar52 >> 1);
                if ((uVar52 & 1) != 0) {
                  sVar29 = -sVar29;
                }
              }
              else {
                uVar36 = uVar36 + (byte)(&DAT_0043feb8)[uVar52 >> 0x17];
                *(uint *)(param_1 + 0x4f0) = uVar36;
                sVar29 = (short)(char)(&DAT_0043fab8)[uVar52 >> 0x17];
              }
              sVar29 = sVar29 + sVar38;
              uVar52 = *(uint *)(iVar17 + (uVar36 >> 3));
              uVar52 = (uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10 | (uVar52 >> 0x10 & 0xff) << 8
                       | uVar52 >> 0x18) << (uVar36 & 7);
              if (uVar52 < 0x8000000) {
                uVar36 = uVar36 + LZCOUNT(uVar52 | 1);
                uVar52 = 0x1f - LZCOUNT(uVar52 | 1);
                uVar53 = *(uint *)(iVar17 + (uVar36 >> 3));
                *(uint *)(param_1 + 0x4f0) = uVar36 + (0x20 - uVar52);
                uVar36 = ((uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 |
                           (uVar53 >> 0x10 & 0xff) << 8 | uVar53 >> 0x18) << (uVar36 & 7)) >>
                         (uVar52 & 0xff);
                sVar38 = (short)(uVar36 >> 1);
                if ((uVar36 & 1) != 0) {
                  sVar38 = -sVar38;
                }
              }
              else {
                *(uint *)(param_1 + 0x4f0) = uVar36 + (byte)(&DAT_0043feb8)[uVar52 >> 0x17];
                sVar38 = (short)(char)(&DAT_0043fab8)[uVar52 >> 0x17];
              }
              sVar15 = sVar15 + sVar38;
              if ((uVar26 & 8) == 0) {
                if ((uVar26 & 0x10) == 0) {
                  if ((uVar26 & 0x20) != 0) {
                    *(short *)(iVar57 + 0x20) = sVar29;
                    *(short *)(iVar57 + 0x22) = sVar15;
                  }
                }
                else {
                  *(short *)(iVar57 + 4) = sVar29;
                  *(short *)(iVar57 + 6) = sVar15;
                }
              }
              else {
                *(short *)(iVar57 + 0x24) = sVar29;
                *(short *)(iVar57 + 0x20) = sVar29;
                *(short *)(iVar57 + 4) = sVar29;
                *(short *)(iVar57 + 0x26) = sVar15;
                *(short *)(iVar57 + 0x22) = sVar15;
                *(short *)(iVar57 + 6) = sVar15;
              }
              iVar17 = uVar45 + local_a8 * 0x28;
              local_e8 = local_e8 + 1;
              *(short *)(param_1 + (iVar17 + 0x430) * 4) = sVar29;
              *(short *)(param_1 + iVar17 * 4 + 0x10c2) = sVar15;
              if (local_e8 == uVar33) break;
              uVar45 = (uint)*local_d4;
              local_d4 = local_d4 + iVar31;
              cVar28 = *(char *)(iVar16 + uVar45 + 0x1200);
            } while( true );
          }
        }
        do {
          local_ec = local_ec + 1;
          if (local_ec == 4) {
            local_cc = local_cc + 0x28;
            local_a8 = local_a8 + 1;
            local_b4 = local_b4 + 4;
            local_a4 = local_a4 + 0x50;
            if (*(uint *)(&DAT_00030704 + param_1) <= local_a8) break;
            uVar26 = (uint)*(ushort *)(&DAT_0002afd8 + param_1);
            uVar33 = uVar26 & 0x100;
            goto LAB_0011d9f8;
          }
          puVar27 = local_c8 + 1;
          uVar21 = *local_c8;
          uVar26 = (uint)uVar21;
          local_e8 = uVar26 & 0x100;
          uVar45 = (uint)(byte)(&DAT_004441ec)[local_ec * 4];
          local_c8 = puVar27;
          if ((uVar21 & 0x100) == 0) goto LAB_0011da30;
LAB_0011daa2:
          *(undefined1 *)(iVar16 + uVar45 + 0x1200) = *(undefined1 *)(iVar16 + uVar45 + 0x1201);
        } while( true );
      }
    }
    else if ((local_64 & 0x100) == 0) {
      if ((local_64 & 8) == 0) {
        if ((local_64 & 0x10) == 0) {
          iVar16 = *(int *)(&DAT_00030704 + param_1);
          if (iVar16 != 0) {
            psVar37 = (short *)(param_1 + 0x120c);
            puVar18 = local_60;
            iVar31 = 0;
            psVar58 = psVar37;
            do {
              uVar44 = iVar31 * 2;
              if ((0x1000 << (uVar44 & 0xff) & local_64) == 0) {
                sVar15 = -1;
LAB_0011dfde:
                *psVar58 = sVar15;
                psVar58[4] = sVar15;
                psVar58[8] = sVar15;
                psVar58[0xc] = sVar15;
                if ((0x1000 << (uVar44 + 1 & 0xff) & local_64) == 0) {
LAB_0011e01c:
                  sVar15 = -1;
                }
                else {
                  uVar45 = *puVar18;
                  if (uVar45 != 1) {
                    if (uVar45 == 2) {
                      iVar24 = *(int *)(param_1 + 0x4e8);
                      uVar45 = *(uint *)(param_1 + 0x4f0);
                      goto LAB_0011e060;
                    }
                    local_f8 = *(int *)(param_1 + 0x4e8);
                    uVar26 = *(uint *)(param_1 + 0x4f0);
                    goto LAB_0011df88;
                  }
                  sVar15 = 0;
                }
              }
              else {
                uVar45 = *puVar18;
                if (uVar45 == 1) {
                  sVar15 = 0;
                  goto LAB_0011dfde;
                }
                if (uVar45 == 2) {
                  uVar33 = *(uint *)(param_1 + 0x4f0);
                  iVar24 = *(int *)(param_1 + 0x4e8);
                  uVar45 = uVar33 + 1;
                  bVar20 = *(byte *)(iVar24 + (uVar33 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar45;
                  sVar15 = ((ushort)(((uint)bVar20 << (uVar33 & 7) & 0xff) >> 7) ^ 1) * 0x101;
                  *psVar58 = sVar15;
                  psVar58[4] = sVar15;
                  psVar58[8] = sVar15;
                  psVar58[0xc] = sVar15;
                  if ((0x1000 << (uVar44 + 1 & 0xff) & local_64) != 0) {
LAB_0011e060:
                    bVar20 = *(byte *)(iVar24 + (uVar45 >> 3));
                    *(uint *)(param_1 + 0x4f0) = uVar45 + 1;
                    sVar15 = ((ushort)(((uint)bVar20 << (uVar45 & 7) & 0xff) >> 7) ^ 1) * 0x101;
                    goto LAB_0011dfb8;
                  }
                  goto LAB_0011e01c;
                }
                uVar26 = *(uint *)(param_1 + 0x4f0);
                local_f8 = *(int *)(param_1 + 0x4e8);
                uVar33 = *(uint *)(local_f8 + (uVar26 >> 3));
                uVar33 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                           (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar26 & 7)) >> 0x17;
                uVar26 = uVar26 + (byte)(&DAT_0043feb8)[uVar33];
                *(uint *)(param_1 + 0x4f0) = uVar26;
                bVar20 = (&DAT_0043fcb8)[uVar33];
                uVar33 = (uint)bVar20;
                if (uVar45 <= uVar33) goto LAB_0011e98e;
                sVar15 = CONCAT11(bVar20,bVar20);
                *psVar58 = sVar15;
                psVar58[4] = sVar15;
                psVar58[8] = sVar15;
                psVar58[0xc] = sVar15;
                if ((0x1000 << (uVar44 + 1 & 0xff) & local_64) == 0) goto LAB_0011e01c;
LAB_0011df88:
                uVar44 = *(uint *)(local_f8 + (uVar26 >> 3));
                uVar44 = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 |
                           (uVar44 >> 0x10 & 0xff) << 8 | uVar44 >> 0x18) << (uVar26 & 7)) >> 0x17;
                bVar20 = (&DAT_0043fcb8)[uVar44];
                uVar33 = (uint)bVar20;
                *(uint *)(param_1 + 0x4f0) = (byte)(&DAT_0043feb8)[uVar44] + uVar26;
                if (uVar45 <= uVar33) {
LAB_0011e98e:
                  av_log(*(undefined4 *)(param_1 + 4),0x10,"ref %u overflow\n",uVar33);
                  return 0xffffffff;
                }
                sVar15 = CONCAT11(bVar20,bVar20);
              }
LAB_0011dfb8:
              iVar31 = iVar31 + 1;
              psVar58[1] = sVar15;
              psVar58[5] = sVar15;
              psVar58[9] = sVar15;
              puVar18 = puVar18 + 1;
              psVar58[0xd] = sVar15;
              psVar58 = psVar58 + 0x14;
            } while (iVar31 != iVar16);
            piVar59 = (int *)(param_1 + 0x10e8);
            local_f8 = 0;
            local_ec = 0;
LAB_0011e4de:
            uVar44 = 0x3000 << (local_ec & 0xff);
            iVar31 = 0;
            iVar16 = local_f8 * 0x28 + param_1;
            piVar35 = piVar59;
            do {
              iVar24 = 0;
              if ((local_64 & 0x1000 << (local_ec + iVar31 & 0xff)) != 0) {
                iVar24 = (int)(char)psVar37[iVar31];
                if (iVar31 == 0) {
                  if (iVar24 != *(char *)((int)psVar37 + -1)) goto LAB_0011e532;
                  iVar17 = (int)(short)piVar59[1];
                  iVar24 = (int)*(short *)((int)piVar59 + 6);
                }
                else {
                  iVar17 = (int)(char)psVar37[-2];
                  if (iVar17 == -2) {
                    iVar17 = (int)*(char *)((int)psVar37 + -7);
                    piVar19 = piVar59 + -5;
                  }
                  else {
                    piVar19 = piVar59 + -2;
                  }
                  if (iVar24 == iVar17) {
LAB_0011e6c2:
                    iVar17 = (int)(short)*piVar19;
                    iVar24 = (int)*(short *)((int)piVar19 + 2);
                  }
                  else {
LAB_0011e532:
                    iVar17 = -0xddc - param_1;
                    uVar45 = (uint)(byte)(&DAT_004441ec)[iVar31 * 4];
                    iVar55 = (int)psVar37 + (uVar45 - 8) + iVar17;
                    iVar39 = (int)*(char *)(iVar16 + (uVar45 - 1) + 0x1200);
                    iVar57 = (int)psVar37 + (uVar45 - 1) + iVar17;
                    iVar47 = (int)*(char *)(iVar16 + (uVar45 - 8) + 0x1200);
                    iVar12 = param_1 + iVar57 * 4;
                    iVar14 = (int)*(char *)(iVar16 + (uVar45 - 6) + 0x1200);
                    iVar41 = param_1 + iVar55 * 4;
                    if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
                      if (iVar14 == -2) goto LAB_0011e786;
LAB_0011e592:
                      piVar19 = (int *)(param_1 + ((int)psVar37 + (uVar45 - 6) + iVar17) * 4);
                    }
                    else {
                      if (iVar14 != -2) goto LAB_0011e592;
                      if (((uVar45 < 0x14) || ((uVar45 & 7) != 4)) ||
                         (*(char *)((int)psVar37 + -1) == -2)) {
LAB_0011e786:
                        iVar14 = (int)*(char *)(iVar16 + (uVar45 - 9) + 0x1200);
                        piVar19 = (int *)(param_1 + ((int)psVar37 + (uVar45 - 9) + iVar17) * 4);
                      }
                      else {
                        iVar14 = *(int *)(param_1 + 0x60c);
                        iVar62 = *(int *)(iVar14 + 0x608);
                        *piVar59 = 0;
                        piVar19 = piVar59;
                        if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
                          if (-1 < *(int *)(param_1 + 0xf00) << 0x18) goto LAB_0011e786;
                          iVar17 = *(int *)(param_1 + 0x66c8c) + *(int *)(param_1 + 0xeec);
                          uVar45 = ((int)uVar45 >> 5) + (*(uint *)(param_1 + 0x66c74) & 1) * 2;
                          if ((uVar44 & *(uint *)(iVar62 + (*(int *)(param_1 + 0x66c8c) *
                                                            ((int)uVar45 >> 2) + iVar17) * 4)) == 0)
                          goto LAB_0011eee6;
                          iVar14 = iVar14 + local_f8 * 4;
                          iVar62 = *(int *)(param_1 + 0x13dc) * uVar45 +
                                   *(int *)(*(int *)(param_1 + 0x13d4) + iVar17 * 4) + 3;
                          iVar42 = *(int *)(iVar14 + 0x5fc);
                          iVar14 = *(int *)(iVar14 + 0x61c);
                          *(short *)piVar59 = *(short *)(iVar42 + iVar62 * 4);
                          *(short *)((int)piVar59 + 2) = *(short *)(iVar42 + iVar62 * 4 + 2) << 1;
                          iVar14 = (int)*(char *)((uVar45 & 0xfffffffe) + iVar14 + iVar17 * 4 + 1)
                                   >> 1;
                        }
                        else {
                          if (*(int *)(param_1 + 0xf00) << 0x18 < 0) goto LAB_0011e786;
                          iVar17 = *(int *)(param_1 + ((0x23 < uVar45) + 0x3ba) * 4 + 4);
                          if ((uVar44 & *(uint *)(iVar62 + iVar17 * 4)) == 0) {
LAB_0011eee6:
                            iVar14 = -1;
                          }
                          else {
                            iVar14 = iVar14 + local_f8 * 4;
                            iVar62 = *(int *)(iVar14 + 0x5fc);
                            iVar42 = *(int *)(*(int *)(param_1 + 0x13d4) + iVar17 * 4) +
                                     *(int *)(param_1 + 0x13dc) * ((uVar45 & 0xf) >> 2) + 3;
                            iVar14 = *(int *)(iVar14 + 0x61c);
                            *(short *)piVar59 = *(short *)(iVar62 + iVar42 * 4);
                            *(short *)((int)piVar59 + 2) = *(short *)(iVar62 + iVar42 * 4 + 2) / 2;
                            iVar14 = (int)*(char *)(iVar14 + iVar17 * 4 + ((int)uVar45 >> 2 & 2U) +
                                                   1) << 1;
                          }
                        }
                      }
                    }
                    bVar20 = iVar24 == iVar47;
                    if (iVar24 == iVar14) {
                      bVar20 = bVar20 + 1;
                    }
                    if (iVar24 == iVar39) {
                      bVar20 = bVar20 + 1;
                    }
                    if (bVar20 < 2) {
                      if (bVar20 == 1) {
                        if (iVar24 != iVar39) {
                          if (iVar24 == iVar47) {
                            iVar17 = (int)*(short *)(param_1 + iVar55 * 4);
                            iVar24 = (int)*(short *)(iVar41 + 2);
                            goto LAB_0011e5f6;
                          }
                          goto LAB_0011e6c2;
                        }
                      }
                      else if (iVar14 != -2 || (iVar47 != -2 || iVar39 == -2)) goto LAB_0011e5b6;
                      iVar17 = (int)*(short *)(param_1 + iVar57 * 4);
                      iVar24 = (int)*(short *)(iVar12 + 2);
                    }
                    else {
LAB_0011e5b6:
                      iVar39 = (int)*(short *)(param_1 + iVar57 * 4);
                      iVar17 = (int)*(short *)(param_1 + iVar55 * 4);
                      iVar24 = (int)(short)*piVar19;
                      if (iVar17 < iVar39) {
                        if ((iVar17 < iVar24) && (iVar17 = iVar39, iVar24 <= iVar39)) {
                          iVar17 = iVar24;
                        }
                      }
                      else if ((iVar24 < iVar17) && (iVar17 = iVar39, iVar39 < iVar24)) {
                        iVar17 = iVar24;
                      }
                      iVar12 = (int)*(short *)(iVar12 + 2);
                      iVar24 = (int)*(short *)(iVar41 + 2);
                      iVar39 = (int)*(short *)((int)piVar19 + 2);
                      if (iVar24 < iVar12) {
                        if ((iVar24 < iVar39) && (iVar24 = iVar12, iVar39 <= iVar12)) {
                          iVar24 = iVar39;
                        }
                      }
                      else if ((iVar39 < iVar24) && (iVar24 = iVar12, iVar12 < iVar39)) {
                        iVar24 = iVar39;
                      }
                    }
                  }
                }
LAB_0011e5f6:
                uVar45 = *(uint *)(param_1 + 0x4f0);
                iVar39 = *(int *)(param_1 + 0x4e8);
                uVar33 = *(uint *)(iVar39 + (uVar45 >> 3));
                uVar33 = (uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                          (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar45 & 7);
                if (uVar33 < 0x8000000) {
                  uVar26 = uVar45 + LZCOUNT(uVar33 | 1);
                  uVar33 = 0x1f - LZCOUNT(uVar33 | 1);
                  uVar45 = uVar26 + (0x20 - uVar33);
                  uVar36 = *(uint *)(iVar39 + (uVar26 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar45;
                  uVar26 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                             (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) << (uVar26 & 7)) >>
                           (uVar33 & 0xff);
                  uVar33 = uVar26 >> 1;
                  if ((uVar26 & 1) != 0) {
                    uVar33 = -uVar33;
                  }
                }
                else {
                  uVar45 = uVar45 + (byte)(&DAT_0043feb8)[uVar33 >> 0x17];
                  *(uint *)(param_1 + 0x4f0) = uVar45;
                  uVar33 = (uint)(char)(&DAT_0043fab8)[uVar33 >> 0x17];
                }
                uVar26 = *(uint *)(iVar39 + (uVar45 >> 3));
                uVar26 = (uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                          (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar45 & 7);
                if (uVar26 < 0x8000000) {
                  uVar45 = uVar45 + LZCOUNT(uVar26 | 1);
                  uVar36 = 0x1f - LZCOUNT(uVar26 | 1);
                  uVar26 = *(uint *)(iVar39 + (uVar45 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar45 + (0x20 - uVar36);
                  uVar26 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                             (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar45 & 7)) >>
                           (uVar36 & 0xff);
                  uVar45 = uVar26 >> 1;
                  if ((uVar26 & 1) != 0) {
                    uVar45 = -uVar45;
                  }
                }
                else {
                  *(uint *)(param_1 + 0x4f0) = uVar45 + (byte)(&DAT_0043feb8)[uVar26 >> 0x17];
                  uVar45 = (uint)(char)(&DAT_0043fab8)[uVar26 >> 0x17];
                }
                iVar24 = (uVar33 + iVar17 & 0xffff) + (uVar45 + iVar24) * 0x10000;
              }
              piVar35[2] = iVar24;
              piVar35[3] = iVar24;
              piVar35[10] = iVar24;
              piVar35[0xb] = iVar24;
              piVar35[0x12] = iVar24;
              piVar35[0x13] = iVar24;
              piVar35[0x1a] = iVar24;
              piVar35[0x1b] = iVar24;
              if (iVar31 != 0) goto code_r0x0011e680;
              iVar31 = 1;
              piVar35 = piVar35 + 2;
            } while( true );
          }
        }
        else if (*(int *)(&DAT_00030704 + param_1) != 0) {
          piVar35 = (int *)(param_1 + 0x120c);
          puVar18 = local_60;
          uVar44 = 0;
          piVar59 = piVar35;
          do {
            uVar45 = uVar44 * 2;
            if ((0x1000 << (uVar45 & 0xff) & local_64) == 0) {
              iVar16 = -1;
LAB_0011c334:
              *piVar59 = iVar16;
              piVar59[2] = iVar16;
              if ((0x1000 << (uVar45 + 1 & 0xff) & local_64) == 0) {
LAB_0011d2fc:
                iVar16 = -1;
              }
              else {
                uVar33 = *puVar18;
                if (uVar33 != 1) {
                  if (uVar33 == 2) {
                    iVar31 = *(int *)(param_1 + 0x4e8);
                    goto LAB_0011d728;
                  }
                  local_ec = *(int *)(param_1 + 0x4e8);
                  goto LAB_0011c2da;
                }
                iVar16 = 0;
              }
            }
            else {
              uVar33 = *puVar18;
              if (uVar33 == 1) {
                iVar16 = 0;
                goto LAB_0011c334;
              }
              if (uVar33 == 2) {
                uVar33 = *(uint *)(param_1 + 0x4f0);
                iVar31 = *(int *)(param_1 + 0x4e8);
                bVar20 = *(byte *)(iVar31 + (uVar33 >> 3));
                *(uint *)(param_1 + 0x4f0) = uVar33 + 1;
                iVar16 = (((uint)bVar20 << (uVar33 & 7) & 0xff) >> 7 ^ 1) * 0x1010101;
                *piVar59 = iVar16;
                piVar59[2] = iVar16;
                if ((0x1000 << (uVar45 + 1 & 0xff) & local_64) == 0) goto LAB_0011d2fc;
LAB_0011d728:
                uVar45 = *(uint *)(param_1 + 0x4f0);
                bVar20 = *(byte *)(iVar31 + (uVar45 >> 3));
                *(uint *)(param_1 + 0x4f0) = uVar45 + 1;
                uVar45 = ((uint)bVar20 << (uVar45 & 7) & 0xff) >> 7 ^ 1;
              }
              else {
                local_ec = *(int *)(param_1 + 0x4e8);
                uVar36 = *(uint *)(param_1 + 0x4f0);
                uVar26 = *(uint *)(local_ec + (uVar36 >> 3));
                uVar26 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                           (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar36 & 7)) >> 0x17;
                *(uint *)(param_1 + 0x4f0) = uVar36 + (byte)(&DAT_0043feb8)[uVar26];
                if (uVar33 <= (byte)(&DAT_0043fcb8)[uVar26]) goto LAB_0011e976;
                iVar16 = (uint)(byte)(&DAT_0043fcb8)[uVar26] * 0x1010101;
                *piVar59 = iVar16;
                piVar59[2] = iVar16;
                if ((0x1000 << (uVar45 + 1 & 0xff) & local_64) == 0) goto LAB_0011d2fc;
LAB_0011c2da:
                uVar26 = *(uint *)(param_1 + 0x4f0);
                uVar45 = *(uint *)(local_ec + (uVar26 >> 3));
                uVar36 = ((uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 |
                           (uVar45 >> 0x10 & 0xff) << 8 | uVar45 >> 0x18) << (uVar26 & 7)) >> 0x17;
                uVar45 = (uint)(byte)(&DAT_0043fcb8)[uVar36];
                *(uint *)(param_1 + 0x4f0) = uVar26 + (byte)(&DAT_0043feb8)[uVar36];
                if (uVar33 <= uVar45) {
LAB_0011e976:
                  av_log(*(undefined4 *)(param_1 + 4),0x10,"ref %u overflow\n");
                  return 0xffffffff;
                }
              }
              iVar16 = uVar45 * 0x1010101;
            }
            piVar59[4] = iVar16;
            piVar59[6] = iVar16;
            uVar44 = uVar44 + 1;
            puVar18 = puVar18 + 1;
            piVar59 = piVar59 + 10;
          } while (uVar44 < *(uint *)(&DAT_00030704 + param_1));
          if (*(uint *)(&DAT_00030704 + param_1) != 0) {
            psVar58 = (short *)(param_1 + 0x10e8);
            local_ec = 0;
            local_f8 = 0;
LAB_0011e234:
            piVar59 = (int *)(psVar58 + 4);
            uVar44 = 0x3000 << (local_f8 & 0xff);
            iVar31 = 0;
            iVar16 = local_ec * 0x28 + param_1;
            do {
              iVar24 = 0;
              if ((local_64 & 0x1000 << (local_f8 + iVar31 & 0xff)) != 0) {
                iVar24 = (int)(char)piVar35[iVar31 * 4];
                if (iVar31 == 0) {
                  if (iVar24 != (char)piVar35[-2]) goto LAB_0011e280;
                  iVar24 = (int)psVar58[-0xc];
                  iVar17 = (int)psVar58[-0xb];
                }
                else if (iVar24 == *(char *)((int)piVar35 + 0xf)) {
                  iVar24 = (int)psVar58[0x22];
                  iVar17 = (int)psVar58[0x23];
                }
                else {
LAB_0011e280:
                  iVar17 = -0xddc - param_1;
                  uVar45 = (uint)(byte)(&DAT_004441ec)[iVar31 * 8];
                  iVar55 = (int)piVar35 + (uVar45 - 8) + iVar17;
                  iVar39 = (int)*(char *)(iVar16 + (uVar45 - 1) + 0x1200);
                  iVar57 = (int)piVar35 + (uVar45 - 1) + iVar17;
                  iVar47 = (int)*(char *)(iVar16 + (uVar45 - 8) + 0x1200);
                  iVar12 = param_1 + iVar57 * 4;
                  iVar14 = (int)*(char *)(iVar16 + (uVar45 - 4) + 0x1200);
                  iVar41 = param_1 + iVar55 * 4;
                  if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
                    if (iVar14 == -2) goto LAB_0011e7a2;
LAB_0011e2e0:
                    psVar37 = (short *)(param_1 + ((int)piVar35 + (uVar45 - 4) + iVar17) * 4);
                  }
                  else {
                    if (iVar14 != -2) goto LAB_0011e2e0;
                    if (((uVar45 < 0x14) || ((uVar45 & 7) != 4)) ||
                       (*(char *)((int)piVar35 + -1) == -2)) {
LAB_0011e7a2:
                      iVar14 = (int)*(char *)(iVar16 + (uVar45 - 9) + 0x1200);
                      psVar37 = (short *)(param_1 + ((int)piVar35 + (uVar45 - 9) + iVar17) * 4);
                    }
                    else {
                      iVar14 = *(int *)(param_1 + 0x60c);
                      iVar62 = *(int *)(iVar14 + 0x608);
                      psVar58[0] = 0;
                      psVar58[1] = 0;
                      psVar37 = psVar58;
                      if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
                        if (-1 < *(int *)(param_1 + 0xf00) << 0x18) goto LAB_0011e7a2;
                        iVar17 = *(int *)(param_1 + 0x66c8c) + *(int *)(param_1 + 0xeec);
                        uVar45 = ((int)uVar45 >> 5) + (*(uint *)(param_1 + 0x66c74) & 1) * 2;
                        if ((uVar44 & *(uint *)(iVar62 + (*(int *)(param_1 + 0x66c8c) *
                                                          ((int)uVar45 >> 2) + iVar17) * 4)) == 0)
                        goto LAB_0011eedc;
                        iVar14 = iVar14 + local_ec * 4;
                        iVar62 = *(int *)(param_1 + 0x13dc) * uVar45 +
                                 *(int *)(*(int *)(param_1 + 0x13d4) + iVar17 * 4) + 3;
                        iVar42 = *(int *)(iVar14 + 0x5fc);
                        iVar14 = *(int *)(iVar14 + 0x61c);
                        *psVar58 = *(short *)(iVar42 + iVar62 * 4);
                        psVar58[1] = *(short *)(iVar42 + iVar62 * 4 + 2) << 1;
                        iVar14 = (int)*(char *)((uVar45 & 0xfffffffe) + iVar14 + iVar17 * 4 + 1) >>
                                 1;
                      }
                      else {
                        if (*(int *)(param_1 + 0xf00) << 0x18 < 0) goto LAB_0011e7a2;
                        iVar17 = *(int *)(param_1 + ((0x23 < uVar45) + 0x3ba) * 4 + 4);
                        if ((uVar44 & *(uint *)(iVar62 + iVar17 * 4)) == 0) {
LAB_0011eedc:
                          iVar14 = -1;
                        }
                        else {
                          iVar14 = iVar14 + local_ec * 4;
                          iVar62 = *(int *)(iVar14 + 0x5fc);
                          iVar42 = *(int *)(*(int *)(param_1 + 0x13d4) + iVar17 * 4) +
                                   *(int *)(param_1 + 0x13dc) * ((uVar45 & 0xf) >> 2) + 3;
                          iVar14 = *(int *)(iVar14 + 0x61c);
                          *psVar58 = *(short *)(iVar62 + iVar42 * 4);
                          psVar58[1] = *(short *)(iVar62 + iVar42 * 4 + 2) / 2;
                          iVar14 = (int)*(char *)(iVar14 + iVar17 * 4 + ((int)uVar45 >> 2 & 2U) + 1)
                                   << 1;
                        }
                      }
                    }
                  }
                  bVar20 = iVar24 == iVar47;
                  if (iVar24 == iVar14) {
                    bVar20 = bVar20 + 1;
                  }
                  if (iVar24 == iVar39) {
                    bVar20 = bVar20 + 1;
                  }
                  if (bVar20 < 2) {
                    if (bVar20 == 1) {
                      if (iVar24 != iVar39) {
                        if (iVar24 == iVar47) {
                          sVar15 = *(short *)(param_1 + iVar55 * 4);
                          sVar38 = *(short *)(iVar41 + 2);
                        }
                        else {
                          sVar15 = *psVar37;
                          sVar38 = psVar37[1];
                        }
                        iVar24 = (int)sVar15;
                        iVar17 = (int)sVar38;
                        goto LAB_0011e344;
                      }
                    }
                    else if (iVar14 != -2 || (iVar47 != -2 || iVar39 == -2)) goto LAB_0011e304;
                    iVar24 = (int)*(short *)(param_1 + iVar57 * 4);
                    iVar17 = (int)*(short *)(iVar12 + 2);
                  }
                  else {
LAB_0011e304:
                    iVar39 = (int)*(short *)(param_1 + iVar57 * 4);
                    iVar24 = (int)*(short *)(param_1 + iVar55 * 4);
                    iVar17 = (int)*psVar37;
                    if (iVar24 < iVar39) {
                      if ((iVar24 < iVar17) && (iVar24 = iVar39, iVar17 <= iVar39)) {
                        iVar24 = iVar17;
                      }
                    }
                    else if ((iVar17 < iVar24) && (iVar24 = iVar39, iVar39 < iVar17)) {
                      iVar24 = iVar17;
                    }
                    iVar12 = (int)*(short *)(iVar12 + 2);
                    iVar17 = (int)*(short *)(iVar41 + 2);
                    iVar39 = (int)psVar37[1];
                    if (iVar17 < iVar12) {
                      if ((iVar17 < iVar39) && (iVar17 = iVar12, iVar39 <= iVar12)) {
                        iVar17 = iVar39;
                      }
                    }
                    else if ((iVar39 < iVar17) && (iVar17 = iVar12, iVar12 < iVar39)) {
                      iVar17 = iVar39;
                    }
                  }
                }
LAB_0011e344:
                uVar45 = *(uint *)(param_1 + 0x4f0);
                iVar39 = *(int *)(param_1 + 0x4e8);
                uVar33 = *(uint *)(iVar39 + (uVar45 >> 3));
                uVar33 = (uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                          (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar45 & 7);
                if (uVar33 < 0x8000000) {
                  uVar26 = uVar45 + LZCOUNT(uVar33 | 1);
                  uVar33 = 0x1f - LZCOUNT(uVar33 | 1);
                  uVar45 = uVar26 + (0x20 - uVar33);
                  uVar36 = *(uint *)(iVar39 + (uVar26 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar45;
                  uVar26 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                             (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) << (uVar26 & 7)) >>
                           (uVar33 & 0xff);
                  uVar33 = uVar26 >> 1;
                  if ((uVar26 & 1) != 0) {
                    uVar33 = -uVar33;
                  }
                }
                else {
                  uVar45 = uVar45 + (byte)(&DAT_0043feb8)[uVar33 >> 0x17];
                  *(uint *)(param_1 + 0x4f0) = uVar45;
                  uVar33 = (uint)(char)(&DAT_0043fab8)[uVar33 >> 0x17];
                }
                uVar26 = *(uint *)(iVar39 + (uVar45 >> 3));
                uVar26 = (uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                          (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar45 & 7);
                if (uVar26 < 0x8000000) {
                  uVar45 = uVar45 + LZCOUNT(uVar26 | 1);
                  uVar36 = 0x1f - LZCOUNT(uVar26 | 1);
                  uVar26 = *(uint *)(iVar39 + (uVar45 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar45 + (0x20 - uVar36);
                  uVar26 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                             (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar45 & 7)) >>
                           (uVar36 & 0xff);
                  uVar45 = uVar26 >> 1;
                  if ((uVar26 & 1) != 0) {
                    uVar45 = -uVar45;
                  }
                }
                else {
                  *(uint *)(param_1 + 0x4f0) = uVar45 + (byte)(&DAT_0043feb8)[uVar26 >> 0x17];
                  uVar45 = (uint)(char)(&DAT_0043fab8)[uVar26 >> 0x17];
                }
                iVar24 = (uVar33 + iVar24 & 0xffff) + (uVar45 + iVar17) * 0x10000;
              }
              *piVar59 = iVar24;
              piVar59[1] = iVar24;
              piVar59[2] = iVar24;
              piVar59[3] = iVar24;
              piVar59[8] = iVar24;
              piVar59[9] = iVar24;
              piVar59[10] = iVar24;
              piVar59[0xb] = iVar24;
              piVar59 = piVar59 + 0x10;
              if (iVar31 != 0) goto code_r0x0011e3ce;
              iVar31 = 1;
            } while( true );
          }
        }
      }
      else {
        uVar44 = *(uint *)(&DAT_00030704 + param_1);
        if (uVar44 != 0) {
          piVar59 = (int *)(param_1 + 0x120c);
          uVar45 = 0;
          do {
            if ((0x1000 << ((uVar45 & 0x7f) << 1) & local_64) != 0) {
              uVar44 = local_60[uVar45];
              if (uVar44 == 1) {
                iVar16 = 0;
              }
              else {
                uVar33 = *(uint *)(param_1 + 0x4f0);
                if (uVar44 == 2) {
                  bVar20 = *(byte *)(*(int *)(param_1 + 0x4e8) + (uVar33 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar33 + 1;
                  iVar16 = (((uint)bVar20 << (uVar33 & 7) & 0xff) >> 7 ^ 1) * 0x1010101;
                }
                else {
                  uVar26 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar33 >> 3));
                  uVar26 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                             (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar33 & 7)) >> 0x17
                  ;
                  *(uint *)(param_1 + 0x4f0) = uVar33 + (byte)(&DAT_0043feb8)[uVar26];
                  iVar16 = (uint)(byte)(&DAT_0043fcb8)[uVar26] * 0x1010101;
                  if (uVar44 <= (byte)(&DAT_0043fcb8)[uVar26]) {
                    av_log(*(undefined4 *)(param_1 + 4),0x10,"ref %u overflow\n");
                    return 0xffffffff;
                  }
                }
              }
              piVar59[2] = iVar16;
              piVar59[4] = iVar16;
              piVar59[6] = iVar16;
              *piVar59 = iVar16;
              uVar44 = *(uint *)(&DAT_00030704 + param_1);
            }
            uVar45 = uVar45 + 1;
            piVar59 = piVar59 + 10;
          } while (uVar45 < uVar44);
          if (uVar44 != 0) {
            psVar58 = (short *)(param_1 + 0x10e0);
            pcVar25 = (char *)(param_1 + 0x1203);
            uVar45 = 0;
            do {
              if ((0x1000 << ((uVar45 & 0x7f) << 1) & local_64) != 0) {
                cVar3 = pcVar25[5];
                cVar28 = pcVar25[9];
                cVar4 = pcVar25[1];
                cVar5 = pcVar25[8];
                if (cVar3 == -2) {
                  cVar3 = *pcVar25;
                  psVar37 = psVar58 + -10;
                }
                else {
                  psVar37 = psVar58;
                }
                bVar20 = cVar28 == cVar4;
                if (cVar28 == cVar3) {
                  bVar20 = bVar20 + 1;
                }
                if (cVar28 == cVar5) {
                  bVar20 = bVar20 + 1;
                }
                if (bVar20 < 2) {
                  if (bVar20 == 1) {
                    if (cVar28 == cVar5) goto LAB_0011e9da;
                    if (cVar28 == cVar4) {
                      sVar15 = psVar58[-8];
                      sVar38 = psVar58[-7];
                    }
                    else {
                      sVar15 = *psVar37;
                      sVar38 = psVar37[1];
                    }
                    iVar16 = (int)sVar15;
                    iVar31 = (int)sVar38;
                  }
                  else if (cVar3 == -2 && (cVar4 == -2 && cVar5 != -2)) {
LAB_0011e9da:
                    iVar16 = (int)psVar58[6];
                    iVar31 = (int)psVar58[7];
                  }
                  else {
                    iVar31 = (int)psVar58[6];
                    iVar16 = (int)psVar58[-8];
                    iVar24 = (int)*psVar37;
                    if (iVar16 < iVar31) {
                      if ((iVar16 < iVar24) && (iVar16 = iVar31, iVar24 <= iVar31)) {
                        iVar16 = iVar24;
                      }
                    }
                    else if ((iVar24 < iVar16) && (iVar16 = iVar31, iVar31 < iVar24)) {
                      iVar16 = iVar24;
                    }
                    iVar24 = (int)psVar58[7];
                    iVar31 = (int)psVar58[-7];
                    iVar17 = (int)psVar37[1];
                    if (iVar31 < iVar24) {
                      if ((iVar31 < iVar17) && (iVar31 = iVar24, iVar17 <= iVar24)) {
                        iVar31 = iVar17;
                      }
                    }
                    else if ((iVar17 < iVar31) && (iVar31 = iVar24, iVar24 < iVar17)) {
                      iVar31 = iVar17;
                    }
                  }
                }
                else {
                  iVar24 = (int)psVar58[6];
                  iVar16 = (int)psVar58[-8];
                  iVar31 = (int)*psVar37;
                  if (iVar16 < iVar24) {
                    if ((iVar16 < iVar31) && (iVar16 = iVar24, iVar31 <= iVar24)) {
                      iVar16 = iVar31;
                    }
                  }
                  else if ((iVar31 < iVar16) && (iVar16 = iVar24, iVar24 < iVar31)) {
                    iVar16 = iVar31;
                  }
                  iVar17 = (int)psVar58[7];
                  iVar31 = (int)psVar58[-7];
                  iVar24 = (int)psVar37[1];
                  if (iVar31 < iVar17) {
                    if ((iVar31 < iVar24) && (iVar31 = iVar17, iVar24 <= iVar17)) {
                      iVar31 = iVar24;
                    }
                  }
                  else if ((iVar24 < iVar31) && (iVar31 = iVar17, iVar17 < iVar24)) {
                    iVar31 = iVar24;
                  }
                }
                uVar44 = *(uint *)(param_1 + 0x4f0);
                iVar24 = *(int *)(param_1 + 0x4e8);
                uVar33 = *(uint *)(iVar24 + (uVar44 >> 3));
                uVar33 = (uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                          (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar44 & 7);
                if (uVar33 < 0x8000000) {
                  uVar26 = uVar44 + LZCOUNT(uVar33 | 1);
                  uVar33 = 0x1f - LZCOUNT(uVar33 | 1);
                  uVar44 = uVar26 + (0x20 - uVar33);
                  uVar36 = *(uint *)(iVar24 + (uVar26 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar44;
                  uVar26 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                             (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) << (uVar26 & 7)) >>
                           (uVar33 & 0xff);
                  uVar33 = uVar26 >> 1;
                  if ((uVar26 & 1) != 0) {
                    uVar33 = -uVar33;
                  }
                }
                else {
                  uVar44 = uVar44 + (byte)(&DAT_0043feb8)[uVar33 >> 0x17];
                  *(uint *)(param_1 + 0x4f0) = uVar44;
                  uVar33 = (uint)(char)(&DAT_0043fab8)[uVar33 >> 0x17];
                }
                uVar26 = *(uint *)(iVar24 + (uVar44 >> 3));
                uVar26 = (uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                          (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (uVar44 & 7);
                if (uVar26 < 0x8000000) {
                  uVar44 = uVar44 + LZCOUNT(uVar26 | 1);
                  uVar26 = 0x1f - LZCOUNT(uVar26 | 1);
                  uVar36 = *(uint *)(iVar24 + (uVar44 >> 3));
                  *(uint *)(param_1 + 0x4f0) = uVar44 + (0x20 - uVar26);
                  uVar26 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                             (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) << (uVar44 & 7)) >>
                           (uVar26 & 0xff);
                  uVar44 = uVar26 >> 1;
                  if ((uVar26 & 1) != 0) {
                    uVar44 = -uVar44;
                  }
                }
                else {
                  *(uint *)(param_1 + 0x4f0) = uVar44 + (byte)(&DAT_0043feb8)[uVar26 >> 0x17];
                  uVar44 = (uint)(char)(&DAT_0043fab8)[uVar26 >> 0x17];
                }
                iVar16 = (iVar16 + uVar33 & 0xffff) + (uVar44 + iVar31) * 0x10000;
                *(int *)(psVar58 + 8) = iVar16;
                *(int *)(psVar58 + 10) = iVar16;
                *(int *)(psVar58 + 0xc) = iVar16;
                *(int *)(psVar58 + 0xe) = iVar16;
                *(int *)(psVar58 + 0x18) = iVar16;
                *(int *)(psVar58 + 0x1a) = iVar16;
                *(int *)(psVar58 + 0x1c) = iVar16;
                *(int *)(psVar58 + 0x1e) = iVar16;
                *(int *)(psVar58 + 0x28) = iVar16;
                *(int *)(psVar58 + 0x2a) = iVar16;
                *(int *)(psVar58 + 0x2c) = iVar16;
                *(int *)(psVar58 + 0x2e) = iVar16;
                *(int *)(psVar58 + 0x38) = iVar16;
                *(int *)(psVar58 + 0x3a) = iVar16;
                *(int *)(psVar58 + 0x3c) = iVar16;
                *(int *)(psVar58 + 0x3e) = iVar16;
                uVar44 = *(uint *)(&DAT_00030704 + param_1);
              }
              uVar45 = uVar45 + 1;
              psVar58 = psVar58 + 0x50;
              pcVar25 = pcVar25 + 0x28;
            } while (uVar45 < uVar44);
          }
        }
      }
    }
    else {
      FUN_0011f44c(param_1,&local_64);
      local_f4 = (int *)((uint)local_f4 & *(uint *)(param_1 + 0x1434));
    }
  }
  else {
    if ((local_64 & 1) == 0) {
      iVar16 = FUN_001108e4(param_1,*(undefined4 *)(param_1 + 0xedc));
      *(int *)(param_1 + 0xedc) = iVar16;
    }
    else {
      if (local_f4 == (int *)0x0) {
        iVar16 = *(int *)(param_1 + 0x4e8);
        uVar45 = *(uint *)(param_1 + 0x4f0);
LAB_0011bcb8:
        uVar44 = 0xc;
        iVar31 = 0;
        while( true ) {
          iVar17 = uVar44 + param_1;
          bVar20 = *(byte *)(iVar16 + (uVar45 >> 3));
          iVar24 = (int)*(char *)(iVar17 + 0xf0f);
          if ((int)*(char *)(iVar17 + 0xf08) <= (int)*(char *)(iVar17 + 0xf0f)) {
            iVar24 = (int)*(char *)(iVar17 + 0xf08);
          }
          uVar44 = uVar45 + 1;
          if (iVar24 < 0) {
            iVar24 = 2;
          }
          *(uint *)(param_1 + 0x4f0) = uVar44;
          if ((int)(((uint)bVar20 << (uVar45 & 7)) << 0x18) < 0) {
            *(char *)(iVar17 + 0xf10) = (char)iVar24;
          }
          else {
            uVar33 = *(uint *)(iVar16 + (uVar44 >> 3));
            *(uint *)(param_1 + 0x4f0) = uVar45 + 4;
            uVar44 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8
                      | uVar33 >> 0x18) << (uVar44 & 7)) >> 0x1d;
            if (iVar24 <= (int)uVar44) {
              uVar44 = uVar44 + 1;
            }
            *(char *)(iVar17 + 0xf10) = (char)uVar44;
          }
          if (0xf < iVar31 + 1) break;
          uVar44 = (uint)(byte)(&DAT_004441ed)[iVar31];
          uVar45 = *(uint *)(param_1 + 0x4f0);
          iVar31 = iVar31 + 1;
        }
      }
      else {
        uVar44 = *(uint *)(param_1 + 0x4f0);
        iVar16 = *(int *)(param_1 + 0x4e8);
        uVar45 = uVar44 + 1;
        bVar20 = *(byte *)(iVar16 + (uVar44 >> 3));
        *(uint *)(param_1 + 0x4f0) = uVar45;
        if (-1 < (int)(((uint)bVar20 << (uVar44 & 7)) << 0x18)) goto LAB_0011bcb8;
        uVar44 = 0xc;
        local_64 = local_64 | 0x1000000;
        iVar31 = 0;
        while( true ) {
          iVar39 = uVar44 + 0xf10;
          iVar24 = (int)*(char *)(param_1 + uVar44 + 0xf0f);
          iVar17 = (int)*(char *)(param_1 + uVar44 + 0xf08);
          bVar20 = *(byte *)(iVar16 + (uVar45 >> 3));
          if (iVar17 <= iVar24) {
            iVar24 = iVar17;
          }
          uVar44 = uVar45 + 1;
          if (iVar24 < 0) {
            iVar24 = 2;
          }
          sVar15 = (short)iVar24 + (short)(iVar24 << 8);
          *(uint *)(param_1 + 0x4f0) = uVar44;
          if (((uint)bVar20 << (uVar45 & 7) & 0x80) == 0) {
            uVar33 = *(uint *)(iVar16 + (uVar44 >> 3));
            *(uint *)(param_1 + 0x4f0) = uVar45 + 4;
            uVar44 = (uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
                     uVar33 >> 0x18) << (uVar44 & 7);
            uVar21 = (ushort)(uVar44 >> 0x10);
            if ((int)(uVar44 >> 0x1d) < iVar24) {
              uVar21 = uVar21 >> 0xd;
            }
            else {
              uVar21 = (uVar21 >> 0xd) + 1;
            }
            *(ushort *)(param_1 + iVar39) = uVar21 * 0x101;
            *(ushort *)(param_1 + iVar39 + 8) = uVar21 * 0x101;
          }
          else {
            *(short *)(param_1 + iVar39) = sVar15;
            *(short *)(param_1 + iVar39 + 8) = sVar15;
          }
          if (0xf < iVar31 + 4) break;
          uVar44 = (uint)(byte)(&DAT_004441f0)[iVar31];
          uVar45 = *(uint *)(param_1 + 0x4f0);
          iVar31 = iVar31 + 4;
        }
      }
      iVar16 = *(int *)(*(int *)(param_1 + 0x13d8) + *(int *)(param_1 + 0x66c94) * 4);
      iVar31 = *(int *)(param_1 + 0xf38) + iVar16;
      *(undefined4 *)(*(int *)(param_1 + 0xf38) + iVar16) = *(undefined4 *)(param_1 + 0xf34);
      *(undefined1 *)(iVar31 + 4) = *(undefined1 *)(param_1 + 0xf2f);
      *(undefined1 *)(iVar31 + 5) = *(undefined1 *)(param_1 + 0xf27);
      *(undefined1 *)(iVar31 + 6) = *(undefined1 *)(param_1 + 0xf1f);
      iVar16 = FUN_0011078c(param_1);
    }
    if (iVar16 < 0) {
      return 0xffffffff;
    }
    if (uVar10 < 2) {
      uVar45 = *(uint *)(param_1 + 0x4f0);
      uVar44 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar45 >> 3));
      uVar44 = ((uVar44 << 0x18 | (uVar44 >> 8 & 0xff) << 0x10 | (uVar44 >> 0x10 & 0xff) << 8 |
                uVar44 >> 0x18) << (uVar45 & 7)) >> 0x17;
      *(uint *)(param_1 + 0x4f0) = uVar45 + (byte)(&DAT_0043feb8)[uVar44];
      iVar16 = FUN_001108e4(param_1,(&DAT_0043fcb8)[uVar44],1);
      if (iVar16 < 0) {
        return 0xffffffff;
      }
      *(int *)(param_1 + 0xed8) = iVar16;
    }
    else {
      *(undefined4 *)(param_1 + 0xed8) = 6;
    }
  }
LAB_0011bd78:
  if ((local_64 & 0x78) != 0) {
    iVar24 = *(int *)(param_1 + 0x13dc);
    iVar31 = *(int *)(param_1 + 0x66c94);
    iVar17 = *(int *)(param_1 + 0x66c74) * iVar24 + *(int *)(param_1 + 0x66c70);
    iVar16 = iVar31 * 4;
    if ((local_64 & 0x3000) == 0) {
      iVar39 = *(int *)(param_1 + 0xc2c);
      *(undefined2 *)(iVar39 + iVar31 * 4) = 0xffff;
      *(undefined2 *)(iVar39 + iVar16 + 2) = 0xffff;
    }
    else {
      uVar11 = *(undefined4 *)(param_1 + 0x10f4);
      puVar32 = (undefined4 *)(*(int *)(param_1 + 0xc0c) + iVar17 * 0x10);
      *puVar32 = *(undefined4 *)(param_1 + 0x10f0);
      puVar32[1] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x10fc);
      puVar32[2] = *(undefined4 *)(param_1 + 0x10f8);
      puVar32[3] = uVar11;
      puVar32 = puVar32 + iVar24;
      uVar11 = *(undefined4 *)(param_1 + 0x1114);
      *puVar32 = *(undefined4 *)(param_1 + 0x1110);
      puVar32[1] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x111c);
      puVar32[2] = *(undefined4 *)(param_1 + 0x1118);
      puVar32[3] = uVar11;
      puVar32 = puVar32 + iVar24;
      uVar11 = *(undefined4 *)(param_1 + 0x1134);
      puVar46 = puVar32 + iVar24;
      *puVar32 = *(undefined4 *)(param_1 + 0x1130);
      puVar32[1] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x113c);
      puVar32[2] = *(undefined4 *)(param_1 + 0x1138);
      puVar32[3] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x1154);
      *puVar46 = *(undefined4 *)(param_1 + 0x1150);
      puVar46[1] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x115c);
      puVar46[2] = *(undefined4 *)(param_1 + 0x1158);
      puVar46[3] = uVar11;
      iVar39 = *(int *)(param_1 + 0xc2c) + iVar16;
      *(undefined1 *)(*(int *)(param_1 + 0xc2c) + iVar31 * 4) = *(undefined1 *)(param_1 + 0x120c);
      *(undefined1 *)(iVar39 + 1) = *(undefined1 *)(param_1 + 0x120e);
      *(undefined1 *)(iVar39 + 2) = *(undefined1 *)(param_1 + 0x121c);
      *(undefined1 *)(iVar39 + 3) = *(undefined1 *)(param_1 + 0x121e);
    }
    if ((local_64 & 0xc000) != 0) {
      uVar11 = *(undefined4 *)(param_1 + 0x1194);
      puVar46 = (undefined4 *)(*(int *)(param_1 + 0xc10) + iVar17 * 0x10);
      puVar32 = puVar46 + iVar24;
      *puVar46 = *(undefined4 *)(param_1 + 0x1190);
      puVar46[1] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x119c);
      puVar46[2] = *(undefined4 *)(param_1 + 0x1198);
      puVar46[3] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x11b4);
      *puVar32 = *(undefined4 *)(param_1 + 0x11b0);
      puVar32[1] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x11bc);
      puVar40 = puVar32 + iVar24;
      puVar46 = puVar40 + iVar24;
      puVar32[2] = *(undefined4 *)(param_1 + 0x11b8);
      puVar32[3] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x11d4);
      *puVar40 = *(undefined4 *)(param_1 + 0x11d0);
      puVar40[1] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x11dc);
      puVar40[2] = *(undefined4 *)(param_1 + 0x11d8);
      puVar40[3] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x11f4);
      *puVar46 = *(undefined4 *)(param_1 + 0x11f0);
      puVar46[1] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x11fc);
      puVar46[2] = *(undefined4 *)(param_1 + 0x11f8);
      puVar46[3] = uVar11;
      iVar31 = *(int *)(param_1 + 0xc30) + iVar16;
      *(undefined1 *)(*(int *)(param_1 + 0xc30) + iVar16) = *(undefined1 *)(param_1 + 0x1234);
      *(undefined1 *)(iVar31 + 1) = *(undefined1 *)(param_1 + 0x1236);
      *(undefined1 *)(iVar31 + 2) = *(undefined1 *)(param_1 + 0x1244);
      *(undefined1 *)(iVar31 + 3) = *(undefined1 *)(param_1 + 0x1246);
    }
  }
  if ((int)(local_64 << 0x1e) < 0) {
    bVar64 = iVar22 != 1;
    bVar63 = uVar10 == 1;
    if (1 < uVar10) {
      bVar64 = 0xe < local_100;
      bVar63 = local_100 == 0xf;
    }
    if (bVar64 && !bVar63) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"gray chroma\n");
      return 0xbebbb1b7;
    }
  }
  else {
    uVar44 = *(uint *)(param_1 + 0x4f0);
    uVar45 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar44 >> 3));
    uVar45 = (uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
             uVar45 >> 0x18) << (uVar44 & 7);
    if (uVar45 < 0x8000000) {
      uVar33 = (0x1f - LZCOUNT(uVar45 | 1)) * 2 - 0x1f;
      uVar45 = (uVar45 >> (uVar33 & 0xff)) - 1;
      *(uint *)(param_1 + 0x4f0) = (uVar44 + 0x20) - uVar33;
    }
    else {
      *(uint *)(param_1 + 0x4f0) = uVar44 + (byte)(&DAT_0043feb8)[uVar45 >> 0x17];
      uVar45 = (uint)(byte)(&DAT_0043fcb8)[uVar45 >> 0x17];
    }
    if (uVar10 < 2) {
      if (0x2f < uVar45) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"cbp too large (%u) at %d %d\n",uVar45,
               *(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
        return 0xffffffff;
      }
      if ((int)(local_64 << 0x1f) < 0) {
        local_100 = (uint)(byte)(&DAT_004449b4)[uVar45];
      }
      else {
        local_100 = (uint)(byte)(&DAT_004449e4)[uVar45];
      }
    }
    else {
      if (0xf < uVar45) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"cbp too large (%u) at %d %d\n",uVar45,
               *(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
        return 0xffffffff;
      }
      if ((int)(local_64 << 0x1f) < 0) {
        local_100 = (uint)(byte)(&DAT_00444a14)[uVar45];
      }
      else {
        local_100 = (uint)(byte)(&DAT_00444a24)[uVar45];
      }
    }
  }
  if ((local_f4 == (int *)0x0) || ((local_100 & 0xf) == 0)) {
    iVar16 = *(int *)(param_1 + 0xc18);
    *(short *)(*(int *)(param_1 + 0x66940) + iVar43 * 2) = (short)local_100;
    *(uint *)(param_1 + 0x66944) = local_100;
    *(uint *)(iVar16 + iVar43 * 4) = local_64;
    if ((local_100 == 0) && (-1 < (int)(local_64 << 0x1e))) {
      *(undefined4 *)(param_1 + 0x104c) = 0;
      *(undefined4 *)(param_1 + 0x1054) = 0;
      *(undefined4 *)(param_1 + 0x105c) = 0;
      *(undefined4 *)(param_1 + 0x1064) = 0;
      *(undefined4 *)(param_1 + 0x1074) = 0;
      *(undefined4 *)(param_1 + 0x107c) = 0;
      *(undefined4 *)(param_1 + 0x1084) = 0;
      *(undefined4 *)(param_1 + 0x108c) = 0;
      *(undefined4 *)(param_1 + 0x109c) = 0;
      *(undefined4 *)(param_1 + 0x10a4) = 0;
      *(undefined4 *)(param_1 + 0x10ac) = 0;
      *(undefined4 *)(param_1 + 0x10b4) = 0;
      goto LAB_0011c6c8;
    }
    iVar16 = *(int *)(param_1 + 0x4e8);
  }
  else {
    if ((local_64 & 7) == 0) {
      uVar10 = *(uint *)(param_1 + 0x4f0);
      iVar16 = *(int *)(param_1 + 0x4e8);
      bVar20 = *(byte *)(iVar16 + (uVar10 >> 3));
      *(uint *)(param_1 + 0x4f0) = uVar10 + 1;
      local_64 = local_64 | (((uint)bVar20 << (uVar10 & 7) & 0xff) >> 7) << 0x18;
    }
    else {
      iVar16 = *(int *)(param_1 + 0x4e8);
    }
    iVar22 = *(int *)(param_1 + 0xc18);
    *(short *)(*(int *)(param_1 + 0x66940) + iVar43 * 2) = (short)local_100;
    *(uint *)(param_1 + 0x66944) = local_100;
    *(uint *)(iVar22 + iVar43 * 4) = local_64;
  }
  iVar22 = (*(int *)(param_1 + 0x188c) + -8) * 6;
  uVar11 = *(undefined4 *)(param_1 + 0x6543c);
  if ((local_64 & 7) != 0) {
    uVar11 = *(undefined4 *)(param_1 + 0x65438);
  }
  iVar31 = *(int *)(param_1 + 0xeb0);
  uVar10 = iVar22 + 0x33;
  if ((local_64 & 0x80) == 0) {
    if (iVar31 == 0) {
      local_e0 = param_1 + 0x66b9c;
      local_f8 = param_1 + 0x66b4c;
    }
    else {
      local_e0 = param_1 + 0x66a7c;
      local_f8 = param_1 + 0x66a2c;
    }
  }
  else if (iVar31 == 0) {
    local_e0 = param_1 + 0x66c2c;
    local_f8 = param_1 + 0x66bdc;
  }
  else {
    local_e0 = (int)&DAT_00066b0c + param_1;
    local_f8 = param_1 + 0x66abc;
  }
  uVar44 = *(uint *)(param_1 + 0x4f0);
  uVar45 = *(uint *)(iVar16 + (uVar44 >> 3));
  uVar45 = (uVar45 << 0x18 | (uVar45 >> 8 & 0xff) << 0x10 | (uVar45 >> 0x10 & 0xff) << 8 |
           uVar45 >> 0x18) << (uVar44 & 7);
  if (uVar45 < 0x8000000) {
    uVar44 = uVar44 + LZCOUNT(uVar45 | 1);
    uVar45 = 0x1f - LZCOUNT(uVar45 | 1);
    uVar33 = *(uint *)(iVar16 + (uVar44 >> 3));
    *(uint *)(param_1 + 0x4f0) = uVar44 + (0x20 - uVar45);
    uVar44 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
              uVar33 >> 0x18) << (uVar44 & 7)) >> (uVar45 & 0xff);
    if ((int)(uVar44 << 0x1f) < 0) {
      uVar44 = -(uVar44 >> 1);
    }
    else {
      uVar44 = uVar44 >> 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x4f0) = uVar44 + (byte)(&DAT_0043feb8)[uVar45 >> 0x17];
    uVar44 = (uint)(char)(&DAT_0043fab8)[uVar45 >> 0x17];
  }
  uVar45 = iVar31 + uVar44;
  if (uVar10 < uVar45) {
    iVar22 = iVar22 + 0x34;
    if (-1 < (int)uVar45) {
      iVar22 = -iVar22;
    }
    uVar45 = uVar45 + iVar22;
    *(uint *)(param_1 + 0xeb0) = uVar45;
    if (uVar10 < uVar45) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"dquant out of range (%d) at %d %d\n",uVar44,
             *(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
      return 0xffffffff;
    }
  }
  else {
    *(uint *)(param_1 + 0xeb0) = uVar45;
  }
  *(uint *)(param_1 + 0xe8c) = (uint)*(byte *)(param_1 + uVar45 + 0x1ac4);
  *(uint *)(param_1 + 0xe90) = (uint)*(byte *)(param_1 + uVar45 + 0x1b1c);
  if ((local_64 & 2) == 0) {
    uVar10 = local_64 & 0x1000000;
    if ((local_64 & 7) == 0) {
      iVar16 = 3;
    }
    else {
      iVar16 = 0;
    }
    pbVar49 = &DAT_004441ec;
    uVar44 = 0;
    local_104 = 0;
    do {
      if (((int)local_100 >> (uVar44 & 0xff) & 1U) == 0) {
        bVar20 = *pbVar49;
        iVar22 = bVar20 + 0x1040 + param_1;
        *(undefined1 *)(iVar22 + 9) = 0;
        *(undefined1 *)(iVar22 + 8) = 0;
        *(undefined1 *)(iVar22 + 1) = 0;
        *(undefined1 *)((uint)bVar20 + param_1 + 0x1040) = 0;
      }
      else if (uVar10 == 0) {
        iVar22 = uVar44 * 4;
        iVar31 = iVar22 + 4;
        pbVar56 = pbVar49;
        do {
          iVar24 = FUN_0011a5bc(param_1,uVar11,
                                param_1 + 0x65450 + ((iVar22 << 4) << (uVar30 & 0xff)) * 2,iVar22,
                                local_f8,*(int *)(param_1 + (iVar16 + 0xabde) * 4 + 4) +
                                         uVar45 * 0x40,0x10);
          iVar22 = iVar22 + 1;
          if (iVar24 < 0) {
            return 0xffffffff;
          }
          local_104 = local_104 |
                      (uint)*(byte *)((uint)*pbVar56 + param_1 + 0x1040) << (uVar44 & 0xff);
          pbVar56 = pbVar56 + 1;
        } while (iVar22 != iVar31);
      }
      else {
        iVar31 = uVar44 << 2;
        iVar22 = local_e0;
        do {
          iVar24 = iVar22 + 0x10;
          iVar22 = FUN_0011a5bc(param_1,uVar11,
                                param_1 + (int)(&UNK_00032a28 + ((uVar44 << 6) << (uVar30 & 0xff)))
                                          * 2,iVar31,iVar22,
                                *(int *)(param_1 + (iVar16 + 0xabe4) * 4 + 4) + uVar45 * 0x100,0x10)
          ;
          iVar31 = iVar31 + 1;
          if (iVar22 < 0) {
            return 0xffffffff;
          }
          iVar22 = iVar24;
        } while (iVar24 != local_e0 + 0x40);
        iVar22 = *pbVar49 + 0x1040 + param_1;
        pcVar25 = (char *)((uint)*pbVar49 + param_1 + 0x1040);
        cVar28 = *(char *)(iVar22 + 1) + *(char *)(iVar22 + 8) + *pcVar25 + *(char *)(iVar22 + 9);
        *pcVar25 = cVar28;
        local_104 = local_104 | (uint)(cVar28 != '\0') << (uVar44 & 0xff);
      }
      uVar44 = uVar44 + 1;
      pbVar49 = pbVar49 + 4;
    } while (uVar44 != 4);
    uVar21 = (ushort)(local_104 << 0xc);
  }
  else {
    *(undefined8 *)(param_1 + 0x66050) = 0;
    *(undefined8 *)(param_1 + 0x66058) = 0;
    *(undefined8 *)(param_1 + 0x66060) = 0;
    *(undefined8 *)(param_1 + 0x66068) = 0;
    *(undefined8 *)(param_1 + 0x66070) = 0;
    *(undefined8 *)(param_1 + 0x66078) = 0;
    *(undefined8 *)(param_1 + 0x66080) = 0;
    *(undefined8 *)(param_1 + 0x66088) = 0;
    iVar16 = FUN_0011a5bc(param_1,*(undefined4 *)(param_1 + 0x65438),param_1 + 0x66050,0x30,local_f8
                          ,0,0x10);
    if (iVar16 < 0) {
      return 0xffffffff;
    }
    if ((local_100 & 0xf) == 0) {
      *(undefined4 *)(param_1 + 0x104c) = 0;
      *(undefined4 *)(param_1 + 0x1054) = 0;
      *(undefined4 *)(param_1 + 0x105c) = 0;
      uVar21 = 0;
      *(undefined4 *)(param_1 + 0x1064) = 0;
    }
    else {
      iVar16 = 4;
      do {
        iVar22 = iVar16 + -4;
        do {
          iVar24 = iVar22;
          iVar22 = iVar24 + 1;
          iVar31 = FUN_0011a5bc(param_1,*(undefined4 *)(param_1 + 0x65438),
                                param_1 + 0x65450 + ((iVar24 << 4) << (uVar30 & 0xff)) * 2,iVar24,
                                local_f8 + 1,*(int *)(&DAT_0002af7c + param_1) + uVar45 * 0x40,0xf);
          if (iVar31 < 0) {
            return 0xffffffff;
          }
        } while (iVar22 != iVar16);
        iVar16 = iVar24 + 5;
      } while (iVar22 != 0x10);
      uVar21 = 0xf000;
    }
  }
  iVar16 = *(int *)(param_1 + 0x13f8);
  *(ushort *)(*(int *)(param_1 + 0x66940) + iVar43 * 2) =
       *(ushort *)(*(int *)(param_1 + 0x66940) + iVar43 * 2) | uVar21;
  if (iVar16 == 3) {
    iVar16 = *(int *)(param_1 + 0xe8c);
    if ((local_64 & 2) == 0) {
      uVar10 = local_64 & 0x1000000;
      if ((local_64 & 7) == 0) {
        iVar22 = 4;
      }
      else {
        iVar22 = 1;
      }
      puVar50 = &DAT_004441ec;
      uVar44 = 0;
      do {
        if (((int)local_100 >> (uVar44 & 0xff) & 1U) == 0) {
          bVar20 = puVar50[0x10];
          iVar31 = bVar20 + 0x1040 + param_1;
          *(undefined1 *)(iVar31 + 9) = 0;
          *(undefined1 *)(iVar31 + 8) = 0;
          *(undefined1 *)(iVar31 + 1) = 0;
          *(undefined1 *)((uint)bVar20 + param_1 + 0x1040) = 0;
        }
        else if (uVar10 == 0) {
          iVar31 = uVar44 * 4 + 0x10;
          do {
            iVar24 = iVar31 + 1;
            iVar31 = FUN_0011a5bc(param_1,uVar11,
                                  param_1 + 0x65450 + ((iVar31 << 4) << (uVar30 & 0xff)) * 2,iVar31,
                                  local_f8,*(int *)(param_1 + (iVar22 + 0xabde) * 4 + 4) +
                                           iVar16 * 0x40,0x10);
            if (iVar31 < 0) {
              return 0xffffffff;
            }
            iVar31 = iVar24;
          } while (iVar24 != uVar44 * 4 + 0x14);
        }
        else {
          iVar24 = uVar44 * 4 + 0x10;
          iVar31 = local_e0;
          do {
            iVar17 = iVar31 + 0x10;
            iVar31 = FUN_0011a5bc(param_1,uVar11,
                                  param_1 + (int)(&UNK_00032a28 +
                                                 (uVar44 * 0x40 + 0x100 << (uVar30 & 0xff))) * 2,
                                  iVar24,iVar31,
                                  *(int *)(param_1 + (iVar22 + 0xabe4) * 4 + 4) + iVar16 * 0x100,
                                  0x10);
            iVar24 = iVar24 + 1;
            if (iVar31 < 0) {
              return 0xffffffff;
            }
            iVar31 = iVar17;
          } while (iVar17 != local_e0 + 0x40);
          iVar31 = (byte)puVar50[0x10] + 0x1040 + param_1;
          pcVar25 = (char *)((uint)(byte)puVar50[0x10] + param_1 + 0x1040);
          *pcVar25 = *(char *)(iVar31 + 1) + *(char *)(iVar31 + 8) + *pcVar25 +
                     *(char *)(iVar31 + 9);
        }
        uVar44 = uVar44 + 1;
        puVar50 = puVar50 + 4;
      } while (uVar44 != 4);
    }
    else {
      *(undefined8 *)(param_1 + 0x66090) = 0;
      *(undefined8 *)(param_1 + 0x66098) = 0;
      *(undefined8 *)(param_1 + 0x660a0) = 0;
      *(undefined8 *)(param_1 + 0x660a8) = 0;
      *(undefined8 *)(param_1 + 0x660b0) = 0;
      *(undefined8 *)(param_1 + 0x660b8) = 0;
      *(undefined8 *)(param_1 + 0x660c0) = 0;
      *(undefined8 *)(param_1 + 0x660c8) = 0;
      iVar22 = FUN_0011a5bc(param_1,*(undefined4 *)(param_1 + 0x65438),param_1 + 0x66090,0x31,
                            local_f8,0,0x10);
      if (iVar22 < 0) {
        return 0xffffffff;
      }
      if ((local_100 & 0xf) == 0) {
        *(undefined4 *)(param_1 + 0x1074) = 0;
        *(undefined4 *)(param_1 + 0x107c) = 0;
        *(undefined4 *)(param_1 + 0x1084) = 0;
        *(undefined4 *)(param_1 + 0x108c) = 0;
      }
      else {
        iVar22 = 0x14;
        do {
          iVar31 = iVar22 + -4;
          do {
            iVar24 = iVar31 + 1;
            iVar31 = FUN_0011a5bc(param_1,*(undefined4 *)(param_1 + 0x65438),
                                  param_1 + 0x65450 + ((iVar31 << 4) << (uVar30 & 0xff)) * 2,iVar31,
                                  local_f8 + 1,*(int *)(&DAT_0002af80 + param_1) + iVar16 * 0x40,0xf
                                 );
            if (iVar31 < 0) {
              return 0xffffffff;
            }
            iVar31 = iVar24;
          } while (iVar22 != iVar24);
          iVar22 = iVar22 + 4;
        } while (iVar22 != 0x24);
      }
    }
    iVar16 = *(int *)(param_1 + 0xe90);
    if ((local_64 & 2) == 0) {
      uVar10 = local_64 & 0x1000000;
      if ((local_64 & 7) == 0) {
        iVar22 = 5;
      }
      else {
        iVar22 = 2;
      }
      puVar50 = &DAT_004441ec;
      uVar44 = 0;
      do {
        if (((int)local_100 >> (uVar44 & 0xff) & 1U) == 0) {
          bVar20 = puVar50[0x20];
          iVar31 = bVar20 + 0x1040 + param_1;
          *(undefined1 *)(iVar31 + 9) = 0;
          *(undefined1 *)(iVar31 + 8) = 0;
          *(undefined1 *)(iVar31 + 1) = 0;
          *(undefined1 *)((uint)bVar20 + param_1 + 0x1040) = 0;
        }
        else if (uVar10 == 0) {
          iVar31 = uVar44 * 4 + 0x20;
          do {
            iVar24 = iVar31 + 1;
            iVar31 = FUN_0011a5bc(param_1,uVar11,
                                  param_1 + 0x65450 + ((iVar31 << 4) << (uVar30 & 0xff)) * 2,iVar31,
                                  local_f8,*(int *)(param_1 + (iVar22 + 0xabde) * 4 + 4) +
                                           iVar16 * 0x40,0x10);
            if (iVar31 < 0) {
              return 0xffffffff;
            }
            iVar31 = iVar24;
          } while (iVar24 != uVar44 * 4 + 0x24);
        }
        else {
          iVar24 = uVar44 * 4 + 0x20;
          iVar31 = local_e0;
          do {
            iVar17 = iVar31 + 0x10;
            iVar31 = FUN_0011a5bc(param_1,uVar11,
                                  param_1 + (int)(&UNK_00032a28 +
                                                 (uVar44 * 0x40 + 0x200 << (uVar30 & 0xff))) * 2,
                                  iVar24,iVar31,
                                  *(int *)(param_1 + (iVar22 + 0xabe4) * 4 + 4) + iVar16 * 0x100,
                                  0x10);
            iVar24 = iVar24 + 1;
            if (iVar31 < 0) {
              return 0xffffffff;
            }
            iVar31 = iVar17;
          } while (local_e0 + 0x40 != iVar17);
          iVar31 = (byte)puVar50[0x20] + 0x1040 + param_1;
          pcVar25 = (char *)((uint)(byte)puVar50[0x20] + param_1 + 0x1040);
          *pcVar25 = *(char *)(iVar31 + 1) + *(char *)(iVar31 + 8) + *pcVar25 +
                     *(char *)(iVar31 + 9);
        }
        uVar44 = uVar44 + 1;
        puVar50 = puVar50 + 4;
      } while (uVar44 != 4);
      goto LAB_0011c6c8;
    }
    *(undefined8 *)(param_1 + 0x660d0) = 0;
    *(undefined8 *)(param_1 + 0x660d8) = 0;
    *(undefined8 *)(param_1 + 0x660e0) = 0;
    *(undefined8 *)(param_1 + 0x660e8) = 0;
    *(undefined8 *)(param_1 + 0x660f0) = 0;
    *(undefined8 *)(param_1 + 0x660f8) = 0;
    *(undefined8 *)(param_1 + 0x66100) = 0;
    *(undefined8 *)(param_1 + 0x66108) = 0;
    iVar22 = FUN_0011a5bc(param_1,*(undefined4 *)(param_1 + 0x65438),param_1 + 0x660d0,0x32,local_f8
                          ,0,0x10);
    if (iVar22 < 0) {
      return 0xffffffff;
    }
    if ((local_100 & 0xf) != 0) {
      iVar22 = 0x24;
      do {
        iVar31 = iVar22 + -4;
        do {
          iVar24 = iVar31 + 1;
          iVar31 = FUN_0011a5bc(param_1,*(undefined4 *)(param_1 + 0x65438),
                                param_1 + 0x65450 + ((iVar31 << 4) << (uVar30 & 0xff)) * 2,iVar31,
                                local_f8 + 1,*(int *)(&DAT_0002af84 + param_1) + iVar16 * 0x40,0xf);
          if (iVar31 < 0) {
            return 0xffffffff;
          }
          iVar31 = iVar24;
        } while (iVar22 != iVar24);
        iVar22 = iVar22 + 4;
      } while (iVar22 != 0x34);
      goto LAB_0011c6c8;
    }
  }
  else {
    if ((local_100 & 0x30) != 0) {
      if (iVar16 == 2) {
        puVar34 = &DAT_00444890;
      }
      else {
        puVar34 = &DAT_0044488c;
      }
      iVar22 = FUN_0011a5bc(param_1,uVar11,(0x200 << (uVar30 & 0xff)) + param_1 + 0x65450,0x31,
                            puVar34,0,iVar16 << 2);
      if (iVar22 < 0) {
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x13f8) == 2) {
        puVar34 = &DAT_00444890;
      }
      else {
        puVar34 = &DAT_0044488c;
      }
      iVar22 = FUN_0011a5bc(param_1,uVar11,(0x400 << (uVar30 & 0xff)) + param_1 + 0x65450,0x32,
                            puVar34,0,iVar16 << 2);
      if (iVar22 < 0) {
        return 0xffffffff;
      }
    }
    if ((local_100 & 0x20) != 0) {
      iVar22 = 0;
      local_f4 = (int *)(param_1 + 0xe8c);
      do {
        iVar24 = iVar22 + 1;
        iVar31 = iVar24;
        if ((local_64 & 7) == 0) {
          iVar31 = iVar22 + 4;
        }
        iVar22 = *local_f4;
        iVar31 = *(int *)(param_1 + (iVar31 + 0xabde) * 4 + 4);
        iVar17 = param_1 + 0x65450 + (iVar24 * 0x100 << (uVar30 & 0xff)) * 2;
        if (0 < iVar16) {
          iVar39 = iVar24 * 0x10 + 4;
          local_100 = 0;
          do {
            iVar12 = iVar39 + -4;
            iVar14 = iVar17;
            do {
              iVar41 = iVar12 + 1;
              iVar17 = iVar14 + (0x20 << (uVar30 & 0xff));
              iVar12 = FUN_0011a5bc(param_1,uVar11,iVar14,iVar12,local_f8 + 1,iVar31 + iVar22 * 0x40
                                    ,0xf);
              if (iVar12 < 0) {
                return 0xffffffff;
              }
              iVar12 = iVar41;
              iVar14 = iVar17;
            } while (iVar39 != iVar41);
            iVar39 = iVar39 + 8;
            local_100 = local_100 + 1;
          } while (iVar16 != local_100);
        }
        iVar22 = 1;
        local_f4 = local_f4 + 1;
      } while (iVar24 != 2);
      goto LAB_0011c6c8;
    }
    *(undefined4 *)(param_1 + 0x1074) = 0;
    *(undefined4 *)(param_1 + 0x107c) = 0;
    *(undefined4 *)(param_1 + 0x1084) = 0;
    *(undefined4 *)(param_1 + 0x108c) = 0;
  }
  *(undefined4 *)(param_1 + 0x109c) = 0;
  *(undefined4 *)(param_1 + 0x10a4) = 0;
  *(undefined4 *)(param_1 + 0x10ac) = 0;
  *(undefined4 *)(param_1 + 0x10b4) = 0;
LAB_0011c6c8:
  *(char *)(*(int *)(param_1 + 0xc00) + iVar43) = (char)*(undefined4 *)(param_1 + 0xeb0);
  iVar16 = *(int *)(param_1 + 0x10b8);
  iVar22 = *(int *)(param_1 + 0x66c94) * 0x30;
  *(undefined4 *)(iVar16 + iVar22) = *(undefined4 *)(param_1 + 0x104c);
  iVar22 = iVar22 + iVar16;
  *(undefined4 *)(iVar22 + 4) = *(undefined4 *)(param_1 + 0x1054);
  *(undefined4 *)(iVar22 + 8) = *(undefined4 *)(param_1 + 0x105c);
  *(undefined4 *)(iVar22 + 0xc) = *(undefined4 *)(param_1 + 0x1064);
  *(undefined4 *)(iVar22 + 0x10) = *(undefined4 *)(param_1 + 0x1074);
  *(undefined4 *)(iVar22 + 0x14) = *(undefined4 *)(param_1 + 0x107c);
  *(undefined4 *)(iVar22 + 0x20) = *(undefined4 *)(param_1 + 0x109c);
  *(undefined4 *)(iVar22 + 0x24) = *(undefined4 *)(param_1 + 0x10a4);
  if (*(int *)(param_1 + 0xeac) == 0) {
    *(undefined4 *)(iVar22 + 0x18) = *(undefined4 *)(param_1 + 0x1084);
    *(undefined4 *)(iVar22 + 0x1c) = *(undefined4 *)(param_1 + 0x108c);
    *(undefined4 *)(iVar22 + 0x28) = *(undefined4 *)(param_1 + 0x10ac);
    *(undefined4 *)(iVar22 + 0x2c) = *(undefined4 *)(param_1 + 0x10b4);
    return 0;
  }
  return 0;
code_r0x0011e680:
  psVar37 = psVar37 + 0x14;
  local_f8 = local_f8 + 1;
  local_ec = local_ec + 2;
  piVar59 = piVar59 + 0x28;
  if (*(uint *)(&DAT_00030704 + param_1) <= local_f8) goto LAB_0011bd78;
  goto LAB_0011e4de;
code_r0x0011e3ce:
  piVar35 = piVar35 + 10;
  local_ec = local_ec + 1;
  local_f8 = local_f8 + 2;
  psVar58 = psVar58 + 0x50;
  if (*(uint *)(&DAT_00030704 + param_1) <= local_ec) goto LAB_0011bd78;
  goto LAB_0011e234;
}
