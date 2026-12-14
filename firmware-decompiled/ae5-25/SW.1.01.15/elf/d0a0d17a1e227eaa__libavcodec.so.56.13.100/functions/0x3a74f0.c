// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy，操作全局量 DAT_005832f6、DAT_005832f7，根据条件分支处理，包含循环遍历。
// 名称：FUN_003a74f0
// 地址：0x3a74f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a74f0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  size_t sVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  size_t sVar30;
  int iVar31;
  byte *__s;
  uint uVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  bool bVar36;
  int local_170;
  byte *local_16c;
  byte *local_168;
  int local_164;
  int local_15c;
  int local_158;
  int local_14c;
  int local_144;
  int local_140;
  int *local_13c;
  uint local_134;
  uint local_120;
  uint local_11c;
  int local_114;
  int local_110;
  uint local_10c;
  int *local_104;
  byte *local_100;
  int local_fc;
  int local_f8;
  byte *local_e4;
  byte abStack_c3 [82];
  byte local_71 [5];
  int local_6c;
  byte local_61 [5];
  int local_5c;

  iVar35 = *(int *)(param_1 + 0x43c);
  uVar16 = *(uint *)(param_1 + 0x44c);
  uVar27 = *(uint *)(param_1 + 0x454);
  iVar5 = *(int *)(iVar35 + 0x30) * 2;
  uVar26 = *(uint *)(iVar35 + 0x34);
  uVar12 = (*(int *)(param_1 + 0x70c) - uVar16) * 2;
  piVar4 = *(int **)(param_1 + 0x550);
  uVar24 = (uint)(byte)(&DAT_005832f6)[iVar5] * 2;
  uVar28 = *(uint *)(iVar35 + 0x38);
  uVar17 = (*(int *)(param_1 + 0x710) - uVar27) * 2;
  if ((uint)(byte)(&DAT_005832f7)[iVar5] << 1 <= uVar12) {
    uVar12 = (uint)(byte)(&DAT_005832f7)[iVar5] << 1;
  }
  bVar1 = *(byte *)(param_1 + 0x60d);
  local_fc = *piVar4 + param_2;
  iVar5 = 1 << (uVar26 & 0xff);
  if (uVar24 <= uVar17) {
    uVar17 = uVar24;
  }
  iVar6 = 1 << (uVar28 & 0xff);
  local_f8 = *(int *)(param_1 + 0x45c);
  __s = abStack_c3 + 3;
  if (uVar12 == 0) {
    uVar26 = uVar28;
  }
  else {
    local_170 = 0;
    local_120 = 0;
    iVar13 = 4 << (uVar26 & 0xff);
    local_158 = piVar4[8];
    local_140 = *(int *)(param_1 + 0x468);
    do {
      if (uVar17 != 0) {
        uVar2 = local_120;
        if ((int)local_120 < 1) {
          uVar2 = uVar16;
        }
        iVar23 = 0;
        uVar34 = (uint)(0 < (int)uVar2);
        pbVar18 = local_61 + 1;
        local_164 = local_fc;
        uVar32 = *(uint *)(iVar35 + 0x34);
        iVar31 = local_f8;
        if (*(uint *)(iVar35 + 0x30) < 10) goto LAB_003a788e;
        do {
          if (uVar32 != 0) break;
          uVar19 = (uint)*(byte *)(iVar35 + 5 + local_120 * 2 + iVar23);
          local_144 = *(int *)(&DAT_00583310 + uVar19 * 4);
          if (*(char *)(iVar35 + 10) == '\0') goto LAB_003a78ee;
          uVar11 = 0;
LAB_003a7670:
          uVar25 = (uint)(0 < iVar23);
          if (*(uint *)(param_1 + 0x6fc) < uVar27) {
            uVar25 = 1;
          }
          uVar19 = (uint)(byte)(&UNK_00583348)[(uVar25 + uVar19 * 2) * 2 + uVar34];
          if ((int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1e) < 0) {
            sVar20 = 4 << (uVar32 & 0xff);
            iVar29 = (*(int *)(param_1 + 0x710) - uVar27) * 2 - iVar23;
            bVar36 = iVar23 < (int)(uVar24 - 1);
            uVar7 = (uint)bVar36;
            sVar30 = iVar29 * 4;
            if (uVar32 == 0) {
              if ((((byte)(&DAT_00583370)[uVar19] & 0xf) >> 3 & uVar7) == 0) {
                local_110 = 4;
                iVar14 = 0;
              }
              else {
                local_110 = 8;
                iVar14 = 4;
              }
            }
            else {
              iVar14 = 0;
              local_110 = 4;
            }
            if (uVar34 == 0) {
              memset(pbVar18,0x7f,sVar20);
              if ((int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1d) < 0) {
                local_61[0] = 0x7f;
LAB_003a78e0:
              }
LAB_003a776c:
              if ((uVar32 != 0) || (-1 < (int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1c)))
              goto LAB_003a78b6;
              if ((!(0 < (int)uVar2 && bVar36)) || ((int)sVar30 < local_110)) {
                local_5c = (uint)local_61[4] * 0x1010101;
                local_168 = pbVar18;
              }
              else {
                local_5c = *(int *)(local_168 + 4);
                local_168 = pbVar18;
              }
            }
            else {
              if ((uVar16 & 7) != 0 || local_120 != 0) {
                if (local_120 == 0) {
                  local_168 = (byte *)(local_164 - local_158);
                  if (uVar25 == 0) goto LAB_003a7956;
                  local_e4 = local_168;
LAB_003a7986:
                  local_10c = ((byte)(&DAT_00583370)[uVar19] & 7) >> 2;
                  if (-1 < (int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1d)) goto LAB_003a7720;
                  if (local_168 == local_e4) {
                    uVar8 = uVar25;
                  }
                  else {
                    uVar8 = 0;
                  }
                  if (uVar8 != 0) goto LAB_003a79b2;
                }
                else {
                  local_168 = (byte *)(iVar31 - local_140);
                  if (uVar25 != 0) {
                    if (iVar23 == 0) {
                      local_e4 = (byte *)(local_164 - local_158);
                      goto LAB_003a7986;
                    }
                    local_10c = ((byte)(&DAT_00583370)[uVar19] & 7) >> 2;
                    local_e4 = local_168;
                    if (((&DAT_00583370)[uVar19] & 4) == 0) goto LAB_003a7720;
LAB_003a79b2:
                    local_10c = uVar34;
                    goto LAB_003a7720;
                  }
LAB_003a7956:
                  local_10c = ((byte)(&DAT_00583370)[uVar19] & 7) >> 2;
                  if (-1 < (int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1d)) goto LAB_003a7720;
                }
LAB_003a7748:
                if ((int)sVar30 < (int)sVar20) {
                  memcpy(pbVar18,local_168,sVar30);
                  memset(pbVar18 + sVar30,(uint)local_61[sVar30],sVar20 + iVar29 * -4);
                }
                else {
                  memcpy(pbVar18,local_168,sVar20);
                }
                if (local_10c != 0) {
                  if (uVar25 == 0) {
                    local_61[0] = 0x81;
                    goto LAB_003a78e0;
                  }
                  local_61[0] = local_e4[-1];
                }
                goto LAB_003a776c;
              }
              local_168 = (byte *)(*(int *)(param_1 + 0x75c4) + uVar27 * 8 + iVar23 * 4);
              if (uVar25 == 0) goto LAB_003a7956;
              local_10c = ((byte)(&DAT_00583370)[uVar19] & 7) >> 2;
              local_e4 = local_168;
LAB_003a7720:
              if (((uVar32 == 0) &&
                  (-1 < (int)((((byte)(&DAT_00583370)[uVar19] & 0xf) >> 3 ^ 1 | uVar7) << 0x1f))) ||
                 ((int)sVar30 < (int)(iVar14 + sVar20))) goto LAB_003a7748;
            }
          }
          else {
LAB_003a78b6:
            local_168 = pbVar18;
          }
          if ((int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1f) < 0) {
            if (uVar25 == 0) {
              memset(__s,0x81,4 << (uVar32 & 0xff));
            }
            else {
              iVar33 = 4 << (uVar32 & 0xff);
              iVar14 = (*(int *)(param_1 + 0x70c) - uVar16) * 2 - local_120;
              iVar15 = iVar14 * 4;
              iVar29 = local_164;
              if (iVar23 != 0) {
                local_158 = local_140;
                iVar29 = iVar31;
              }
              if (iVar15 < iVar33) {
                if (0 < iVar15) {
                  if (local_158 == 1) {
                    pbVar21 = (byte *)(iVar29 + -2);
                    do {
                      iVar3 = (iVar29 + iVar33) - (int)pbVar21;
                      pbVar21 = pbVar21 + 1;
                      abStack_c3[iVar3] = *pbVar21;
                    } while ((byte *)(iVar15 + -2 + iVar29) != pbVar21);
                  }
                  else {
                    pbVar21 = abStack_c3 + iVar33 + 2;
                    do {
                      pbVar22 = (byte *)(iVar29 + -1);
                      iVar29 = iVar29 + local_158;
                      pbVar10 = pbVar21 + -1;
                      *pbVar21 = *pbVar22;
                      pbVar21 = pbVar10;
                    } while (abStack_c3 + iVar33 + iVar14 * -4 + 2 != pbVar10);
                  }
                }
                sVar20 = iVar33 + iVar14 * -4;
                memset(__s,(uint)__s[sVar20],sVar20);
              }
              else if (0 < iVar33) {
                if (local_158 == 1) {
                  pbVar21 = (byte *)(iVar29 + -2);
                  do {
                    iVar14 = (iVar29 + iVar33) - (int)pbVar21;
                    pbVar21 = pbVar21 + 1;
                    abStack_c3[iVar14] = *pbVar21;
                  } while ((byte *)(iVar33 + -2 + iVar29) != pbVar21);
                }
                else {
                  pbVar21 = abStack_c3 + iVar33 + 2;
                  do {
                    pbVar22 = (byte *)(iVar29 + -1);
                    bVar36 = __s != pbVar21;
                    iVar29 = iVar29 + local_158;
                    *pbVar21 = *pbVar22;
                    pbVar21 = pbVar21 + -1;
                  } while (bVar36);
                }
              }
            }
          }
          (**(code **)(param_1 + (uVar19 + *(int *)(iVar35 + 0x34) * 0xf) * 4))
                    (iVar31,*(undefined4 *)(param_1 + 0x468),__s,local_168);
          if (uVar11 != 0) {
            (**(code **)(param_1 + (local_144 + ((short)(ushort)bVar1 * 4 + uVar26) * 4 + 0x3c) * 4)
            )(iVar31,*(undefined4 *)(param_1 + 0x468),*(int *)(param_1 + 0x8c18) + local_170 * 0x20,
              uVar11);
          }
          iVar23 = iVar23 + iVar5;
          local_164 = local_164 + iVar13;
          iVar31 = iVar31 + iVar13;
          local_170 = local_170 + (1 << ((uVar26 & 0x7f) << 1));
          if ((int)uVar17 <= iVar23) {
            local_140 = *(int *)(param_1 + 0x468);
            piVar4 = *(int **)(param_1 + 0x550);
            local_158 = piVar4[8];
            goto LAB_003a79c6;
          }
          local_140 = *(int *)(param_1 + 0x468);
          local_158 = *(int *)(*(int *)(param_1 + 0x550) + 0x20);
          uVar32 = *(uint *)(iVar35 + 0x34);
        } while (9 < *(uint *)(iVar35 + 0x30));
LAB_003a788e:
        uVar19 = (uint)*(byte *)(iVar35 + 5);
        local_144 = *(int *)(&DAT_00583310 + uVar19 * 4);
        if (*(char *)(iVar35 + 10) == '\0') {
          if (uVar32 < 2) {
LAB_003a78ee:
            uVar11 = (ushort)*(byte *)(*(int *)(param_1 + 0x8c38) + local_170);
          }
          else {
            uVar11 = *(ushort *)(*(int *)(param_1 + 0x8c38) + local_170);
          }
        }
        else {
          uVar11 = 0;
        }
        goto LAB_003a7670;
      }
LAB_003a79c6:
      local_120 = local_120 + iVar5;
      local_f8 = local_140 * iVar13 + local_f8;
      local_fc = local_fc + (local_158 << (uVar26 & 0xff)) * 4;
    } while ((int)local_120 < (int)uVar12);
    uVar26 = *(uint *)(iVar35 + 0x38);
  }
  iVar5 = 4 << (uVar28 & 0xff);
  local_104 = (int *)(param_1 + 0x75c8);
  local_13c = (int *)(param_1 + 0x8c24);
  iVar13 = 0;
  do {
    iVar31 = iVar13 + 1;
    local_110 = local_13c[-0x21f1];
    local_114 = piVar4[iVar31] + param_3;
    if ((int)uVar12 >> 1 != 0) {
      local_15c = piVar4[9];
      local_170 = 0;
      local_134 = 0;
      local_14c = *(int *)(param_1 + 0x46c);
      do {
        if ((int)uVar17 >> 1 != 0) {
          iVar13 = 0;
          uVar34 = *(uint *)(iVar35 + 0x38);
          uVar2 = local_134;
          if ((int)local_134 < 1) {
            uVar2 = uVar16;
          }
          pbVar18 = local_71 + 1;
          uVar32 = (uint)(0 < (int)uVar2);
          local_168 = (byte *)local_114;
          uVar19 = (uint)*(byte *)(iVar35 + 9);
          iVar23 = local_110;
          if (*(char *)(iVar35 + 10) == '\0') goto LAB_003a7cd6;
          do {
            uVar11 = 0;
LAB_003a7aca:
            uVar25 = (uint)(0 < iVar13);
            if (*(uint *)(param_1 + 0x6fc) < uVar27) {
              uVar25 = 1;
            }
            uVar19 = (uint)(byte)(&UNK_00583348)[(uVar25 + uVar19 * 2) * 2 + uVar32];
            if ((int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1e) < 0) {
              sVar20 = 4 << (uVar34 & 0xff);
              iVar29 = (*(int *)(param_1 + 0x710) - uVar27) - iVar13;
              bVar36 = iVar13 < ((int)uVar24 >> 1) + -1;
              uVar7 = (uint)bVar36;
              sVar30 = iVar29 * 4;
              if (uVar34 == 0) {
                if ((((byte)(&DAT_00583370)[uVar19] & 0xf) >> 3 & uVar7) == 0) {
                  local_120 = 4;
                  iVar14 = 0;
                }
                else {
                  local_120 = 8;
                  iVar14 = 4;
                }
              }
              else {
                iVar14 = 0;
                local_120 = 4;
              }
              if (uVar32 == 0) {
                memset(pbVar18,0x7f,sVar20);
                if ((int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1d) < 0) {
                  local_71[0] = 0x7f;
LAB_003a7d0c:
                }
LAB_003a7bc4:
                if ((uVar34 != 0) || (-1 < (int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1c)))
                goto LAB_003a7cea;
                if ((!(0 < (int)uVar2 && bVar36)) || ((int)sVar30 < (int)local_120)) {
                  local_6c = (uint)local_71[4] * 0x1010101;
                  local_16c = pbVar18;
                }
                else {
                  local_6c = *(int *)(local_16c + 4);
                  local_16c = pbVar18;
                }
              }
              else {
                if ((uVar16 & 7) != 0 || local_134 != 0) {
                  if (local_134 == 0) {
                    local_16c = (byte *)((int)local_168 - local_15c);
                    if (uVar25 == 0) goto LAB_003a7d76;
                    local_100 = local_16c;
LAB_003a7da2:
                    local_11c = ((byte)(&DAT_00583370)[uVar19] & 7) >> 2;
                    if (-1 < (int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1d)) goto LAB_003a7b7a;
                    if (local_16c == local_100) {
                      uVar8 = uVar25;
                    }
                    else {
                      uVar8 = 0;
                    }
                    if (uVar8 != 0) goto LAB_003a7dcc;
                  }
                  else {
                    local_16c = (byte *)(iVar23 - local_14c);
                    if (uVar25 != 0) {
                      if (iVar13 == 0) {
                        local_100 = (byte *)((int)local_168 - local_15c);
                        goto LAB_003a7da2;
                      }
                      local_11c = ((byte)(&DAT_00583370)[uVar19] & 7) >> 2;
                      local_100 = local_16c;
                      if (((&DAT_00583370)[uVar19] & 4) == 0) goto LAB_003a7b7a;
LAB_003a7dcc:
                      local_11c = uVar32;
                      goto LAB_003a7b7a;
                    }
LAB_003a7d76:
                    local_11c = ((byte)(&DAT_00583370)[uVar19] & 7) >> 2;
                    if (-1 < (int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1d)) goto LAB_003a7b7a;
                  }
LAB_003a7ba0:
                  if ((int)sVar30 < (int)sVar20) {
                    memcpy(pbVar18,local_16c,sVar30);
                    memset(pbVar18 + sVar30,(uint)local_71[sVar30],sVar20 + iVar29 * -4);
                  }
                  else {
                    memcpy(pbVar18,local_16c,sVar20);
                  }
                  if (local_11c != 0) {
                    if (uVar25 == 0) {
                      local_71[0] = 0x81;
                      goto LAB_003a7d0c;
                    }
                    local_71[0] = local_100[-1];
                  }
                  goto LAB_003a7bc4;
                }
                local_16c = (byte *)(*local_104 + (uVar27 + iVar13) * 4);
                if (uVar25 == 0) goto LAB_003a7d76;
                local_11c = ((byte)(&DAT_00583370)[uVar19] & 7) >> 2;
                local_100 = local_16c;
LAB_003a7b7a:
                if (((uVar34 == 0) &&
                    (-1 < (int)((((byte)(&DAT_00583370)[uVar19] & 0xf) >> 3 ^ 1 | uVar7) << 0x1f)))
                   || ((int)sVar30 < (int)(iVar14 + sVar20))) goto LAB_003a7ba0;
              }
            }
            else {
LAB_003a7cea:
              local_16c = pbVar18;
            }
            if ((int)((uint)(byte)(&DAT_00583370)[uVar19] << 0x1f) < 0) {
              if (uVar25 == 0) {
                memset(__s,0x81,4 << (uVar34 & 0xff));
              }
              else {
                iVar15 = 4 << (uVar34 & 0xff);
                iVar29 = (*(int *)(param_1 + 0x70c) - uVar16) - local_134;
                iVar14 = iVar29 * 4;
                pbVar21 = local_168;
                if (iVar13 != 0) {
                  local_15c = local_14c;
                  pbVar21 = (byte *)iVar23;
                }
                if (iVar14 < iVar15) {
                  if (0 < iVar14) {
                    if (local_15c == 1) {
                      pbVar22 = (byte *)((int)pbVar21 + -2);
                      do {
                        iVar33 = ((int)pbVar21 + iVar15) - (int)pbVar22;
                        pbVar22 = pbVar22 + 1;
                        abStack_c3[iVar33] = *pbVar22;
                      } while ((byte *)(iVar14 + -2 + (int)pbVar21) != pbVar22);
                    }
                    else {
                      pbVar22 = abStack_c3 + iVar15 + 2;
                      do {
                        pbVar10 = (byte *)((int)pbVar21 + -1);
                        pbVar21 = (byte *)((int)pbVar21 + local_15c);
                        pbVar9 = pbVar22 + -1;
                        *pbVar22 = *pbVar10;
                        pbVar22 = pbVar9;
                      } while (abStack_c3 + iVar15 + iVar29 * -4 + 2 != pbVar9);
                    }
                  }
                  sVar20 = iVar15 + iVar29 * -4;
                  memset(__s,(uint)__s[sVar20],sVar20);
                }
                else if (0 < iVar15) {
                  if (local_15c == 1) {
                    pbVar22 = (byte *)((int)pbVar21 + -2);
                    do {
                      iVar29 = ((int)pbVar21 + iVar15) - (int)pbVar22;
                      pbVar22 = pbVar22 + 1;
                      abStack_c3[iVar29] = *pbVar22;
                    } while ((byte *)(iVar15 + -2 + (int)pbVar21) != pbVar22);
                  }
                  else {
                    pbVar22 = abStack_c3 + iVar15 + 2;
                    do {
                      pbVar10 = (byte *)((int)pbVar21 + -1);
                      bVar36 = __s != pbVar22;
                      pbVar21 = (byte *)((int)pbVar21 + local_15c);
                      *pbVar22 = *pbVar10;
                      pbVar22 = pbVar22 + -1;
                    } while (bVar36);
                  }
                }
              }
            }
            (**(code **)(param_1 + (uVar19 + *(int *)(iVar35 + 0x38) * 0xf) * 4))
                      (iVar23,*(undefined4 *)(param_1 + 0x46c),__s,local_16c);
            if (uVar11 != 0) {
              (**(code **)(param_1 + ((short)(ushort)bVar1 * 4 + uVar28 + 0xf) * 0x10))
                        (iVar23,*(undefined4 *)(param_1 + 0x46c),*local_13c + local_170 * 0x20);
            }
            iVar13 = iVar13 + iVar6;
            local_168 = (byte *)((int)local_168 + iVar5);
            iVar23 = iVar23 + iVar5;
            local_170 = local_170 + (1 << ((uVar26 & 0x7f) << 1));
            if ((int)uVar17 >> 1 <= iVar13) {
              local_14c = *(int *)(param_1 + 0x46c);
              piVar4 = *(int **)(param_1 + 0x550);
              local_15c = piVar4[9];
              goto LAB_003a7de0;
            }
            local_14c = *(int *)(param_1 + 0x46c);
            uVar34 = *(uint *)(iVar35 + 0x38);
            local_15c = *(int *)(*(int *)(param_1 + 0x550) + 0x24);
            uVar19 = (uint)*(byte *)(iVar35 + 9);
          } while (*(char *)(iVar35 + 10) != '\0');
LAB_003a7cd6:
          if (uVar34 < 2) {
            uVar11 = (ushort)*(byte *)(local_13c[6] + local_170);
          }
          else {
            uVar11 = *(ushort *)(local_13c[6] + local_170);
          }
          goto LAB_003a7aca;
        }
LAB_003a7de0:
        local_134 = local_134 + iVar6;
        local_110 = local_14c * iVar5 + local_110;
        local_114 = local_114 + (local_15c << (uVar28 & 0xff)) * 4;
      } while ((int)local_134 < (int)uVar12 >> 1);
    }
    local_104 = local_104 + 1;
    local_13c = local_13c + 1;
    iVar13 = 1;
    if (iVar31 == 2) {
      return;
    }
  } while( true );
}
