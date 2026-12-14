// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00340694、memset、software_udf、av_log、FUN_0025f144，使用字符串 "maxband %d too large "，并访问全局量 DAT_004a0819，按多分支选择处理路径。
// 名称：FUN_0025ffac
// 地址：0x25ffac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0025ffac(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int *piVar9;
  int *piVar8;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  int *piVar28;
  uint uVar29;
  uint *puVar30;
  uint *puVar31;
  int iVar32;
  undefined *puVar33;
  int iVar34;
  uint local_94;
  int local_90;
  int *local_8c;
  int *local_88;
  uint *local_84;
  int local_7c;
  int local_68;
  uint local_64;
  uint local_44;
  int local_40;
  uint local_3c;

  puVar31 = *(uint **)(param_4 + 0x18);
  local_68 = *(int *)(param_4 + 0x1c);
  iVar26 = *(int *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 0x4c) = 0x480;
  iVar6 = FUN_00340694(param_1,param_2,0);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = *(int *)(iVar26 + 0x2bd0);
  if (iVar6 == 0) {
    local_3c = local_68 * 8;
    memset((void *)(iVar26 + 2000),0,0x2400);
    *(undefined4 *)(iVar26 + 0x4c) = 0;
    if (local_3c < 0x7ffffff8 && puVar31 != (uint *)0x0) {
      local_64 = local_3c + 8;
    }
    else {
      local_64 = 8;
      puVar31 = (uint *)0x0;
      local_3c = 0;
    }
    local_90 = *(int *)(iVar26 + 0x44);
    iVar13 = local_90 + 1;
    uVar18 = (uint)(byte)(&DAT_004a0819)[local_90];
    if (uVar18 == 0) {
      if (iVar13 < 0) {
        local_94 = 0;
        goto LAB_00260e6c;
      }
      *(undefined4 *)(iVar26 + 0x48) = 0;
      local_40 = -1;
      uVar7 = 0;
      local_94 = 0;
      goto LAB_002602da;
    }
    if (uVar18 - 1 == 0) {
      uVar7 = 0;
      local_94 = 0;
    }
    else {
      uVar7 = uVar18 - 1;
      if ((int)uVar7 < 0x1a) {
        uVar11 = *puVar31;
        if (local_64 <= uVar7) {
          uVar7 = local_64;
        }
        local_94 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) >> (0x20 - (uVar18 - 1) & 0xff);
      }
      else {
        uVar18 = uVar18 - 0x11;
        uVar11 = local_64;
        if (0xf < local_64) {
          uVar11 = 0x10;
        }
        uVar15 = *(uint *)((int)puVar31 + (uVar11 >> 3));
        uVar7 = uVar11 + uVar18;
        if (local_64 <= uVar11 + uVar18) {
          uVar7 = local_64;
        }
        local_94 = ((*puVar31 << 0x18 | (*puVar31 >> 8 & 0xff) << 0x10) >> 0x10) << (uVar18 & 0xff)
                   | (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) >> (0x20 - uVar18 & 0xff);
      }
    }
    if ((*(uint *)(&DAT_004a0a28 + iVar13 * 4) <= local_94) &&
       (local_94 = (((uint)*(byte *)((int)puVar31 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7 |
                   local_94 << 1) - *(uint *)(&DAT_004a0a28 + iVar13 * 4),
       (int)uVar7 < (int)local_64)) {
      uVar7 = uVar7 + 1;
    }
  }
  else {
    local_3c = local_68 * 8;
    if (0x7ffffff7 < local_3c || puVar31 == (uint *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x260e8a);
      (*pcVar1)();
    }
    local_64 = local_3c + 8;
    uVar7 = *puVar31;
    uVar18 = *(uint *)(iVar26 + 0x4c) & 7;
    uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << uVar18) >> 0x17;
    iVar22 = (int)*(short *)(DAT_007cfecc + uVar7 * 4);
    iVar13 = (int)*(short *)(DAT_007cfecc + uVar7 * 4 + 2);
    if (iVar13 < 0) {
      uVar18 = uVar18 + 9;
      if (local_64 <= uVar18) {
        uVar18 = local_64;
      }
      uVar7 = *(uint *)((int)puVar31 + (uVar18 >> 3));
      iVar13 = iVar22 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar18 & 7)) >> (iVar13 + 0x20U & 0xff));
      iVar22 = (int)*(short *)(DAT_007cfecc + iVar13 * 4);
      iVar13 = (int)*(short *)(DAT_007cfecc + iVar13 * 4 + 2);
    }
    local_94 = *(int *)(iVar26 + 0x48) + iVar22;
    uVar7 = local_64;
    if (uVar18 + iVar13 <= local_64) {
      uVar7 = uVar18 + iVar13;
    }
    if (0x20 < (int)local_94) {
      local_94 = local_94 - 0x21;
    }
    local_90 = *(int *)(iVar26 + 0x44);
    iVar13 = local_90 + 1;
  }
  if (iVar13 < (int)local_94) {
LAB_00260e6c:
    av_log(param_1,0x10,"maxband %d too large\n",local_94);
    return -0x41444e49;
  }
  *(uint *)(iVar26 + 0x48) = local_94;
  if (local_94 == 0) {
    local_40 = -1;
  }
  else {
    local_40 = local_94 - 1;
    if (-1 < local_40) {
      iVar22 = 0;
      iVar23 = 0;
      iVar13 = local_94 * 0x34 + iVar26;
      do {
        uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
        iVar14 = (&DAT_007d3c6c)[(uint)(2 < iVar23) * 4];
        uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                  uVar18 >> 0x18) << (uVar7 & 7)) >> 0x17;
        iVar32 = (int)*(short *)(iVar14 + uVar18 * 4);
        iVar19 = (int)*(short *)(iVar14 + uVar18 * 4 + 2);
        if (iVar19 < 0) {
          uVar7 = uVar7 + 9;
          if (local_64 <= uVar7) {
            uVar7 = local_64;
          }
          uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
          iVar19 = (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                     uVar18 >> 0x18) << (uVar7 & 7)) >> (iVar19 + 0x20U & 0xff)) + iVar32;
          iVar32 = (int)*(short *)(iVar14 + iVar19 * 4);
          iVar19 = (int)*(short *)(iVar14 + iVar19 * 4 + 2);
        }
        iVar23 = iVar23 + iVar32;
        uVar18 = uVar7 + iVar19;
        if (local_64 <= uVar7 + iVar19) {
          uVar18 = local_64;
        }
        if (0xf < iVar23) {
          iVar23 = iVar23 + -0x11;
        }
        *(int *)(iVar13 + 0x120) = iVar23;
        uVar7 = *(uint *)((int)puVar31 + (uVar18 >> 3));
        iVar19 = (&DAT_007d3c6c)[(uint)(2 < iVar22) * 4];
        uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar18 & 7)) >> 0x17;
        iVar32 = (int)*(short *)(iVar19 + uVar7 * 4);
        iVar14 = (int)*(short *)(iVar19 + uVar7 * 4 + 2);
        if (iVar14 < 0) {
          uVar18 = uVar18 + 9;
          if (local_64 <= uVar18) {
            uVar18 = local_64;
          }
          uVar7 = *(uint *)((int)puVar31 + (uVar18 >> 3));
          iVar14 = (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                     uVar7 >> 0x18) << (uVar18 & 7)) >> (iVar14 + 0x20U & 0xff)) + iVar32;
          iVar32 = (int)*(short *)(iVar19 + iVar14 * 4);
          iVar14 = (int)*(short *)(iVar19 + iVar14 * 4 + 2);
        }
        iVar22 = iVar22 + iVar32;
        iVar19 = iVar13 + -0x34;
        uVar7 = uVar18 + iVar14;
        if (local_64 <= uVar18 + iVar14) {
          uVar7 = local_64;
        }
        if (0xf < iVar22) {
          iVar22 = iVar22 + -0x11;
        }
        *(int *)(iVar13 + 0x124) = iVar22;
        iVar13 = iVar19;
      } while (iVar19 != iVar26);
    }
    if (*(int *)(iVar26 + 0x38) != 0) {
      if ((int)local_94 < 1) {
        uVar18 = 0;
      }
      else {
        uVar11 = 0;
        iVar13 = iVar26;
        do {
          if ((*(int *)(iVar13 + 0x154) != 0) || (*(int *)(iVar13 + 0x158) != 0)) {
            uVar11 = uVar11 + 1;
          }
          iVar13 = iVar13 + 0x34;
        } while (iVar13 != local_94 * 0x34 + iVar26);
        uVar15 = (uint)(byte)(&DAT_004a0818)[uVar11];
        uVar18 = 0;
        if (uVar15 != 0) {
          iVar13 = uVar15 - 1;
          if (iVar13 == 0) {
            uVar15 = 0;
            uVar24 = 0;
          }
          else {
            if (iVar13 < 0x1a) {
              uVar15 = iVar13 + uVar7;
              uVar18 = uVar7 & 7;
              uVar24 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              uVar7 = uVar15;
              if (local_64 <= uVar15) {
                uVar7 = local_64;
              }
              uVar15 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                         (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar18) >>
                       (0x20U - iVar13 & 0xff);
            }
            else {
              uVar15 = uVar15 - 0x11;
              uVar24 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              uVar29 = uVar7 & 7;
              uVar18 = uVar7 + 0x10;
              if (local_64 <= uVar7 + 0x10) {
                uVar18 = local_64;
              }
              uVar20 = *(uint *)((int)puVar31 + (uVar18 >> 3));
              uVar7 = uVar18 + uVar15;
              if (local_64 <= uVar18 + uVar15) {
                uVar7 = local_64;
              }
              uVar15 = (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                          (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar29) >> 0x10) <<
                       (uVar15 & 0xff) |
                       ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                         (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << (uVar18 & 7)) >>
                       (0x20 - uVar15 & 0xff);
            }
            uVar24 = uVar15 << 1;
          }
          if (*(uint *)(&DAT_004a0a28 + uVar11 * 4) <= uVar15) {
            uVar15 = (((uint)*(byte *)((int)puVar31 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7 |
                     uVar24) - *(uint *)(&DAT_004a0a28 + uVar11 * 4);
            if ((int)uVar7 < (int)local_64) {
              uVar7 = uVar7 + 1;
            }
            uVar24 = uVar15 * 2;
          }
          uVar18 = 0;
          if (uVar15 != 0 && uVar11 != uVar15) {
            uVar29 = uVar11 - uVar15;
            if ((int)uVar15 <= (int)(uVar11 - uVar15)) {
              uVar29 = uVar15;
            }
            iVar22 = uVar29 - 1;
            puVar33 = &DAT_004a1268 + iVar22 * 0x80;
            iVar13 = (byte)(&DAT_004a0818)[iVar22 * 0x21 + (uVar11 - 1)] - 1;
            if (iVar13 == 0) {
              uVar15 = 0;
            }
            else if (iVar13 < 0x1a) {
              uVar15 = iVar13 + uVar7;
              uVar18 = uVar7 & 7;
              uVar20 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              uVar7 = uVar15;
              if (local_64 <= uVar15) {
                uVar7 = local_64;
              }
              uVar15 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                         (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << uVar18) >>
                       (0x20U - iVar13 & 0xff);
            }
            else {
              uVar20 = (byte)(&DAT_004a0818)[iVar22 * 0x21 + (uVar11 - 1)] - 0x11;
              uVar15 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              uVar27 = uVar7 & 7;
              uVar18 = uVar7 + 0x10;
              if (local_64 <= uVar7 + 0x10) {
                uVar18 = local_64;
              }
              uVar17 = *(uint *)((int)puVar31 + (uVar18 >> 3));
              uVar7 = uVar18 + uVar20;
              if (local_64 <= uVar18 + uVar20) {
                uVar7 = local_64;
              }
              uVar15 = (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                          (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << uVar27) >> 0x10) <<
                       (uVar20 & 0xff) |
                       ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                         (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar18 & 7)) >>
                       (0x20 - uVar20 & 0xff);
            }
            if ((*(uint *)(&DAT_004a0a28 + (iVar22 * 0x21 + (uVar11 - 1)) * 4) <= uVar15) &&
               (uVar15 = (((uint)*(byte *)((int)puVar31 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7
                         | uVar15 << 1) -
                         *(uint *)(&DAT_004a0a28 + (iVar22 * 0x21 + (uVar11 - 1)) * 4),
               (int)uVar7 < (int)local_64)) {
              uVar7 = uVar7 + 1;
            }
            uVar18 = 0;
            uVar20 = uVar11;
            do {
              while( true ) {
                uVar20 = uVar20 - 1;
                if (uVar15 < *(uint *)(puVar33 + uVar20 * 4)) break;
                uVar29 = uVar29 - 1;
                uVar15 = uVar15 - *(uint *)(puVar33 + uVar20 * 4);
                puVar33 = puVar33 + -0x80;
                uVar18 = uVar18 | 1 << (uVar20 & 0xff);
                if ((int)uVar29 < 1) goto LAB_002602a8;
              }
            } while (0 < (int)uVar29);
          }
LAB_002602a8:
          if ((int)uVar11 < (int)uVar24) {
            uVar18 = ~uVar18;
          }
        }
      }
      if (-1 < local_40) {
        iVar13 = local_94 * 0x34 + iVar26;
        do {
          if ((*(int *)(iVar13 + 0x120) != 0) || (*(int *)(iVar13 + 0x124) != 0)) {
            uVar11 = uVar18 & 1;
            uVar18 = (int)uVar18 >> 1;
            *(uint *)(iVar13 + 0x11c) = uVar11;
          }
          iVar13 = iVar13 + -0x34;
        } while (iVar13 != iVar26);
      }
    }
  }
LAB_002602da:
  local_44 = local_68 * 8;
  if ((int)local_94 < local_90) {
    iVar13 = local_94 * 0x34 + iVar26;
    do {
      *(undefined4 *)(iVar13 + 0x154) = 0;
      *(undefined4 *)(iVar13 + 0x158) = 0;
      iVar13 = iVar13 + 0x34;
    } while (local_90 * 0x34 + iVar26 != iVar13);
  }
  if (iVar6 == 0) {
    puVar21 = (undefined4 *)(iVar26 + 0x4c);
    do {
      puVar21[0x21] = 1;
      puVar21 = puVar21 + 1;
      *puVar21 = 1;
    } while (puVar21 != (undefined4 *)(iVar26 + 0xcc));
  }
  if (0 < (int)local_94) {
    iVar6 = iVar26;
    do {
      if (*(int *)(iVar6 + 0x154) == 0) {
        if (*(int *)(iVar6 + 0x158) != 0) {
          uVar11 = 1;
          bVar5 = false;
          uVar18 = 0;
          goto LAB_00260344;
        }
      }
      else {
        bVar5 = true;
        uVar11 = (uint)(*(int *)(iVar6 + 0x158) != 0);
        uVar18 = uVar11;
LAB_00260344:
        uVar15 = *(uint *)((int)puVar31 + (uVar7 >> 3));
        uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                  uVar15 >> 0x18) << (uVar7 & 7)) >>
                 (0x20U - *(int *)(&DAT_007d17c0 + uVar18 * 0x10) & 0xff);
        uVar24 = (uint)*(short *)(*(int *)(&DAT_007d17c4 + uVar18 * 0x10) + uVar15 * 4);
        uVar7 = uVar7 + (int)*(short *)(*(int *)(&DAT_007d17c4 + uVar18 * 0x10) + uVar15 * 4 + 2);
        if (local_64 <= uVar7) {
          uVar7 = local_64;
        }
        if (bVar5) {
          *(int *)(iVar6 + 0x15c) = (int)uVar24 >> (uVar18 << 1);
        }
        if (uVar11 != 0) {
          *(uint *)(iVar6 + 0x160) = uVar24 & 3;
        }
      }
      iVar22 = DAT_007d1a14;
      iVar13 = DAT_007d1a04;
      iVar6 = iVar6 + 0x34;
    } while (local_94 * 0x34 + iVar26 != iVar6);
    piVar28 = (int *)(iVar26 + 0x15c);
    iVar6 = iVar26;
    do {
      piVar12 = piVar28 + -3;
      piVar8 = piVar28 + -2;
      iVar23 = iVar6;
      do {
        piVar9 = piVar8 + 1;
        if (*piVar8 != 0) {
          if (*(int *)(iVar23 + 0x50) == 0) {
            uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
            uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                      | uVar18 >> 0x18) << (uVar7 & 7)) >> 0x17;
            iVar14 = (int)*(short *)(iVar22 + uVar18 * 4);
            iVar19 = (int)*(short *)(iVar22 + uVar18 * 4 + 2);
            if (iVar19 < 0) {
              uVar7 = uVar7 + 9;
              if (local_64 <= uVar7) {
                uVar7 = local_64;
              }
              uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              iVar19 = iVar14 + (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                   (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar7 & 7)) >>
                                (iVar19 + 0x20U & 0xff));
              iVar14 = (int)*(short *)(iVar22 + iVar19 * 4);
              iVar19 = (int)*(short *)(iVar22 + iVar19 * 4 + 2);
            }
            uVar7 = iVar19 + uVar7;
            if (local_64 <= uVar7) {
              uVar7 = local_64;
            }
            if (iVar14 == 0x40) {
              uVar15 = uVar7 & 7;
              uVar18 = uVar7 + 6;
              uVar11 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              uVar7 = uVar18;
              if (local_64 <= uVar18) {
                uVar7 = local_64;
              }
              iVar14 = (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                          (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << uVar15) >> 0x1a) + 0x40;
            }
            iVar14 = ((piVar12[7] + iVar14) - 0x19U & 0x7f) - 6;
            piVar12[5] = iVar14;
          }
          else {
            uVar15 = uVar7 & 7;
            uVar11 = uVar7 + 7;
            uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
            uVar7 = uVar11;
            if (local_64 <= uVar11) {
              uVar7 = local_64;
            }
            piVar12[5] = (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                            (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar15) >> 0x19) - 6;
            *(undefined4 *)(iVar23 + 0x50) = 0;
            iVar14 = piVar12[5];
          }
          uVar18 = piVar8[2];
          if ((uVar18 & 2) == 0) {
            uVar11 = *(uint *)((int)puVar31 + (uVar7 >> 3));
            uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                      | uVar11 >> 0x18) << (uVar7 & 7)) >> 0x17;
            iVar19 = (int)*(short *)(iVar13 + uVar11 * 4);
            iVar32 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
            if (iVar32 < 0) {
              uVar7 = uVar7 + 9;
              if (local_64 <= uVar7) {
                uVar7 = local_64;
              }
              uVar11 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              iVar32 = iVar19 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                   (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar7 & 7)) >>
                                (iVar32 + 0x20U & 0xff));
              iVar19 = (int)*(short *)(iVar13 + iVar32 * 4);
              iVar32 = (int)*(short *)(iVar13 + iVar32 * 4 + 2);
            }
            uVar7 = iVar32 + uVar7;
            if (local_64 <= uVar7) {
              uVar7 = local_64;
            }
            if (iVar19 == 0x1f) {
              uVar24 = uVar7 & 7;
              uVar11 = uVar7 + 6;
              uVar15 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              uVar7 = uVar11;
              if (local_64 <= uVar11) {
                uVar7 = local_64;
              }
              iVar19 = (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                          (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << uVar24) >> 0x1a) + 0x40;
            }
            iVar14 = ((iVar14 + iVar19) - 0x19U & 0x7f) - 6;
            piVar12[6] = iVar14;
          }
          else {
            piVar12[6] = iVar14;
          }
          if ((uVar18 & 1) == 0) {
            uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
            uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                      | uVar18 >> 0x18) << (uVar7 & 7)) >> 0x17;
            iVar19 = (int)*(short *)(iVar13 + uVar18 * 4);
            iVar32 = (int)*(short *)(iVar13 + uVar18 * 4 + 2);
            if (iVar32 < 0) {
              uVar7 = uVar7 + 9;
              if (local_64 <= uVar7) {
                uVar7 = local_64;
              }
              uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              iVar32 = iVar19 + (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                   (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar7 & 7)) >>
                                (iVar32 + 0x20U & 0xff));
              iVar19 = (int)*(short *)(iVar13 + iVar32 * 4);
              iVar32 = (int)*(short *)(iVar13 + iVar32 * 4 + 2);
            }
            uVar7 = iVar32 + uVar7;
            if (local_64 <= uVar7) {
              uVar7 = local_64;
            }
            if (iVar19 == 0x1f) {
              uVar15 = uVar7 & 7;
              uVar18 = uVar7 + 6;
              uVar11 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              uVar7 = uVar18;
              if (local_64 <= uVar18) {
                uVar7 = local_64;
              }
              iVar19 = (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                          (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << uVar15) >> 0x1a) + 0x40;
            }
            piVar12[7] = ((iVar14 + iVar19) - 0x19U & 0x7f) - 6;
          }
          else {
            piVar12[7] = iVar14;
          }
        }
        iVar19 = DAT_007d0f84;
        iVar14 = DAT_007d0754;
        piVar12 = piVar12 + 3;
        iVar23 = iVar23 + 0x80;
        piVar8 = piVar9;
      } while (piVar28 != piVar9);
      iVar6 = iVar6 + 4;
      piVar28 = piVar28 + 0xd;
    } while (iVar26 + local_94 * 4 != iVar6);
    local_88 = (int *)(iVar26 + 0x154);
    local_7c = 0;
    local_84 = (uint *)(iVar26 + 0x85c);
    do {
      iVar6 = local_7c + 0x24;
      local_8c = local_88;
      local_90 = 0;
      puVar30 = local_84;
      do {
        iVar13 = *local_8c;
        switch(iVar13) {
        case 0:
          break;
        case 1:
          puVar10 = puVar30 + -0x12;
          iVar13 = local_7c;
          do {
            uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
            uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                      | uVar18 >> 0x18) << (uVar7 & 7)) >> 0x17;
            iVar23 = (int)*(short *)(iVar14 + uVar18 * 4);
            iVar22 = (int)*(short *)(iVar14 + uVar18 * 4 + 2);
            if (iVar22 < 0) {
              uVar7 = uVar7 + 9;
              if (local_64 <= uVar7) {
                uVar7 = local_64;
              }
              uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              iVar22 = (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                          (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar7 & 7)) >>
                       (iVar22 + 0x20U & 0xff)) + iVar23;
              iVar23 = (int)*(short *)(iVar14 + iVar22 * 4);
              iVar22 = (int)*(short *)(iVar14 + iVar22 * 4 + 2);
            }
            uVar7 = iVar22 + uVar7;
            if (local_64 <= uVar7) {
              uVar7 = local_64;
            }
            uVar18 = 0;
            if (iVar23 != 0 && iVar23 != 0x12) {
              iVar22 = 0x12 - iVar23;
              if (iVar23 <= 0x12 - iVar23) {
                iVar22 = iVar23;
              }
              iVar32 = iVar22 + -1;
              puVar33 = &DAT_004a1268 + iVar32 * 0x80;
              iVar16 = (byte)(&DAT_004a0829)[iVar32 * 0x21] - 1;
              if (iVar16 == 0) {
                uVar11 = 0;
              }
              else if (iVar16 < 0x1a) {
                uVar11 = uVar7 & 7;
                uVar15 = uVar7 + iVar16;
                uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
                uVar7 = uVar15;
                if (local_64 <= uVar15) {
                  uVar7 = local_64;
                }
                uVar11 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                           (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar11) >>
                         (0x20U - iVar16 & 0xff);
              }
              else {
                uVar11 = uVar7 & 7;
                uVar15 = *(uint *)((int)puVar31 + (uVar7 >> 3));
                uVar24 = (byte)(&DAT_004a0829)[iVar32 * 0x21] - 0x11;
                uVar18 = uVar7 + 0x10;
                if (local_64 <= uVar7 + 0x10) {
                  uVar18 = local_64;
                }
                uVar29 = *(uint *)((int)puVar31 + (uVar18 >> 3));
                uVar7 = uVar18 + uVar24;
                if (local_64 <= uVar18 + uVar24) {
                  uVar7 = local_64;
                }
                uVar11 = (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                            (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << uVar11) >> 0x10) <<
                         (uVar24 & 0xff) |
                         ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                           (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar18 & 7)) >>
                         (0x20 - uVar24 & 0xff);
              }
              if (*(uint *)(&DAT_004a0a6c + iVar32 * 0x84) <= uVar11) {
                uVar15 = uVar7 >> 3;
                uVar18 = uVar7 & 7;
                if ((int)uVar7 < (int)local_64) {
                  uVar7 = uVar7 + 1;
                }
                uVar11 = (uVar11 << 1 |
                         ((uint)*(byte *)((int)puVar31 + uVar15) << uVar18 & 0xff) >> 7) -
                         *(uint *)(&DAT_004a0a6c + iVar32 * 0x84);
              }
              uVar18 = 0;
              uVar15 = 0x12;
              do {
                uVar15 = uVar15 - 1;
                uVar24 = *(uint *)(puVar33 + uVar15 * 4);
                if (uVar24 <= uVar11) {
                  do {
                    iVar22 = iVar22 + -1;
                    uVar11 = uVar11 - uVar24;
                    puVar33 = puVar33 + -0x80;
                    uVar18 = uVar18 | 1 << (uVar15 & 0xff);
                    if (iVar22 < 1) goto LAB_0026067e;
                    uVar15 = uVar15 - 1;
                    uVar24 = *(uint *)(puVar33 + uVar15 * 4);
                  } while (uVar24 <= uVar11);
                }
              } while (0 < iVar22);
            }
LAB_0026067e:
            puVar25 = puVar10 + -0x12;
            if (0x12 < iVar23 * 2) {
              uVar18 = ~uVar18;
            }
            do {
              uVar11 = 0;
              if ((uVar18 & 0x20000) != 0) {
                uVar15 = uVar7 >> 3;
                uVar11 = uVar7 & 7;
                if ((int)uVar7 < (int)local_64) {
                  uVar7 = uVar7 + 1;
                }
                uVar11 = ((int)(((uint)*(byte *)((int)puVar31 + uVar15) << uVar11) << 0x18) >> 0x1f)
                         * -2 - 1;
              }
              puVar25 = puVar25 + 1;
              *puVar25 = uVar11;
              uVar18 = uVar18 << 1;
            } while (puVar10 != puVar25);
            iVar13 = iVar13 + 0x12;
            puVar10 = puVar10 + 0x12;
          } while (iVar13 != iVar6);
          break;
        case 2:
          iVar13 = 6;
          puVar10 = puVar30 + -0x217;
          do {
            uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
            iVar23 = (&DAT_007d3c8c)[(uint)(3 < iVar13) * 4];
            uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                      | uVar18 >> 0x18) << (uVar7 & 7)) >> 0x17;
            iVar32 = (int)*(short *)(iVar23 + uVar18 * 4);
            iVar22 = (int)*(short *)(iVar23 + uVar18 * 4 + 2);
            if (iVar22 < 0) {
              uVar7 = uVar7 + 9;
              if (local_64 <= uVar7) {
                uVar7 = local_64;
              }
              uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              iVar22 = iVar32 + (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                   (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar7 & 7)) >>
                                (iVar22 + 0x20U & 0xff));
              iVar32 = (int)*(short *)(iVar23 + iVar22 * 4);
              iVar22 = (int)*(short *)(iVar23 + iVar22 * 4 + 2);
            }
            uVar7 = uVar7 + iVar22;
            puVar25 = puVar10 + 3;
            cVar2 = (&DAT_004a1ae8)[iVar32];
            if (local_64 <= uVar7) {
              uVar7 = local_64;
            }
            cVar3 = (&DAT_004a1b68)[iVar32];
            puVar10[500] = (int)(char)(&DAT_004a1a68)[iVar32];
            puVar10[0x1f5] = (int)cVar2;
            puVar10[0x1f6] = (int)cVar3;
            iVar13 = (int)(char)(&DAT_004a1be8)[iVar32] + (iVar13 >> 1);
            puVar10 = puVar25;
          } while (puVar30 + -499 != puVar25);
          break;
        case 3:
        case 4:
          iVar22 = *(int *)(&DAT_007d2c3c + (iVar13 + -3) * 0x10);
          iVar13 = *(int *)(&DAT_004a1c68 + (iVar13 + -3) * 4);
          puVar10 = puVar30 + -0x217;
          do {
            while( true ) {
              uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar7 & 7)) >> 0x17;
              iVar32 = (int)*(short *)(iVar22 + uVar18 * 4);
              iVar23 = (int)*(short *)(iVar22 + uVar18 * 4 + 2);
              if (iVar23 < 0) {
                uVar7 = uVar7 + 9;
                if (local_64 <= uVar7) {
                  uVar7 = local_64;
                }
                uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
                iVar23 = iVar32 + (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                                     (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar7 & 7))
                                  >> (iVar23 + 0x20U & 0xff));
                iVar32 = (int)*(short *)(iVar22 + iVar23 * 4);
                iVar23 = (int)*(short *)(iVar22 + iVar23 * 4 + 2);
              }
              uVar7 = uVar7 + iVar23;
              uVar18 = iVar32 + iVar13;
              puVar10[0x1f5] = (int)uVar18 >> 4;
              if (local_64 <= uVar7) {
                uVar7 = local_64;
              }
              if (-1 < (int)(uVar18 * 0x10000000)) break;
              puVar25 = puVar10 + 2;
              puVar10[500] = uVar18 | 0xfffffff0;
              puVar10 = puVar25;
              if (puVar25 == puVar30 + -499) goto switchD_002607fa_caseD_0;
            }
            puVar25 = puVar10 + 2;
            puVar10[500] = uVar18 & 0xf;
            puVar10 = puVar25;
          } while (puVar25 != puVar30 + -499);
          break;
        case 5:
        case 6:
        case 7:
        case 8:
          puVar10 = puVar30 + -0x24;
          uVar11 = *(uint *)(&DAT_004a1c70 + iVar13 * 4);
          iVar22 = (iVar13 + -5) * 2;
          iVar13 = *(int *)(&DAT_004a1c94 + (iVar13 + -5) * 4);
          uVar18 = uVar11 << 1;
          do {
            while( true ) {
              iVar23 = iVar22;
              if (uVar11 < uVar18) {
                iVar23 = iVar22 + 1;
              }
              uVar15 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              iVar32 = *(int *)(&DAT_007d3cac + iVar23 * 0x10);
              uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                         (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar7 & 7)) >>
                       (0x20U - *(int *)(&DAT_007d3ca8 + iVar23 * 0x10) & 0xff);
              iVar16 = (int)*(short *)(iVar32 + uVar15 * 4);
              iVar34 = (int)*(short *)(iVar32 + uVar15 * 4 + 2);
              if (iVar34 < 0) break;
              uVar7 = uVar7 + iVar34;
              uVar15 = iVar16 + iVar13;
              puVar10 = puVar10 + 1;
              *puVar10 = uVar15;
              if (local_64 <= uVar7) {
                uVar7 = local_64;
              }
              uVar18 = ((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) + ((int)uVar18 >> 1)
              ;
              if (puVar10 == puVar30) goto switchD_002607fa_caseD_0;
            }
            uVar7 = uVar7 + *(int *)(&DAT_007d3ca8 + iVar23 * 0x10);
            if (local_64 <= uVar7) {
              uVar7 = local_64;
            }
            uVar15 = *(uint *)((int)puVar31 + (uVar7 >> 3));
            iVar16 = (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                       | uVar15 >> 0x18) << (uVar7 & 7)) >> (iVar34 + 0x20U & 0xff)) + iVar16;
            sVar4 = *(short *)(iVar32 + iVar16 * 4 + 2);
            uVar15 = *(short *)(iVar32 + iVar16 * 4) + iVar13;
            puVar10 = puVar10 + 1;
            *puVar10 = uVar15;
            uVar7 = uVar7 + (int)sVar4;
            uVar18 = ((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) + ((int)uVar18 >> 1);
            if (local_64 <= uVar7) {
              uVar7 = local_64;
            }
          } while (puVar10 != puVar30);
          break;
        case -1:
          puVar10 = puVar30 + -0x24;
          iVar13 = iVar26 + 0x2be0;
          uVar18 = *(uint *)(iVar26 + 0x2ce0);
          uVar11 = uVar18 + 0x24;
          do {
            uVar24 = uVar18 - 0x18;
            uVar15 = uVar18 - 0x37;
            uVar29 = uVar18 & 0x3f;
            uVar18 = uVar18 + 1;
            uVar15 = *(int *)(iVar13 + (uVar24 & 0x3f) * 4) + *(int *)(iVar13 + (uVar15 & 0x3f) * 4)
            ;
            *(uint *)(iVar13 + uVar29 * 4) = uVar15;
            puVar10 = puVar10 + 1;
            *puVar10 = (uVar15 & 0x3fc) - 0x1fe;
          } while (uVar18 != uVar11);
          *(uint *)(iVar26 + 0x2ce0) = uVar18;
          break;
        default:
          puVar10 = puVar30 + -0x24;
          do {
            while( true ) {
              uVar18 = *(uint *)((int)puVar31 + (uVar7 >> 3));
              uVar11 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar7 & 7)) >> 0x17;
              uVar18 = (uint)*(short *)(iVar19 + uVar11 * 4);
              iVar22 = (int)*(short *)(iVar19 + uVar11 * 4 + 2);
              if (iVar22 < 0) {
                uVar7 = uVar7 + 9;
                if (local_64 <= uVar7) {
                  uVar7 = local_64;
                }
                uVar11 = *(uint *)((int)puVar31 + (uVar7 >> 3));
                iVar22 = (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                            (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar7 & 7)) >>
                         (iVar22 + 0x20U & 0xff)) + uVar18;
                uVar18 = (uint)*(short *)(iVar19 + iVar22 * 4);
                iVar22 = (int)*(short *)(iVar19 + iVar22 * 4 + 2);
              }
              uVar7 = uVar7 + iVar22;
              if (local_64 <= uVar7) {
                uVar7 = local_64;
              }
              if (iVar13 != 9) break;
              puVar10[1] = uVar18;
              puVar10 = puVar10 + 1;
              *puVar10 = uVar18 - 0x7f;
              if (puVar10 == puVar30) goto switchD_002607fa_caseD_0;
            }
            uVar18 = uVar18 << (iVar13 - 9U & 0xff);
            uVar15 = uVar7 & 7;
            uVar11 = uVar7 + (iVar13 - 9U);
            puVar10[1] = uVar18;
            uVar24 = *(uint *)((int)puVar31 + (uVar7 >> 3));
            uVar7 = uVar11;
            if (local_64 <= uVar11) {
              uVar7 = local_64;
            }
            uVar18 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8
                      | uVar24 >> 0x18) << uVar15) >> (0x29U - iVar13 & 0xff) | uVar18;
            puVar10[1] = uVar18;
            puVar10 = puVar10 + 1;
            *puVar10 = uVar18 - ((1 << (iVar13 - 2U & 0xff)) + -1);
          } while (puVar10 != puVar30);
        }
switchD_002607fa_caseD_0:
        puVar30 = puVar30 + 0x480;
        local_90 = local_90 + 0x480;
        local_8c = local_8c + 1;
      } while (local_90 != 0x900);
      local_88 = local_88 + 0xd;
      local_84 = local_84 + 0x24;
      local_7c = iVar6;
    } while (iVar6 != local_94 * 0x24);
  }
  FUN_0025f144(iVar26,local_40,*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_1 + 0x1a0));
  iVar6 = *(int *)(iVar26 + 0x2bd0) + 1;
  *(int *)(iVar26 + 0x2bd0) = iVar6;
  if (7 < (int)(local_3c - uVar7)) {
    local_44 = uVar7;
  }
  *(uint *)(iVar26 + 0x4c) = local_44;
  if (*(int *)(iVar26 + 0x2bd4) <= iVar6) {
    *(undefined4 *)(iVar26 + 0x2bd0) = 0;
  }
  *param_3 = 1;
  if (*(int *)(iVar26 + 0x2bd0) != 0) {
    local_68 = *(int *)(iVar26 + 0x4c) >> 3;
  }
  return local_68;
}
