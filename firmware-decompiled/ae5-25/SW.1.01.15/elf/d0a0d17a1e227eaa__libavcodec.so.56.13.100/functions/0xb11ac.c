// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_log、memcpy，使用字符串 "Invalid quantizer %d at position %d, outside …"，并访问全局量 LAB_000b1246，根据条件分支处理。
// 名称：FUN_000b11ac
// 地址：0xb11ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000b11ac(undefined4 *param_1,int param_2,int param_3)

{
  int **ppiVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int **ppiVar7;
  int iVar8;
  size_t sVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  int iVar21;
  undefined *puVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  int local_d38;
  uint local_d30;
  int local_d1c;
  int *local_d18;
  int local_d14;
  int **local_d10;
  int local_d0c;
  int *local_cf4 [102];
  int iStack_b5c;
  int local_b58 [101];
  int iStack_9c4;
  int local_9c0 [101];
  int aiStack_82c [128];
  int iStack_62c;
  uint local_628 [128];
  uint local_428 [257];

  ppiVar1 = local_cf4 + 1;
  memset(aiStack_82c + 1,0,0x200);
  memset(local_628,0,0x200);
  uVar3 = param_1[0xb];
  iVar26 = param_1[9];
  uVar18 = param_1[0xd];
  uVar10 = *(uint *)(iVar26 + (uVar3 >> 3));
  uVar4 = uVar3 + 6;
  if (uVar18 <= uVar3 + 6) {
    uVar4 = uVar18;
  }
  param_1[0xb] = uVar4;
  local_d30 = *(uint *)(param_2 + 0x44);
  local_cf4[1] = (int *)((((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                            (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar3 & 7)) >> 0x1a)
                        - 6);
  if (1 < (int)local_d30) {
    iVar15 = 1;
    piVar11 = local_cf4[1];
    ppiVar7 = ppiVar1;
    do {
      if (iVar15 < *(int *)(param_2 + 0x14) * 2) {
        if (iVar15 != 1) {
          iVar8 = iVar15 >> 1;
          goto LAB_000b1246;
        }
        iVar8 = 0;
      }
      else {
        iVar8 = iVar15 - *(int *)(param_2 + 0x14);
LAB_000b1246:
        if (0xc < iVar8) {
          iVar8 = 0xd;
        }
        iVar8 = iVar8 + -1;
      }
      uVar3 = *(uint *)(iVar26 + (uVar4 >> 3));
      iVar21 = param_1[iVar8 * 4 + 100];
      uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18) << (uVar4 & 7)) >> (0x20 - param_1[iVar8 * 4 + 99] & 0xff);
      iVar16 = (int)*(short *)(iVar21 + uVar3 * 4);
      iVar17 = (int)*(short *)(iVar21 + uVar3 * 4 + 2);
      if (iVar17 < 0) {
        uVar4 = uVar4 + param_1[iVar8 * 4 + 99];
        if (uVar18 <= uVar4) {
          uVar4 = uVar18;
        }
        uVar3 = *(uint *)(iVar26 + (uVar4 >> 3));
        iVar8 = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18) << (uVar4 & 7)) >> (iVar17 + 0x20U & 0xff)) + iVar16;
        iVar16 = (int)*(short *)(iVar21 + iVar8 * 4);
        iVar17 = (int)*(short *)(iVar21 + iVar8 * 4 + 2);
      }
      uVar4 = uVar4 + iVar17;
      uVar3 = (int)piVar11 + iVar16 + 0x33;
      piVar11 = (int *)((int)piVar11 + iVar16 + -0xc);
      ppiVar7 = ppiVar7 + 1;
      *ppiVar7 = piVar11;
      if (uVar18 <= uVar4) {
        uVar4 = uVar18;
      }
      param_1[0xb] = uVar4;
      if (0x7e < uVar3) {
        av_log(param_1[5],0x10,"Invalid quantizer %d at position %d, outside [-63, 63] range\n",
               piVar11,iVar15);
        return 0xbebbb1b7;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < *(int *)(param_2 + 0x44));
  }
  uVar3 = *(uint *)(iVar26 + (uVar4 >> 3));
  uVar10 = *(int *)(param_2 + 0x20) + uVar4;
  if (uVar10 <= uVar18) {
    uVar18 = uVar10;
  }
  uVar4 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
           uVar3 >> 0x18) << (uVar4 & 7)) >> (0x20U - *(int *)(param_2 + 0x20) & 0xff);
  param_1[0xe] = uVar4;
  param_1[0xb] = uVar18;
  memset(local_b58,0,0x198);
  iVar16 = -0x20;
  memset(local_9c0,0,0x198);
  memset(local_428,0,0x400);
  iVar8 = param_1[0xf];
  iVar17 = *(int *)(param_2 + 0x3c) - uVar18;
  iVar15 = *(int *)(param_2 + 0x48);
  iVar26 = iVar17;
  if (iVar8 < iVar17) {
    iVar26 = iVar17 - iVar8;
  }
  sVar9 = local_d30 * 4;
  if (iVar8 < iVar17) {
    iVar26 = iVar8 + (iVar26 * 5 >> 3);
  }
  local_d10 = local_cf4;
  iVar8 = 6;
  iVar17 = 0x20;
  do {
    while (iVar21 = iVar8, (int)local_d30 < 1) {
      if (iVar26 + -0x20 < 1) {
        iVar16 = iVar16 + iVar17;
      }
      iVar8 = iVar21 + -1;
      iVar17 = iVar17 >> 1;
      if (iVar21 + -1 == 0) goto LAB_000b13e6;
    }
    iVar8 = 0;
    ppiVar7 = local_d10;
    do {
      ppiVar7 = ppiVar7 + 1;
      iVar12 = (iVar17 - (int)*ppiVar7) + iVar16;
      if (iVar12 < -1) {
        iVar8 = iVar8 + 0x34;
      }
      else if (iVar12 < 0x10) {
        iVar8 = iVar8 + (&DAT_004118dc)[iVar12 / 2];
      }
    } while (local_d10 + local_d30 != ppiVar7);
    if (iVar26 + -0x20 <= iVar8) {
      iVar16 = iVar16 + iVar17;
    }
    iVar8 = iVar21 + -1;
    iVar17 = iVar17 >> 1;
  } while (iVar21 + -1 != 0);
LAB_000b13e6:
  iVar21 = iVar21 + -1;
  iVar8 = iVar15;
  if ((int)local_d30 < 1) {
    if (1 < iVar15) goto LAB_000b1440;
LAB_000b1526:
    if (iVar15 + -1 < 1) goto LAB_000b1544;
  }
  else {
    piVar11 = &iStack_9c4;
    piVar5 = &iStack_b5c;
    ppiVar7 = local_d10;
    do {
      ppiVar7 = ppiVar7 + 1;
      iVar17 = iVar16 - (int)*ppiVar7;
      if (iVar17 < -1) {
        iVar21 = iVar21 + 0x34;
        iVar12 = 0;
      }
      else {
        iVar12 = 7;
        if (iVar17 < 0x10) {
          iVar12 = iVar17 / 2;
          iVar21 = iVar21 + (&DAT_004118dc)[iVar12];
        }
      }
      piVar11 = piVar11 + 1;
      *piVar11 = iVar12;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar12;
    } while (local_d10 + local_d30 != ppiVar7);
    if (iVar15 < 2) {
LAB_000b1514:
      if ((int)local_d30 < 1) {
        sVar9 = 4;
      }
      memcpy(local_628,local_b58,sVar9);
      goto LAB_000b1526;
    }
LAB_000b1440:
    iVar19 = 1;
    iVar17 = iVar21;
    iVar12 = iVar15;
    do {
      if (iVar26 << 1 < iVar17 + iVar21) {
        if ((int)local_d30 < 1) goto LAB_000b1526;
        piVar11 = &iStack_9c4;
        iVar14 = -999999;
        uVar18 = 0xffffffff;
        uVar3 = 0;
        ppiVar7 = ppiVar1;
        do {
          piVar11 = piVar11 + 1;
          if ((*piVar11 < 7) &&
             (iVar23 = (iVar16 + *piVar11 * -2) - (int)*ppiVar7, iVar14 <= iVar23)) {
            uVar18 = uVar3;
            iVar14 = iVar23;
          }
          uVar3 = uVar3 + 1;
          ppiVar7 = ppiVar7 + 1;
        } while (uVar3 != local_d30);
        if (uVar18 == 0xffffffff) goto LAB_000b1514;
        iVar14 = local_9c0[uVar18];
        local_428[iVar12] = uVar18;
        iVar12 = iVar12 + 1;
        iVar23 = iVar14 + 1;
        local_9c0[uVar18] = iVar23;
        iVar21 = iVar21 - ((&DAT_004118dc)[iVar14] - (&DAT_004118dc)[iVar23]);
      }
      else {
        if ((int)local_d30 < 1) goto LAB_000b1526;
        piVar11 = &iStack_b5c;
        puVar22 = &DAT_000f423f;
        uVar18 = 0xffffffff;
        uVar3 = 0;
        ppiVar7 = ppiVar1;
        do {
          piVar11 = piVar11 + 1;
          if ((0 < *piVar11) &&
             (puVar13 = (undefined *)((iVar16 + *piVar11 * -2) - (int)*ppiVar7),
             (int)puVar13 < (int)puVar22)) {
            uVar18 = uVar3;
            puVar22 = puVar13;
          }
          uVar3 = uVar3 + 1;
          ppiVar7 = ppiVar7 + 1;
        } while (uVar3 != local_d30);
        if (uVar18 == 0xffffffff) goto LAB_000b1514;
        iVar8 = iVar8 + -1;
        iVar23 = local_b58[uVar18];
        local_428[iVar8] = uVar18;
        iVar14 = iVar23 + -1;
        local_b58[uVar18] = iVar14;
        iVar17 = iVar17 - ((&DAT_004118dc)[iVar23] - (&DAT_004118dc)[iVar14]);
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar15);
    if (0 < (int)local_d30) goto LAB_000b1514;
  }
  sVar9 = (iVar15 + -1) * 4;
  if (iVar15 + -1 < 1) {
    sVar9 = 4;
  }
  memcpy(aiStack_82c + 1,local_428 + iVar8,sVar9);
LAB_000b1544:
  if (0 < (int)uVar4) {
    piVar11 = aiStack_82c;
    piVar5 = piVar11 + uVar4;
    do {
      piVar11 = piVar11 + 1;
      uVar4 = local_628[*piVar11] + 1;
      if (uVar4 < 9) {
        local_628[*piVar11] = uVar4;
      }
    } while (piVar5 != piVar11);
  }
  if (0 < (int)local_d30) {
    local_cf4[0] = &iStack_62c;
    uVar4 = 0;
    piVar11 = local_cf4[0];
    do {
      piVar11 = piVar11 + 1;
      uVar4 = uVar4 + 1;
      if (7 < *piVar11) {
        return 0xbebbb1b7;
      }
    } while (uVar4 != local_d30);
    local_d14 = 0;
    local_d18 = local_cf4[0];
    local_d0c = param_3;
    do {
      piVar11 = local_d18 + 1;
      local_d1c = *piVar11;
      if (local_d1c < 7) {
        iVar15 = local_d1c * 4;
        iVar26 = *(int *)(&DAT_00411918 + iVar15);
        iVar8 = *(int *)(&DAT_004118fc + iVar15);
        if (0 < iVar26) {
          uVar4 = param_1[0xd];
          iVar21 = param_1[local_d1c * 4 + 0x97];
          iVar17 = param_1[local_d1c * 4 + 0x98];
          iVar16 = param_1[9];
          piVar5 = &iStack_9c4;
          iVar12 = 0;
          bVar2 = false;
          local_d38 = 0;
          piVar6 = piVar5;
          do {
            piVar6 = piVar6 + iVar8;
            uVar18 = param_1[0xb];
            uVar3 = *(uint *)(iVar16 + (uVar18 >> 3));
            uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18) << (uVar18 & 7)) >> (0x20U - iVar21 & 0xff);
            iVar14 = (int)*(short *)(iVar17 + uVar3 * 4);
            iVar23 = (int)*(short *)(iVar17 + uVar3 * 4 + 2);
            iVar19 = iVar23;
            if (iVar23 < 0) {
              uVar18 = uVar18 + iVar21;
              if (uVar4 <= uVar18) {
                uVar18 = uVar4;
              }
              uVar3 = *(uint *)(iVar16 + (uVar18 >> 3));
              iVar19 = iVar14 + (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                   (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (uVar18 & 7)) >>
                                (iVar23 + 0x20U & 0xff));
              iVar14 = (int)*(short *)(iVar17 + iVar19 * 4);
              iVar19 = (int)*(short *)(iVar17 + iVar19 * 4 + 2);
              if (iVar19 < 0) {
                uVar18 = uVar18 - iVar23;
                if (uVar4 <= uVar18) {
                  uVar18 = uVar4;
                }
                uVar3 = *(uint *)(iVar16 + (uVar18 >> 3));
                iVar19 = iVar14 + (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                     (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (uVar18 & 7))
                                  >> (iVar19 + 0x20U & 0xff));
                iVar14 = (int)*(short *)(iVar17 + iVar19 * 4);
                iVar19 = (int)*(short *)(iVar17 + iVar19 * 4 + 2);
              }
            }
            uVar3 = iVar19 + uVar18;
            if (uVar4 <= iVar19 + uVar18) {
              uVar3 = uVar4;
            }
            param_1[0xb] = uVar3;
            if (*(int *)(param_2 + 0x3c) < (int)uVar3) {
              bVar2 = true;
              iVar14 = 0;
            }
            if (0 < iVar8) {
              iVar19 = *(int *)(&DAT_00411950 + iVar15);
              iVar23 = *(int *)(&DAT_00411934 + iVar15);
              piVar25 = piVar6;
              do {
                uVar3 = iVar23 * iVar14;
                uVar18 = uVar3 & ~((int)uVar3 >> 0x20);
                if ((int)uVar3 < 0) {
                  uVar18 = uVar3 + 0xfffff;
                }
                piVar24 = piVar25 + -1;
                *piVar25 = iVar14 - (iVar19 + 1) * ((int)uVar18 >> 0x14);
                iVar14 = (int)uVar18 >> 0x14;
                piVar25 = piVar24;
              } while (piVar24 != piVar5);
              if (0 < iVar8) {
                puVar20 = local_428 + iVar12;
                piVar25 = piVar5;
                do {
                  while (piVar25 = piVar25 + 1, *piVar25 == 0) {
                    *puVar20 = 0;
                    puVar20 = puVar20 + 1;
                    if (piVar25 == piVar6) goto LAB_000b183e;
                  }
                  uVar3 = param_1[0xb];
                  uVar10 = uVar3 & 7;
                  uVar18 = uVar3 >> 3;
                  if ((int)uVar3 < *(int *)(param_2 + 0x3c)) {
                    if ((int)uVar3 < (int)uVar4) {
                      uVar3 = uVar3 + 1;
                    }
                    *puVar20 = ((uint)*(byte *)(iVar16 + uVar18) << uVar10 & 0xff) >> 7;
                    param_1[0xb] = uVar3;
                  }
                  else {
                    bVar2 = true;
                    *puVar20 = 0;
                  }
                  puVar20 = puVar20 + 1;
                } while (piVar25 != piVar6);
              }
            }
LAB_000b183e:
            iVar12 = iVar12 + iVar8;
            piVar5 = piVar5 + iVar8;
            local_d38 = local_d38 + 1;
          } while (iVar26 != local_d38);
          if (bVar2) {
            if (0 < (int)local_d30) {
              do {
                local_d18 = local_d18 + 1;
                *local_d18 = 7;
              } while (local_cf4[0] + local_d30 + local_d14 != local_d18);
            }
            local_d1c = 7;
            goto LAB_000b1652;
          }
        }
      }
      else {
LAB_000b1652:
        memset(local_9c0,0,0x50);
        memset(local_428,0,0x50);
      }
      local_d10 = local_d10 + 1;
      local_d14 = local_d14 + 1;
      (*(code *)*param_1)(param_1,local_d1c,*local_d10,local_9c0,local_428,local_d0c);
      local_d30 = *(uint *)(param_2 + 0x44);
      local_d0c = local_d0c + 0x50;
      local_d18 = piVar11;
    } while (local_d14 < (int)local_d30);
  }
  return 0;
}
