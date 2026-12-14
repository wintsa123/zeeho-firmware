// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_003e7a88，操作全局量 DAT_00428578、DAT_0042868c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c08c0
// 地址：0xc08c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000c08c0(int param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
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
  uint uVar23;
  undefined4 uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  short *psVar28;
  short *local_90;
  int local_84;
  uint local_7c;
  int local_70;
  int local_6c;
  int local_5c;
  int local_54;
  int local_48;
  int local_3c;
  uint local_30;

  uVar4 = param_2[2];
  iVar11 = *(int *)(param_1 + 0x3c);
  iVar18 = *param_2;
  uVar26 = param_2[4];
  uVar6 = *(uint *)(iVar18 + (uVar4 >> 3));
  iVar12 = param_2[7];
  uVar23 = uVar4 + 7;
  if (uVar26 <= uVar4 + 7) {
    uVar23 = uVar26;
  }
  iVar13 = LZCOUNT(iVar12 * 8 | 1);
  uVar4 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
           uVar6 >> 0x18) << (uVar4 & 7)) >> 0x19;
  iVar7 = 0x20 - iVar13;
  param_2[2] = uVar23;
  if (iVar7 == 0) {
    local_30 = 0;
  }
  else if (iVar7 < 0x1a) {
    uVar3 = iVar7 + uVar23;
    uVar5 = uVar23 & 7;
    uVar6 = *(uint *)(iVar18 + (uVar23 >> 3));
    uVar23 = uVar3;
    if (uVar26 <= uVar3) {
      uVar23 = uVar26;
    }
    param_2[2] = uVar23;
    local_30 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18) << uVar5) >> iVar13;
  }
  else {
    uVar5 = *(uint *)(iVar18 + (uVar23 >> 3));
    uVar6 = uVar23 + 0x10;
    if (uVar26 <= uVar23 + 0x10) {
      uVar6 = uVar26;
    }
    param_2[2] = uVar6;
    uVar3 = *(uint *)(iVar18 + (uVar6 >> 3));
    uVar8 = uVar6 + (0x10U - iVar13);
    local_30 = (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18) << (uVar23 & 7)) >> 0x10) << (0x10U - iVar13 & 0xff) |
               ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) << (uVar6 & 7)) >> iVar13 + 0x10;
    uVar23 = uVar8;
    if (uVar26 <= uVar8) {
      uVar23 = uVar26;
    }
    param_2[2] = uVar23;
  }
  local_3c = param_2[3];
  iVar13 = *(int *)(iVar11 + 0xaf8);
  uVar6 = local_3c - uVar23;
  if ((int)local_30 < (int)uVar6) {
    uVar6 = local_30;
  }
  iVar14 = uVar6 + uVar23;
  if (iVar13 != 0) {
    iVar15 = param_2[5];
    iVar9 = param_2[6];
    local_6c = iVar11 + 0xb48;
    local_54 = 0;
    do {
      uVar6 = (uint)(local_54 != 0);
      iVar27 = iVar11 + uVar6 * 0x28 + local_54 * 0xa0;
      do {
        if ((int)uVar23 < iVar14) {
          iVar22 = *(int *)(iVar27 + 0x134);
          iVar19 = iVar22 * iVar9;
          uVar24 = *(undefined4 *)(iVar11 + 0xb3c);
          local_84 = FUN_003e7a88(iVar19,uVar24);
          iVar19 = FUN_003e7a88(iVar22 + iVar19,uVar24);
          if (local_84 < iVar19) {
            iVar25 = *(int *)(iVar27 + 0x130);
            uVar24 = *(undefined4 *)(iVar11 + 0xb38);
            iVar20 = iVar25 * iVar15;
            iVar22 = FUN_003e7a88(iVar20,uVar24);
            iVar20 = FUN_003e7a88(iVar25 + iVar20,uVar24);
            iVar25 = *(int *)(iVar27 + 300);
            uVar5 = uVar4 - *(byte *)(local_6c + uVar6);
            uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
            if (0x43 < (int)uVar5) {
              uVar5 = 0x44;
            }
            local_90 = (short *)(*(int *)(iVar27 + 0x13c) + iVar25 * local_84 * 2);
            iVar16 = *(int *)(&DAT_00428578 + uVar5 * 4);
            iVar17 = *(int *)(&DAT_0042868c + uVar5 * 4);
            do {
              if (iVar22 < iVar20) {
                uVar5 = uVar23;
                iVar21 = iVar22;
                psVar28 = (short *)((int)local_90 + iVar22 * 2);
                do {
                  uVar23 = *(uint *)(iVar18 + (uVar5 >> 3));
                  uVar23 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                            (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar5 & 7);
                  if ((uVar23 & 0xaa800000) == 0) {
                    uVar3 = 1;
                    do {
                      uVar23 = uVar23 >> 0x18;
                      uVar8 = (uint)(byte)(&DAT_0043f8b8)[uVar23];
                      if (uVar8 < 9) {
                        uVar5 = uVar5 + uVar8;
                      }
                      else {
                        uVar5 = uVar5 + 8;
                      }
                      if (uVar26 <= uVar5) {
                        uVar5 = uVar26;
                      }
                      if (uVar8 != 9) {
                        uVar3 = uVar3 << ((int)(uVar8 - 1) >> 1 & 0xffU) |
                                (uint)(byte)(&DAT_0043f5b8)[uVar23];
                        break;
                      }
                      uVar8 = *(uint *)(iVar18 + (uVar5 >> 3));
                      uVar3 = (uint)(byte)(&DAT_0043f5b8)[uVar23] | uVar3 << 4;
                      uVar23 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                                (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar5 & 7);
                    } while (uVar5 < uVar26 && uVar3 < 0x8000000);
                    uVar3 = uVar3 - 1;
                    param_2[2] = uVar5;
                  }
                  else {
                    uVar5 = (byte)(&DAT_0043f8b8)[uVar23 >> 0x18] + uVar5;
                    if (uVar26 <= uVar5) {
                      uVar5 = uVar26;
                    }
                    param_2[2] = uVar5;
                    uVar3 = (uint)(byte)(&DAT_0043f7b8)[uVar23 >> 0x18];
                  }
                  sVar10 = 0;
                  uVar23 = uVar5;
                  if (uVar3 != 0) {
                    if ((int)uVar5 < (int)uVar26) {
                      uVar23 = uVar5 + 1;
                    }
                    bVar1 = *(byte *)(iVar18 + (uVar5 >> 3));
                    param_2[2] = uVar23;
                    uVar2 = (ushort)((int)(((uint)bVar1 << (uVar5 & 7)) << 0x18) >> 0x1f);
                    sVar10 = (uVar2 ^ (ushort)((int)(uVar3 * iVar16 + iVar17 + 2) >> 2)) - uVar2;
                  }
                  *psVar28 = sVar10;
                  if (iVar14 <= (int)uVar23) goto LAB_000c0b38;
                  iVar21 = iVar21 + 1;
                  uVar5 = uVar23;
                  psVar28 = psVar28 + 1;
                } while (iVar20 != iVar21);
              }
              local_90 = (short *)((int)local_90 + iVar25 * 2);
              local_84 = local_84 + 1;
            } while (iVar19 != local_84);
          }
        }
LAB_000c0b38:
        uVar6 = uVar6 + 1;
        iVar27 = iVar27 + 0x28;
      } while (uVar6 != 4);
      local_6c = local_6c + 4;
      local_54 = local_54 + 1;
    } while (local_54 != iVar13);
  }
  iVar14 = uVar23 - iVar14;
  if (iVar14 < (int)-uVar23) {
    iVar13 = 0;
  }
  else {
    iVar13 = uVar26 - uVar23;
    if (iVar14 < iVar13) {
      iVar13 = iVar14;
    }
    iVar13 = iVar13 + uVar23;
    local_3c = local_3c - iVar13;
  }
  param_2[2] = iVar13;
  iVar14 = *(int *)(iVar11 + 0xaf8);
  iVar12 = ((iVar12 * 8 - 7U) - iVar7) - local_30;
  if (local_3c < iVar12) {
    iVar12 = local_3c;
  }
  iVar12 = iVar13 + iVar12;
  if (iVar14 == 0) {
    return 0;
  }
  iVar9 = param_2[5];
  iVar7 = param_2[6];
  local_5c = iVar11 + 0xb48;
  local_48 = 0;
LAB_000c0bde:
  local_7c = (uint)(local_48 != 0);
  iVar15 = iVar11 + local_48 * 0xa0 + local_7c * 0x28;
  do {
    if (iVar13 < iVar12) {
      iVar27 = *(int *)(iVar15 + 0x480);
      iVar13 = iVar27 * iVar7;
      uVar24 = *(undefined4 *)(iVar11 + 0xb3c);
      local_6c = FUN_003e7a88(iVar13,uVar24);
      iVar13 = FUN_003e7a88(iVar27 + iVar13,uVar24);
      if (local_6c < iVar13) {
        iVar22 = *(int *)(iVar15 + 0x47c);
        uVar24 = *(undefined4 *)(iVar11 + 0xb38);
        iVar19 = iVar22 * iVar9;
        iVar27 = FUN_003e7a88(iVar19,uVar24);
        iVar19 = FUN_003e7a88(iVar22 + iVar19,uVar24);
        iVar22 = *(int *)(iVar15 + 0x478);
        iVar20 = *(int *)(iVar15 + 0x7c4);
        uVar23 = uVar4 - *(byte *)(local_5c + local_7c);
        uVar23 = uVar23 & ~((int)uVar23 >> 0x1f);
        if (0x43 < (int)uVar23) {
          uVar23 = 0x44;
        }
        local_70 = *(int *)(iVar15 + 0x488) + iVar22 * local_6c * 2;
        iVar25 = *(int *)(&DAT_00428578 + uVar23 * 4);
        iVar16 = *(int *)(&DAT_0042868c + uVar23 * 4);
        iVar17 = *(int *)(iVar15 + 0x7d4) + iVar20 * local_6c * 2;
        do {
          if (iVar27 < iVar19) {
            uVar23 = param_2[2];
            iVar21 = iVar27;
            local_90 = (short *)(local_70 + iVar27 * 2);
            do {
              uVar6 = *(uint *)(iVar18 + (uVar23 >> 3));
              uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18) << (uVar23 & 7);
              if ((uVar6 & 0xaa800000) == 0) {
                uVar5 = 1;
                do {
                  uVar6 = uVar6 >> 0x18;
                  uVar3 = (uint)(byte)(&DAT_0043f8b8)[uVar6];
                  if (uVar3 < 9) {
                    uVar23 = uVar23 + uVar3;
                  }
                  else {
                    uVar23 = uVar23 + 8;
                  }
                  if (uVar26 <= uVar23) {
                    uVar23 = uVar26;
                  }
                  if (uVar3 != 9) {
                    uVar5 = (uint)(byte)(&DAT_0043f5b8)[uVar6] |
                            uVar5 << ((int)(uVar3 - 1) >> 1 & 0xffU);
                    break;
                  }
                  uVar3 = *(uint *)(iVar18 + (uVar23 >> 3));
                  uVar5 = (uint)(byte)(&DAT_0043f5b8)[uVar6] | uVar5 << 4;
                  uVar6 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                          | uVar3 >> 0x18) << (uVar23 & 7);
                } while (uVar23 < uVar26 && uVar5 < 0x8000000);
                uVar5 = uVar5 - 1;
                param_2[2] = uVar23;
              }
              else {
                uVar23 = (byte)(&DAT_0043f8b8)[uVar6 >> 0x18] + uVar23;
                if (uVar26 <= uVar23) {
                  uVar23 = uVar26;
                }
                param_2[2] = uVar23;
                uVar5 = (uint)(byte)(&DAT_0043f7b8)[uVar6 >> 0x18];
              }
              sVar10 = 0;
              uVar6 = uVar23;
              if (uVar5 != 0) {
                if ((int)uVar23 < (int)uVar26) {
                  uVar6 = uVar23 + 1;
                }
                bVar1 = *(byte *)(iVar18 + (uVar23 >> 3));
                param_2[2] = uVar6;
                uVar2 = (ushort)((int)(((uint)bVar1 << (uVar23 & 7)) << 0x18) >> 0x1f);
                sVar10 = (uVar2 ^ (ushort)((int)(uVar5 * iVar25 + iVar16 + 2) >> 2)) - uVar2;
              }
              *local_90 = sVar10;
              if (iVar12 <= (int)uVar6) goto LAB_000c0df2;
              uVar23 = uVar6;
              if (iVar17 != 0) {
                uVar23 = *(uint *)(iVar18 + (uVar6 >> 3));
                uVar23 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                          (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar6 & 7);
                if ((uVar23 & 0xaa800000) == 0) {
                  uVar5 = 1;
                  do {
                    uVar23 = uVar23 >> 0x18;
                    uVar3 = (uint)(byte)(&DAT_0043f8b8)[uVar23];
                    if (uVar3 < 9) {
                      uVar6 = uVar6 + uVar3;
                    }
                    else {
                      uVar6 = uVar6 + 8;
                    }
                    if (uVar26 <= uVar6) {
                      uVar6 = uVar26;
                    }
                    if (uVar3 != 9) {
                      uVar5 = (uint)(byte)(&DAT_0043f5b8)[uVar23] |
                              uVar5 << ((int)(uVar3 - 1) >> 1 & 0xffU);
                      break;
                    }
                    uVar3 = *(uint *)(iVar18 + (uVar6 >> 3));
                    uVar5 = (uint)(byte)(&DAT_0043f5b8)[uVar23] | uVar5 << 4;
                    uVar23 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (uVar6 & 7);
                  } while (uVar6 < uVar26 && uVar5 < 0x8000000);
                  uVar5 = uVar5 - 1;
                  param_2[2] = uVar6;
                }
                else {
                  uVar6 = (byte)(&DAT_0043f8b8)[uVar23 >> 0x18] + uVar6;
                  if (uVar26 <= uVar6) {
                    uVar6 = uVar26;
                  }
                  param_2[2] = uVar6;
                  uVar5 = (uint)(byte)(&DAT_0043f7b8)[uVar23 >> 0x18];
                }
                sVar10 = 0;
                uVar23 = uVar6;
                if (uVar5 != 0) {
                  if ((int)uVar6 < (int)uVar26) {
                    uVar23 = uVar6 + 1;
                  }
                  bVar1 = *(byte *)(iVar18 + (uVar6 >> 3));
                  param_2[2] = uVar23;
                  uVar2 = (ushort)((int)(((uint)bVar1 << (uVar6 & 7)) << 0x18) >> 0x1f);
                  sVar10 = (uVar2 ^ (ushort)((int)(uVar5 * iVar25 + iVar16 + 2) >> 2)) - uVar2;
                }
                *(short *)(iVar17 + iVar21 * 2) = sVar10;
                if (iVar12 <= (int)uVar23) goto LAB_000c0df2;
              }
              iVar21 = iVar21 + 1;
              local_90 = local_90 + 1;
            } while (iVar19 != iVar21);
          }
          local_70 = local_70 + iVar22 * 2;
          if (iVar17 != 0) {
            iVar17 = iVar17 + iVar20 * 2;
          }
          local_6c = local_6c + 1;
        } while (iVar13 != local_6c);
      }
    }
LAB_000c0df2:
    iVar15 = iVar15 + 0x28;
    local_7c = local_7c + 1;
    if (local_7c == 4) break;
    iVar13 = param_2[2];
  } while( true );
  local_5c = local_5c + 4;
  local_48 = local_48 + 1;
  if (local_48 == iVar14) {
    return 0;
  }
  iVar13 = param_2[2];
  goto LAB_000c0bde;
}
