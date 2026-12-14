// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000626ac、av_log，使用字符串 "iid_mode %d is reserved. "，并访问全局量 LAB_00063494，根据条件分支处理。
// 名称：FUN_00062f90
// 地址：0x62f90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00062f90(undefined4 param_1,int *param_2,undefined4 *param_3,int param_4)

{
  sbyte sVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  char *pcVar22;
  uint uVar23;
  int iVar24;
  undefined4 uVar25;
  uint uVar26;
  int iVar27;
  undefined4 uVar28;
  uint uVar29;
  uint *puVar30;
  uint uVar31;
  int iVar32;
  char *pcVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *local_80;
  char *local_7c;
  int local_78;
  void *local_70;
  char *local_60;
  char *local_5c;
  int local_3c;
  int iStack_38;
  uint local_34;
  int iStack_30;
  uint local_2c;

  iVar4 = *param_2;
  iStack_38 = param_2[1];
  uVar10 = param_2[2];
  iStack_30 = param_2[3];
  uVar23 = uVar10 & 7;
  uVar29 = param_2[4];
  puVar30 = (uint *)(iVar4 + (uVar10 >> 3));
  iVar5 = ((uint)*(byte *)(iVar4 + (uVar10 >> 3)) << uVar23) << 0x18;
  if ((int)uVar10 < (int)uVar29) {
    local_34 = uVar10 + 1;
    uVar23 = local_34 & 7;
    puVar30 = (uint *)(iVar4 + (local_34 >> 3));
    if (iVar5 < 0) {
      uVar26 = -((int)(((uint)*(byte *)(iVar4 + (local_34 >> 3)) << uVar23) << 0x18) >> 0x1f);
      if ((int)uVar29 <= (int)local_34) goto LAB_00063494;
      param_3[1] = uVar26;
      local_34 = uVar10 + 2;
      uVar23 = local_34 & 7;
      puVar30 = (uint *)(iVar4 + (local_34 >> 3));
      goto joined_r0x0006349c;
    }
LAB_00063074:
    uVar26 = param_3[1];
    uVar16 = local_34;
  }
  else {
    local_34 = uVar10;
    if (-1 < iVar5) goto LAB_00063074;
    uVar26 = ((uint)(byte)*puVar30 << uVar23 & 0xff) >> 7;
LAB_00063494:
    param_3[1] = uVar26;
joined_r0x0006349c:
    if (uVar26 != 0) {
      uVar16 = *puVar30;
      local_34 = local_34 + 3;
      if (uVar29 <= local_34) {
        local_34 = uVar29;
      }
      uVar23 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
               uVar16 >> 0x18) << uVar23;
      local_7c = (char *)(uVar23 >> 0x1d);
      if (0xbfffffff < uVar23) {
        pcVar15 = "iid_mode %d is reserved.\n";
        goto LAB_00063c64;
      }
      puVar30 = (uint *)(iVar4 + (local_34 >> 3));
      cVar3 = (&DAT_003ea3ec)[(int)local_7c];
      uVar16 = (uint)local_7c;
      if (local_7c < 3) {
        uVar16 = 0;
      }
      cVar2 = (&DAT_003ea3f4)[(int)local_7c];
      if (2 < local_7c) {
        uVar16 = 1;
      }
      uVar23 = local_34 & 7;
      param_3[2] = uVar16;
      param_3[3] = (int)cVar3;
      param_3[4] = (int)cVar2;
    }
    uVar16 = local_34;
    if ((int)local_34 < (int)uVar29) {
      uVar16 = local_34 + 1;
    }
    uVar31 = local_34;
    if ((int)local_34 < (int)uVar29) {
      uVar31 = uVar16;
    }
    iVar19 = -((int)(((uint)(byte)*puVar30 << uVar23) << 0x18) >> 0x1f);
    if ((int)local_34 < (int)uVar29) {
      uVar23 = uVar16 & 7;
      puVar30 = (uint *)(iVar4 + (uVar16 >> 3));
    }
    param_3[5] = iVar19;
    if (iVar19 != 0) {
      uVar20 = *puVar30;
      uVar31 = uVar16 + 3;
      if (uVar29 <= uVar16 + 3) {
        uVar31 = uVar29;
      }
      local_7c = (char *)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                            (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << uVar23) >> 0x1d);
      param_3[6] = local_7c;
      if (5 < local_7c) {
        pcVar15 = "icc_mode %d is reserved.\n";
        local_34 = uVar31;
        goto LAB_00063c64;
      }
      puVar30 = (uint *)(iVar4 + (uVar31 >> 3));
      uVar23 = uVar31 & 7;
      param_3[7] = (int)(char)(&DAT_003ea3ec)[(int)local_7c];
      uVar16 = uVar31;
    }
    if ((int)uVar31 < (int)uVar29) {
      uVar16 = uVar16 + 1;
    }
    uVar20 = (uint)(byte)*puVar30 << uVar23;
    local_34 = uVar31;
    if ((int)uVar31 < (int)uVar29) {
      local_34 = uVar16;
    }
    if ((int)uVar31 < (int)uVar29) {
      uVar23 = uVar16 & 7;
      puVar30 = (uint *)(iVar4 + (uVar16 >> 3));
    }
    param_3[8] = (uVar20 & 0xff) >> 7;
  }
  uVar31 = *puVar30;
  if ((int)local_34 < (int)uVar29) {
    uVar16 = uVar16 + 1;
  }
  if ((int)local_34 < (int)uVar29) {
    puVar30 = (uint *)(iVar4 + (uVar16 >> 3));
  }
  iVar19 = (int)(((uint)(byte)uVar31 << uVar23) << 0x18) >> 0x1f;
  iVar17 = -iVar19;
  if ((int)local_34 < (int)uVar29) {
    uVar23 = uVar16 & 7;
  }
  param_3[10] = param_3[0xb];
  param_3[9] = iVar17;
  uVar31 = *puVar30;
  local_34 = uVar16 + 2;
  if (uVar29 <= uVar16 + 2) {
    local_34 = uVar29;
  }
  param_3[0xd] = 0xffffffff;
  iVar19 = (int)(char)(&UNK_003ea3fc)
                      [iVar19 * -4 +
                       (((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                          (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) << uVar23) >> 0x1e)];
  param_3[0xb] = iVar19;
  local_3c = iVar4;
  local_2c = uVar29;
  if (iVar17 == 0) {
    if (iVar19 < 1) goto LAB_00063b4c;
    sVar1 = (&DAT_0045cc60)[iVar19];
    param_3[0xe] = (0x20 >> sVar1) + -1;
    if ((((iVar19 == 1) || (param_3[0xf] = (0x40 >> sVar1) + -1, iVar19 == 2)) ||
        (param_3[0x10] = (0x60 >> sVar1) + -1, iVar19 == 3)) ||
       (param_3[0x11] = (0x80 >> sVar1) + -1, iVar19 == 4)) goto LAB_000631a6;
    param_3[0x12] = (0xa0 >> sVar1) + -1;
    if (uVar26 != 0) goto LAB_000631ac;
LAB_000633c8:
    memset(param_3 + 0x13,0,0xaa);
    iVar17 = param_3[5];
joined_r0x00063514:
    if (iVar17 == 0) goto LAB_000633e2;
    local_60 = (char *)(param_3 + 0x13);
    if (iVar19 < 1) goto LAB_000633ee;
    pbVar21 = (byte *)((int)param_3 + 0xf6);
    local_78 = 0;
    local_80 = pbVar21;
    do {
      uVar23 = local_34 >> 3;
      uVar26 = local_34 & 7;
      if ((int)local_34 < (int)uVar29) {
        local_34 = local_34 + 1;
      }
      iVar11 = param_3[7];
      iVar17 = -((int)(((uint)*(byte *)(iVar4 + uVar23) << uVar26) << 0x18) >> 0x1f);
      iVar19 = *(int *)(&DAT_005d7064 + (iVar17 + 4) * 0x10);
      if (iVar17 == 0) {
        if (0 < iVar11) {
          iVar17 = 0;
          pbVar18 = local_80;
          pbVar35 = local_80;
          do {
            uVar26 = local_34 + 9;
            uVar23 = *(uint *)(iVar4 + (local_34 >> 3));
            uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                      | uVar23 >> 0x18) << (local_34 & 7)) >> 0x17;
            iVar27 = (int)*(short *)(iVar19 + uVar23 * 4);
            iVar24 = (int)*(short *)(iVar19 + uVar23 * 4 + 2);
            if (iVar24 < 0) {
              local_34 = uVar26;
              if (uVar29 <= uVar26) {
                local_34 = uVar29;
              }
              uVar23 = local_34 - iVar24;
              uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
              iVar24 = (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                          (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (local_34 & 7)) >>
                       (iVar24 + 0x20U & 0xff)) + iVar27;
              iVar27 = (int)*(short *)(iVar19 + iVar24 * 4);
              iVar24 = (int)*(short *)(iVar19 + iVar24 * 4 + 2);
              if (iVar24 < 0) {
                local_34 = uVar23;
                if (uVar29 <= uVar23) {
                  local_34 = uVar29;
                }
                uVar23 = *(uint *)(iVar4 + (local_34 >> 3));
                iVar24 = (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                            (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (local_34 & 7)) >>
                         (iVar24 + 0x20U & 0xff)) + iVar27;
                iVar27 = (int)*(short *)(iVar19 + iVar24 * 4);
                iVar24 = (int)*(short *)(iVar19 + iVar24 * 4 + 2);
              }
            }
            local_34 = local_34 + iVar24;
            iVar17 = iVar17 + iVar27 + -7;
            pbVar34 = pbVar18 + 1;
            *pbVar18 = (byte)iVar17;
            if (uVar29 <= local_34) {
              local_34 = uVar29;
            }
            if (7 < *pbVar35) goto LAB_00063618;
            pbVar18 = pbVar34;
            pbVar35 = pbVar35 + 1;
          } while (pbVar34 != local_80 + iVar11);
        }
      }
      else {
        iVar17 = local_78;
        if (local_78 == 0) {
          iVar17 = param_3[10];
        }
        uVar23 = iVar17 - 1U & ~((int)(iVar17 - 1U) >> 0x1f);
        if (0 < iVar11) {
          pbVar35 = local_80 + -1;
          pbVar18 = pbVar21 + uVar23 * 0x22 + -1;
          pbVar34 = local_80;
          do {
            pbVar18 = pbVar18 + 1;
            uVar16 = local_34 + 9;
            uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
            uVar26 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8
                      | uVar26 >> 0x18) << (local_34 & 7)) >> 0x17;
            iVar24 = (int)*(short *)(iVar19 + uVar26 * 4);
            iVar17 = (int)*(short *)(iVar19 + uVar26 * 4 + 2);
            if (iVar17 < 0) {
              local_34 = uVar16;
              if (uVar29 <= uVar16) {
                local_34 = uVar29;
              }
              uVar16 = local_34 - iVar17;
              uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
              iVar17 = iVar24 + (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                   (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (local_34 & 7))
                                >> (iVar17 + 0x20U & 0xff));
              iVar24 = (int)*(short *)(iVar19 + iVar17 * 4);
              iVar17 = (int)*(short *)(iVar19 + iVar17 * 4 + 2);
              if (iVar17 < 0) {
                local_34 = uVar16;
                if (uVar29 <= uVar16) {
                  local_34 = uVar29;
                }
                uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
                iVar17 = (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                            (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (local_34 & 7)) >>
                         (iVar17 + 0x20U & 0xff)) + iVar24;
                iVar24 = (int)*(short *)(iVar19 + iVar17 * 4);
                iVar17 = (int)*(short *)(iVar19 + iVar17 * 4 + 2);
              }
            }
            local_34 = local_34 + iVar17;
            pbVar35 = pbVar35 + 1;
            *pbVar35 = (*pbVar18 + (char)iVar24) - 7;
            if (uVar29 <= local_34) {
              local_34 = uVar29;
            }
            if (7 < *pbVar34) goto LAB_00063618;
            pbVar34 = pbVar34 + 1;
          } while (pbVar18 != pbVar21 + iVar11 + -1 + uVar23 * 0x22);
        }
      }
      local_78 = local_78 + 1;
      local_80 = local_80 + 0x22;
    } while (local_78 < (int)param_3[0xb]);
    iVar19 = param_3[8];
  }
  else {
    if (0 < iVar19) {
      uVar16 = local_34 + 5;
      uVar23 = local_34 & 7;
      uVar31 = *(uint *)(iVar4 + (local_34 >> 3));
      local_34 = uVar16;
      if (uVar29 <= uVar16) {
        local_34 = uVar29;
      }
      param_3[0xe] = ((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 | (uVar31 >> 0x10 & 0xff) << 8
                      | uVar31 >> 0x18) << uVar23) >> 0x1b;
      if (iVar19 != 1) {
        uVar31 = local_34 + 5;
        uVar16 = local_34 & 7;
        uVar23 = *(uint *)(iVar4 + (local_34 >> 3));
        local_34 = uVar31;
        if (uVar29 <= uVar31) {
          local_34 = uVar29;
        }
        param_3[0xf] = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                         (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << uVar16) >> 0x1b;
        if (iVar19 != 2) {
          uVar23 = local_34 + 5;
          uVar31 = local_34 & 7;
          uVar16 = *(uint *)(iVar4 + (local_34 >> 3));
          local_34 = uVar23;
          if (uVar29 <= uVar23) {
            local_34 = uVar29;
          }
          param_3[0x10] =
               ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                uVar16 >> 0x18) << uVar31) >> 0x1b;
          if (iVar19 != 3) {
            uVar31 = local_34 + 5;
            uVar23 = local_34 & 7;
            uVar16 = *(uint *)(iVar4 + (local_34 >> 3));
            local_34 = uVar31;
            if (uVar29 <= uVar31) {
              local_34 = uVar29;
            }
            param_3[0x11] =
                 ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18) << uVar23) >> 0x1b;
            if (iVar19 != 4) {
              uVar23 = local_34 + 5;
              uVar31 = local_34 & 7;
              uVar16 = *(uint *)(iVar4 + (local_34 >> 3));
              local_34 = uVar23;
              if (uVar29 <= uVar23) {
                local_34 = uVar29;
              }
              param_3[0x12] =
                   ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                    uVar16 >> 0x18) << uVar31) >> 0x1b;
            }
          }
        }
      }
LAB_000631a6:
      if (uVar26 == 0) goto LAB_000633c8;
LAB_000631ac:
      local_5c = (char *)(param_3 + 0x13);
      iVar17 = param_3[2];
      local_78 = 0;
      local_7c = local_5c;
      do {
        uVar23 = local_34 >> 3;
        uVar26 = local_34 & 7;
        if ((int)local_34 < (int)uVar29) {
          local_34 = local_34 + 1;
        }
        iVar32 = param_3[3];
        iVar24 = -((int)(((uint)*(byte *)(iVar4 + uVar23) << uVar26) << 0x18) >> 0x1f);
        iVar27 = *(int *)(&DAT_003ea404 + ((short)iVar24 * 2 + iVar17) * 4);
        iVar11 = *(int *)(&DAT_005d7064 + iVar27 * 0x10);
        if (iVar24 == 0) {
          if (0 < iVar32) {
            cVar3 = (&DAT_003ea414)[iVar27];
            iVar19 = 0;
            pcVar15 = local_7c;
            pcVar22 = local_7c;
            do {
              uVar26 = local_34 + 9;
              uVar23 = *(uint *)(iVar4 + (local_34 >> 3));
              uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                         (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (local_34 & 7)) >> 0x17;
              iVar17 = (int)*(short *)(iVar11 + uVar23 * 4);
              iVar24 = (int)*(short *)(iVar11 + uVar23 * 4 + 2);
              if (iVar24 < 0) {
                local_34 = uVar26;
                if (uVar29 <= uVar26) {
                  local_34 = uVar29;
                }
                uVar26 = local_34 - iVar24;
                uVar23 = *(uint *)(iVar4 + (local_34 >> 3));
                iVar24 = iVar17 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                     (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) <<
                                   (local_34 & 7)) >> (iVar24 + 0x20U & 0xff));
                iVar17 = (int)*(short *)(iVar11 + iVar24 * 4);
                iVar24 = (int)*(short *)(iVar11 + iVar24 * 4 + 2);
                if (iVar24 < 0) {
                  local_34 = uVar26;
                  if (uVar29 <= uVar26) {
                    local_34 = uVar29;
                  }
                  uVar23 = *(uint *)(iVar4 + (local_34 >> 3));
                  iVar24 = iVar17 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                       (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) <<
                                     (local_34 & 7)) >> (iVar24 + 0x20U & 0xff));
                  iVar17 = (int)*(short *)(iVar11 + iVar24 * 4);
                  iVar24 = (int)*(short *)(iVar11 + iVar24 * 4 + 2);
                }
              }
              local_34 = local_34 + iVar24;
              iVar19 = iVar19 + (iVar17 - cVar3);
              pcVar33 = pcVar15 + 1;
              *pcVar15 = (char)iVar19;
              iVar17 = param_3[2];
              if (uVar29 <= local_34) {
                local_34 = uVar29;
              }
              uVar23 = (int)*pcVar22 >> 0x1f;
              if (iVar17 * 8 + 7 < (int)(((int)*pcVar22 ^ uVar23) - uVar23 & 0xff))
              goto LAB_000632ea;
              pcVar15 = pcVar33;
              pcVar22 = pcVar22 + 1;
            } while (pcVar33 != local_7c + iVar32);
            goto LAB_000634f0;
          }
        }
        else {
          iVar24 = local_78;
          if (local_78 == 0) {
            iVar24 = param_3[10];
          }
          uVar23 = iVar24 - 1U & ~((int)(iVar24 - 1U) >> 0x1f);
          if (0 < iVar32) {
            cVar3 = (&DAT_003ea414)[iVar27];
            pcVar22 = local_7c + -1;
            pcVar15 = local_5c + uVar23 * 0x22 + -1;
            pcVar33 = local_7c;
            do {
              pcVar15 = pcVar15 + 1;
              uVar16 = local_34 + 9;
              uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
              uVar26 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                         (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << (local_34 & 7)) >> 0x17;
              iVar17 = (int)*(short *)(iVar11 + uVar26 * 4);
              iVar19 = (int)*(short *)(iVar11 + uVar26 * 4 + 2);
              if (iVar19 < 0) {
                local_34 = uVar16;
                if (uVar29 <= uVar16) {
                  local_34 = uVar29;
                }
                uVar16 = local_34 - iVar19;
                uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
                iVar19 = iVar17 + (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                     (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) <<
                                   (local_34 & 7)) >> (iVar19 + 0x20U & 0xff));
                iVar17 = (int)*(short *)(iVar11 + iVar19 * 4);
                iVar19 = (int)*(short *)(iVar11 + iVar19 * 4 + 2);
                if (iVar19 < 0) {
                  local_34 = uVar16;
                  if (uVar29 <= uVar16) {
                    local_34 = uVar29;
                  }
                  uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
                  iVar19 = iVar17 + (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                       (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) <<
                                     (local_34 & 7)) >> (iVar19 + 0x20U & 0xff));
                  iVar17 = (int)*(short *)(iVar11 + iVar19 * 4);
                  iVar19 = (int)*(short *)(iVar11 + iVar19 * 4 + 2);
                }
              }
              local_34 = local_34 + iVar19;
              pcVar22 = pcVar22 + 1;
              *pcVar22 = (*pcVar15 + (char)iVar17) - cVar3;
              iVar17 = param_3[2];
              if (uVar29 <= local_34) {
                local_34 = uVar29;
              }
              uVar26 = (int)*pcVar33 >> 0x1f;
              if (iVar17 * 8 + 7 < (int)(((int)*pcVar33 ^ uVar26) - uVar26 & 0xff))
              goto LAB_000632ea;
              pcVar33 = pcVar33 + 1;
            } while (pcVar15 != local_5c + iVar32 + -1 + uVar23 * 0x22);
LAB_000634f0:
            iVar19 = param_3[0xb];
          }
        }
        local_78 = local_78 + 1;
        local_7c = local_7c + 0x22;
      } while (local_78 < iVar19);
      iVar17 = param_3[5];
      goto joined_r0x00063514;
    }
LAB_00063b4c:
    if (uVar26 == 0) goto LAB_000633c8;
    if (param_3[5] != 0) goto LAB_000633ee;
LAB_000633e2:
    memset((void *)((int)param_3 + 0xf6),0,0xaa);
LAB_000633ee:
    iVar19 = param_3[8];
  }
  if (iVar19 != 0) {
    uVar16 = local_34 + 4;
    uVar23 = local_34 & 7;
    uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
    local_34 = uVar16;
    if (uVar29 <= uVar16) {
      local_34 = uVar29;
    }
    uVar23 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
              uVar26 >> 0x18) << uVar23) >> 0x1c;
    if (uVar23 == 0xf) {
      uVar23 = local_34 & 7;
      uVar16 = local_34 + 8;
      uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
      local_34 = uVar16;
      if (uVar29 <= uVar16) {
        local_34 = uVar29;
      }
      local_7c = (char *)(((((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                              (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << uVar23) >> 0x18) +
                          0xf) * 8);
LAB_00063682:
      puVar6 = param_3 + 10;
LAB_00063694:
      uVar26 = *(uint *)(iVar4 + (local_34 >> 3));
      uVar23 = local_34 + 2;
      if (uVar29 <= local_34 + 2) {
        uVar23 = uVar29;
      }
      if (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
           uVar26 >> 0x18) << (local_34 & 7)) >> 0x1e == 0) {
        if ((int)uVar23 < (int)uVar29) {
          local_34 = uVar23 + 1;
        }
        else {
          local_34 = uVar23;
        }
        iVar19 = -((int)(((uint)*(byte *)(iVar4 + (uVar23 >> 3)) << (uVar23 & 7)) << 0x18) >> 0x1f);
        param_3[0xc] = iVar19;
        if ((iVar19 != 0) && (0 < (int)param_3[0xb])) {
          iVar19 = 0;
          do {
            uVar26 = local_34 >> 3;
            uVar16 = local_34 & 7;
            if ((int)local_34 < (int)uVar29) {
              local_34 = local_34 + 1;
            }
            iVar4 = -((int)(((uint)*(byte *)(iVar4 + uVar26) << uVar16) << 0x18) >> 0x1f);
            FUN_000626ac(&local_3c,param_3[4],puVar6,param_3 + 0x68,iVar4 + 6,iVar19,iVar4);
            iVar4 = -((int)(((uint)*(byte *)(local_3c + (local_34 >> 3)) << (local_34 & 7)) << 0x18)
                     >> 0x1f);
            if ((int)local_34 < (int)local_2c) {
              local_34 = local_34 + 1;
              FUN_000626ac(&local_3c,param_3[4],puVar6,(int)param_3 + 0x24a,iVar4 + 8,iVar19,iVar4);
              if ((int)param_3[0xb] <= iVar19 + 1) goto LAB_00063798;
            }
            else {
              FUN_000626ac(&local_3c,param_3[4],puVar6,(int)param_3 + 0x24a,iVar4 + 8,iVar19,iVar4);
              if ((int)param_3[0xb] <= iVar19 + 1) goto LAB_00063798;
            }
            iVar19 = iVar19 + 1;
            iVar4 = local_3c;
            uVar29 = local_2c;
          } while( true );
        }
        goto LAB_000637a2;
      }
      iVar4 = 2;
      local_34 = uVar23;
      goto LAB_000637b4;
    }
    local_7c = (char *)(uVar23 * 8);
    if (7 < local_7c) goto LAB_00063682;
    goto LAB_00063bb0;
  }
  goto LAB_000633f8;
LAB_000632ea:
  av_log(param_1,0x10,"illegal iid\n");
  goto LAB_00063302;
LAB_00063618:
  local_5c = local_60;
  av_log(param_1,0x10,"illegal icc\n");
  goto LAB_00063302;
LAB_00063798:
  uVar29 = local_2c;
LAB_000637a2:
  local_34 = local_34 + 1;
  if (uVar29 <= local_34) {
    local_34 = uVar29;
  }
  iVar4 = (local_34 - uVar23) + 2;
LAB_000637b4:
  local_7c = (char *)((int)local_7c - iVar4);
  if ((int)local_7c < 8) goto LAB_00063bac;
  iVar4 = local_3c;
  goto LAB_00063694;
LAB_00063bac:
  if ((int)local_7c < 0) {
    pcVar15 = "ps extension overflow %d\n";
LAB_00063c64:
    av_log(param_1,0x10,pcVar15,local_7c);
    local_5c = (char *)(param_3 + 0x13);
    goto LAB_00063302;
  }
LAB_00063bb0:
  local_34 = (int)local_7c + local_34;
  if (uVar29 <= local_34) {
    local_34 = uVar29;
  }
LAB_000633f8:
  iVar4 = param_3[0xb];
  uVar23 = param_3[0xc] & 1;
  param_3[0xc] = uVar23;
  if (iVar4 == 0) {
    iVar19 = param_3[10] + -1;
    if (iVar19 == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
LAB_00063416:
    if (iVar19 < 0) {
      bVar8 = false;
    }
    if (bVar8) {
      if (param_3[1] != 0) {
        puVar12 = (undefined4 *)((int)param_3 + iVar19 * 0x22 + 0x4c);
        puVar6 = puVar12;
        puVar13 = (undefined4 *)((int)param_3 + iVar4 * 0x22 + 0x4c);
        do {
          puVar7 = puVar6 + 4;
          uVar28 = puVar6[1];
          puVar14 = puVar13 + 4;
          uVar25 = puVar6[2];
          uVar9 = puVar6[3];
          *puVar13 = *puVar6;
          puVar13[1] = uVar28;
          puVar13[2] = uVar25;
          puVar13[3] = uVar9;
          puVar6 = puVar7;
          puVar13 = puVar14;
        } while (puVar7 != puVar12 + 8);
        *(undefined2 *)puVar14 = *(undefined2 *)puVar7;
        iVar4 = param_3[0xb];
      }
      if (param_3[5] != 0) {
        puVar12 = (undefined4 *)((int)param_3 + iVar19 * 0x22 + 0xf6);
        puVar6 = puVar12;
        puVar13 = (undefined4 *)((int)param_3 + iVar4 * 0x22 + 0xf6);
        do {
          puVar7 = puVar6 + 4;
          uVar28 = puVar6[1];
          puVar14 = puVar13 + 4;
          uVar25 = puVar6[2];
          uVar9 = puVar6[3];
          *puVar13 = *puVar6;
          puVar13[1] = uVar28;
          puVar13[2] = uVar25;
          puVar13[3] = uVar9;
          puVar6 = puVar7;
          puVar13 = puVar14;
        } while (puVar7 != puVar12 + 8);
        *(undefined2 *)puVar14 = *(undefined2 *)puVar7;
        iVar4 = param_3[0xb];
      }
      if (param_3[0xc] != 0) {
        puVar12 = (undefined4 *)((int)param_3 + iVar19 * 0x22 + 0x1a0);
        puVar6 = (undefined4 *)((int)param_3 + iVar4 * 0x22 + 0x1a0);
        puVar13 = puVar12;
        do {
          puVar14 = puVar13 + 4;
          uVar28 = puVar13[1];
          puVar7 = puVar6 + 4;
          uVar25 = puVar13[2];
          uVar9 = puVar13[3];
          *puVar6 = *puVar13;
          puVar6[1] = uVar28;
          puVar6[2] = uVar25;
          puVar6[3] = uVar9;
          puVar6 = puVar7;
          puVar13 = puVar14;
        } while (puVar14 != puVar12 + 8);
        puVar12 = (undefined4 *)((int)param_3 + iVar19 * 0x22 + 0x24a);
        *(undefined2 *)puVar7 = *(undefined2 *)puVar14;
        puVar6 = (undefined4 *)((int)param_3 + param_3[0xb] * 0x22 + 0x24a);
        puVar13 = puVar12;
        do {
          uVar28 = puVar13[1];
          puVar14 = puVar13 + 4;
          uVar9 = puVar13[2];
          puVar7 = puVar6 + 4;
          uVar25 = puVar13[3];
          *puVar6 = *puVar13;
          puVar6[1] = uVar28;
          puVar6[2] = uVar9;
          puVar6[3] = uVar25;
          puVar6 = puVar7;
          puVar13 = puVar14;
        } while (puVar14 != puVar12 + 8);
        *(undefined2 *)puVar7 = *(undefined2 *)puVar14;
        iVar4 = param_3[0xb];
      }
    }
    iVar19 = param_3[1];
    if (iVar19 == 0) {
      if ((param_3[5] != 0) && (iVar17 = param_3[3], 0 < iVar17)) {
LAB_00063444:
        pbVar21 = (byte *)(iVar4 * 0x22 + 0xf6 + (int)param_3);
        do {
          pbVar18 = pbVar21 + 1;
          if (7 < *pbVar21) {
            local_5c = (char *)(param_3 + 0x13);
            av_log(param_1,0x10,"icc_par invalid\n");
            goto LAB_00063302;
          }
          pbVar21 = pbVar18;
        } while ((int)(pbVar18 + (-0xf6 - (iVar4 * 0x22 + (int)param_3))) < iVar17);
      }
    }
    else {
      iVar17 = param_3[3];
      if (0 < iVar17) {
        local_5c = (char *)(param_3 + 0x13);
        pcVar15 = (char *)(iVar4 * 0x22 + 0x4c + (int)param_3);
        do {
          pcVar22 = pcVar15 + 1;
          uVar23 = (uint)*pcVar15;
          if ((int)uVar23 < 0) {
            uVar23 = -uVar23;
          }
          if (param_3[2] * 8 + 7 < (int)(uVar23 & 0xff)) {
            av_log(param_1,0x10,"iid_par invalid\n");
            goto LAB_00063302;
          }
          pcVar15 = pcVar22;
        } while (pcVar22 != local_5c + iVar4 * 0x22 + iVar17);
        if (param_3[5] != 0) goto LAB_00063444;
      }
    }
    uVar23 = param_3[0xc];
    param_3[0xb] = iVar4 + 1;
    param_3[iVar4 + 0xe] = 0x1f;
    param_3[0xbe] = param_3[0xbd];
    if (iVar19 != 0) goto LAB_00063a6e;
LAB_000639be:
    if (param_3[5] != 0) goto LAB_000639c4;
  }
  else {
    if ((int)param_3[iVar4 + 0xd] < 0x1f) {
      iVar19 = iVar4 + -1;
      bVar8 = true;
      goto LAB_00063416;
    }
    param_3[0xbe] = param_3[0xbd];
    if (param_3[1] == 0) goto LAB_000639be;
LAB_00063a6e:
    if (param_3[3] == 0x22) {
      uVar29 = 1;
    }
    else {
      uVar29 = 0;
      if (param_3[5] != 0) {
LAB_000639c4:
        uVar29 = (uint)(param_3[7] == 0x22);
      }
    }
    param_3[0xbd] = uVar29;
  }
  if (uVar23 == 0) {
    memset(param_3 + 0x68,0,0xaa);
    memset((void *)((int)param_3 + 0x24a),0,0xaa);
  }
  if (iVar5 < 0) {
    *param_3 = 1;
  }
  iVar4 = local_34 - uVar10;
  if (iVar4 <= param_4) {
    iVar5 = param_2[2];
    if (iVar4 < -iVar5) {
      iVar5 = 0;
    }
    else if (iVar4 < param_2[4] - iVar5) {
      iVar5 = iVar5 + iVar4;
    }
    else {
      iVar5 = iVar5 + (param_2[4] - iVar5);
    }
    param_2[2] = iVar5;
    return iVar4;
  }
  local_5c = (char *)(param_3 + 0x13);
  av_log(param_1,0x10,"Expected to read %d PS bits actually read %d.\n",param_4,iVar4);
LAB_00063302:
  local_70 = (void *)((int)param_3 + 0xf6);
  iVar5 = 0;
  *param_3 = 0;
  iVar4 = param_2[2];
  if (-iVar4 <= param_4) {
    if (param_4 < param_2[4] - iVar4) {
      iVar5 = iVar4 + param_4;
    }
    else {
      iVar5 = iVar4 + (param_2[4] - iVar4);
    }
  }
  param_2[2] = iVar5;
  memset(local_5c,0,0xaa);
  memset(local_70,0,0xaa);
  memset(param_3 + 0x68,0,0xaa);
  memset((void *)((int)param_3 + 0x24a),0,0xaa);
  return param_4;
}
