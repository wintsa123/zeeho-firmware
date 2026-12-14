// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memset、FUN_00347348，使用字符串 "invalid NORM-6 VLC "，并访问全局量 DAT_00b1a018，按多分支选择处理路径。
// 名称：FUN_003476dc
// 地址：0x3476dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_003476dc(byte *param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  size_t __n;
  size_t sVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint __n_00;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  int local_58;
  uint local_48;
  byte *local_44;
  byte *local_40;
  uint local_38;

  piVar9 = (int *)(param_3 + 0x1704);
  iVar5 = *(int *)(param_3 + 0x1704);
  pbVar7 = *(byte **)(param_3 + 0x170c);
  pbVar14 = *(byte **)(param_3 + 0x1714);
  uVar10 = (uint)pbVar7 & 7;
  uVar17 = (uint)pbVar7 >> 3;
  __n = *(int *)(param_3 + 0x2c8) >> (*(uint *)(param_3 + 0x2cf4) & 0xff);
  pbVar3 = param_1;
  if ((int)pbVar7 < (int)pbVar14) {
    pbVar3 = pbVar7 + 1;
  }
  uVar13 = ((uint)*(byte *)(iVar5 + uVar17) << uVar10 & 0xff) >> 7;
  if ((int)pbVar7 < (int)pbVar14) {
    uVar17 = (uint)pbVar3 >> 3;
  }
  pbVar8 = pbVar7;
  if ((int)pbVar7 < (int)pbVar14) {
    pbVar8 = pbVar3;
  }
  __n_00 = *(uint *)(param_3 + 0x2c4);
  if ((int)pbVar14 <= (int)pbVar7) {
    pbVar3 = pbVar8;
  }
  iVar15 = *(int *)(param_3 + 0x2cc);
  if ((int)pbVar7 < (int)pbVar14) {
    uVar10 = (uint)pbVar3 & 7;
  }
  *(byte **)(param_3 + 0x170c) = pbVar8;
  uVar17 = *(uint *)(uVar17 + iVar5);
  uVar17 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
            uVar17 >> 0x18) << uVar10) >> 0x1c;
  sVar1 = *(short *)(DAT_00b1a018 + uVar17 * 4);
  if (pbVar3 + *(short *)(DAT_00b1a018 + uVar17 * 4 + 2) <= pbVar14) {
    pbVar14 = pbVar3 + *(short *)(DAT_00b1a018 + uVar17 * 4 + 2);
  }
  *(byte **)(param_3 + 0x170c) = pbVar14;
  *param_2 = 0;
  switch(sVar1) {
  case 0:
    *param_2 = 1;
    return uVar13;
  case 1:
  case 2:
    uVar10 = __n * __n_00;
    uVar17 = uVar10 & 1;
    if (uVar17 == 0) {
      uVar19 = uVar17;
      pbVar3 = param_1;
    }
    else {
      uVar19 = *(uint *)(param_3 + 0x170c);
      uVar18 = uVar19 & 7;
      uVar11 = uVar19 >> 3;
      if ((int)uVar19 < *(int *)(param_3 + 0x1714)) {
        uVar19 = uVar19 + 1;
      }
      bVar4 = *(byte *)(iVar5 + uVar11);
      *(uint *)(param_3 + 0x170c) = uVar19;
      if (__n_00 != 1) {
        uVar19 = uVar17;
      }
      *param_1 = (byte)(((uint)bVar4 << uVar18 & 0xff) >> 7);
      pbVar3 = param_1 + 1;
      if (__n_00 == 1) {
        uVar17 = 1;
        uVar19 = 0;
        pbVar3 = param_1 + 1 + iVar15 + -1;
      }
    }
    if ((int)uVar17 < (int)uVar10) {
      do {
        while( true ) {
          uVar11 = *(uint *)(param_3 + 0x170c);
          uVar17 = uVar17 + 2;
          uVar18 = *(uint *)(*piVar9 + (uVar11 >> 3));
          uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                    uVar18 >> 0x18) << (uVar11 & 7)) >> 0x1d;
          sVar2 = *(short *)(DAT_00b1a028 + uVar18 * 4);
          uVar11 = uVar11 + (int)*(short *)(DAT_00b1a028 + uVar18 * 4 + 2);
          uVar18 = *(uint *)(param_3 + 0x1714);
          if (uVar11 <= *(uint *)(param_3 + 0x1714)) {
            uVar18 = uVar11;
          }
          bVar20 = __n_00 == uVar19 + 1;
          *(uint *)(param_3 + 0x170c) = uVar18;
          uVar19 = uVar19 + 2;
          if (bVar20) {
            uVar19 = iVar15 - __n_00;
          }
          pbVar14 = pbVar3 + 1;
          *pbVar3 = (byte)sVar2 & 1;
          if (bVar20) {
            pbVar14 = pbVar14 + uVar19;
            uVar19 = 1;
          }
          pbVar3 = pbVar14 + 1;
          *pbVar14 = (byte)(sVar2 >> 1);
          if (__n_00 == uVar19) break;
          if ((int)uVar10 <= (int)uVar17) goto switchD_00347784_default;
        }
        uVar19 = 0;
        pbVar3 = pbVar3 + (iVar15 - __n_00);
      } while ((int)uVar17 < (int)uVar10);
    }
    break;
  case 3:
  case 4:
    if ((int)__n % 3 == 0) {
      if ((int)__n_00 % 3 != 0) {
        if (0 < (int)__n) {
          uVar17 = __n_00 & 1;
          local_40 = param_1 + uVar17;
          local_38 = 0;
          do {
            if ((int)uVar17 < (int)__n_00) {
              pbVar14 = local_40 + 1;
              pbVar3 = local_40;
              do {
                uVar10 = *(uint *)(param_3 + 0x170c);
                uVar16 = uVar10 + 9;
                uVar19 = *(uint *)(*piVar9 + (uVar10 >> 3));
                uVar11 = *(uint *)(param_3 + 0x1714);
                uVar19 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                           (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) << (uVar10 & 7)) >> 0x17;
                uVar18 = (uint)*(short *)(DAT_00b19fd8 + uVar19 * 4);
                iVar5 = (int)*(short *)(DAT_00b19fd8 + uVar19 * 4 + 2);
                if (iVar5 < 0) {
                  uVar10 = uVar16;
                  if (uVar11 <= uVar16) {
                    uVar10 = uVar11;
                  }
                  uVar19 = *(uint *)(*piVar9 + (uVar10 >> 3));
                  iVar5 = uVar18 + (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                      (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) << (uVar10 & 7)
                                    ) >> (iVar5 + 0x20U & 0xff));
                  uVar18 = (uint)*(short *)(DAT_00b19fd8 + iVar5 * 4);
                  iVar5 = (int)*(short *)(DAT_00b19fd8 + iVar5 * 4 + 2);
                }
                uVar19 = iVar5 + uVar10;
                if (uVar11 <= iVar5 + uVar10) {
                  uVar19 = uVar11;
                }
                *(uint *)(param_3 + 0x170c) = uVar19;
                if ((int)uVar18 < 0) {
                  av_log(*(undefined4 *)(param_3 + 0x254),0x30,"invalid NORM-6 VLC\n");
                  return 0xffffffff;
                }
                pbVar14[-1] = (byte)uVar18 & 1;
                pbVar3[1] = (byte)((uVar18 & 3) >> 1);
                pbVar3[iVar15] = (byte)((uVar18 & 7) >> 2);
                pbVar14[iVar15] = (byte)((uVar18 & 0xf) >> 3);
                pbVar3[iVar15 * 2] = (byte)((uVar18 & 0x1f) >> 4);
                pbVar3 = pbVar3 + 2;
                pbVar14[iVar15 * 2] = (byte)((uVar18 & 0x3f) >> 5);
                pbVar14 = pbVar14 + 2;
              } while (local_40 + ((__n_00 - 1) - uVar17 & 0xfffffffe) + 2 != pbVar3);
            }
            local_40 = local_40 + iVar15 * 3;
            local_38 = local_38 + 3;
          } while ((int)local_38 < (int)__n);
        }
        local_48 = __n_00 & 1;
        if (local_48 != 0) {
          uVar10 = *(uint *)(param_3 + 0x170c);
          uVar17 = uVar10 & 7;
          bVar4 = *(byte *)(*(int *)(param_3 + 0x1704) + (uVar10 >> 3));
          if ((int)uVar10 < *(int *)(param_3 + 0x1714)) {
            uVar10 = uVar10 + 1;
          }
          *(uint *)(param_3 + 0x170c) = uVar10;
          if ((int)(((uint)bVar4 << uVar17) << 0x18) < 0) {
            if (0 < (int)__n) {
              if (iVar15 == 1) {
                pbVar3 = param_1 + -1;
                pbVar14 = pbVar3 + __n;
                do {
                  while( true ) {
                    uVar17 = *(uint *)(param_3 + 0x170c);
                    bVar4 = (byte)(((uint)*(byte *)(*piVar9 + (uVar17 >> 3)) << (uVar17 & 7) & 0xff)
                                  >> 7);
                    if (*(int *)(param_3 + 0x1714) <= (int)uVar17) break;
                    *(uint *)(param_3 + 0x170c) = uVar17 + 1;
                    pbVar3 = pbVar3 + 1;
                    *pbVar3 = bVar4;
                    if (pbVar3 == pbVar14) goto switchD_00347784_default;
                  }
                  pbVar3 = pbVar3 + 1;
                  *pbVar3 = bVar4;
                } while (pbVar3 != pbVar14);
              }
              else {
                sVar12 = 0;
                pbVar3 = param_1;
                do {
                  while( true ) {
                    uVar17 = *(uint *)(param_3 + 0x170c);
                    sVar12 = sVar12 + 1;
                    bVar4 = (byte)(((uint)*(byte *)(*piVar9 + (uVar17 >> 3)) << (uVar17 & 7) & 0xff)
                                  >> 7);
                    if ((int)uVar17 < *(int *)(param_3 + 0x1714)) break;
                    *pbVar3 = bVar4;
                    pbVar3 = pbVar3 + iVar15;
                    if (__n == sVar12) goto switchD_00347784_default;
                  }
                  *(uint *)(param_3 + 0x170c) = uVar17 + 1;
                  *pbVar3 = bVar4;
                  pbVar3 = pbVar3 + iVar15;
                } while (sVar12 != __n);
              }
            }
          }
          else if (0 < (int)__n) {
            if (iVar15 == 1) {
              memset(param_1,0,__n);
            }
            else {
              sVar12 = 0;
              pbVar3 = param_1;
              do {
                sVar12 = sVar12 + 1;
                *pbVar3 = 0;
                pbVar3 = pbVar3 + iVar15;
              } while (__n != sVar12);
            }
          }
        }
        break;
      }
      if ((int)(__n & 1) < (int)__n) goto LAB_00347bae;
    }
    else {
      if ((int)(__n & 1) < (int)__n) {
LAB_00347bae:
        local_44 = param_1 + iVar15 * (__n & 1);
        local_48 = (int)__n_00 % 3;
        local_38 = __n & 1;
        local_58 = -(int)(local_44 + iVar15);
        local_40 = (byte *)local_38;
        do {
          if ((int)local_48 < (int)__n_00) {
            pbVar3 = local_44 + local_48 + iVar15;
            pbVar14 = local_44 + local_48;
            do {
              uVar17 = *(uint *)(param_3 + 0x170c);
              uVar11 = uVar17 + 9;
              uVar10 = *(uint *)(*piVar9 + (uVar17 >> 3));
              uVar18 = *(uint *)(param_3 + 0x1714);
              uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar17 & 7)) >> 0x17;
              uVar19 = (uint)*(short *)(DAT_00b19fd8 + uVar10 * 4);
              iVar5 = (int)*(short *)(DAT_00b19fd8 + uVar10 * 4 + 2);
              if (iVar5 < 0) {
                uVar17 = uVar11;
                if (uVar18 <= uVar11) {
                  uVar17 = uVar18;
                }
                uVar10 = *(uint *)(*piVar9 + (uVar17 >> 3));
                iVar5 = uVar19 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                    (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar17 & 7))
                                 >> (iVar5 + 0x20U & 0xff));
                uVar19 = (uint)*(short *)(DAT_00b19fd8 + iVar5 * 4);
                iVar5 = (int)*(short *)(DAT_00b19fd8 + iVar5 * 4 + 2);
              }
              uVar10 = iVar5 + uVar17;
              if (uVar18 <= iVar5 + uVar17) {
                uVar10 = uVar18;
              }
              *(uint *)(param_3 + 0x170c) = uVar10;
              if ((int)uVar19 < 0) {
                av_log(*(undefined4 *)(param_3 + 0x254),0x30,"invalid NORM-6 VLC\n");
                return 0xffffffff;
              }
              pbVar7 = pbVar3 + 3;
              *pbVar14 = (byte)uVar19 & 1;
              pbVar14[1] = (byte)((uVar19 & 3) >> 1);
              pbVar14[2] = (byte)((uVar19 & 7) >> 2);
              *pbVar3 = (byte)((uVar19 & 0xf) >> 3);
              pbVar3[1] = (byte)((uVar19 & 0x1f) >> 4);
              pbVar3[2] = (byte)((uVar19 & 0x3f) >> 5);
              pbVar3 = pbVar7;
              pbVar14 = pbVar14 + 3;
            } while ((int)(pbVar7 + local_58) < (int)__n_00);
          }
          local_44 = local_44 + iVar15 * 2;
          local_40 = (byte *)((int)local_40 + 2);
          local_58 = local_58 + iVar15 * -2;
        } while ((int)local_40 < (int)__n);
      }
      local_48 = (int)__n_00 % 3;
      if (local_48 != 0) {
        FUN_00347348(param_1,local_48,__n,iVar15,piVar9);
      }
    }
    local_48 = (int)__n_00 % 3;
    local_38 = __n & 1;
    if (local_38 != 0) {
      uVar10 = *(uint *)(param_3 + 0x170c);
      iVar6 = *(int *)(param_3 + 0x1714);
      iVar5 = *(int *)(param_3 + 0x1704);
      bVar4 = *(byte *)(iVar5 + (uVar10 >> 3));
      pbVar3 = param_1 + local_48;
      uVar17 = uVar10 & 7;
      sVar12 = __n_00 - local_48;
      if ((int)uVar10 < iVar6) {
        uVar10 = uVar10 + 1;
      }
      *(uint *)(param_3 + 0x170c) = uVar10;
      if ((int)(((uint)bVar4 << uVar17) << 0x18) < 0) {
        if (0 < (int)sVar12) {
          pbVar14 = pbVar3 + -1;
          while( true ) {
            bVar4 = (byte)(((uint)*(byte *)(iVar5 + (uVar10 >> 3)) << (uVar10 & 7) & 0xff) >> 7);
            if ((int)uVar10 < iVar6) {
              *(uint *)(param_3 + 0x170c) = uVar10 + 1;
              pbVar14[1] = bVar4;
            }
            else {
              *(uint *)(param_3 + 0x170c) = uVar10;
              pbVar14[1] = bVar4;
            }
            if (pbVar3 + (sVar12 - 1) == pbVar14 + 1) break;
            pbVar14 = pbVar14 + 1;
            uVar10 = *(uint *)(param_3 + 0x170c);
            iVar5 = *piVar9;
            iVar6 = *(int *)(param_3 + 0x1714);
          }
        }
      }
      else {
        memset(pbVar3,0,sVar12);
      }
    }
    break;
  case 5:
    if (0 < (int)__n) {
      sVar12 = 0;
      pbVar3 = param_1 + -1;
      while( true ) {
        uVar10 = *(uint *)(param_3 + 0x170c);
        iVar6 = *(int *)(param_3 + 0x1714);
        uVar19 = uVar10 & 7;
        uVar17 = uVar10 >> 3;
        if ((int)uVar10 < iVar6) {
          uVar10 = uVar10 + 1;
        }
        bVar4 = *(byte *)(iVar5 + uVar17);
        *(uint *)(param_3 + 0x170c) = uVar10;
        if ((int)(((uint)bVar4 << uVar19) << 0x18) < 0) {
          if (0 < (int)__n_00) {
            pbVar14 = pbVar3;
            while( true ) {
              bVar4 = (byte)(((uint)*(byte *)(iVar5 + (uVar10 >> 3)) << (uVar10 & 7) & 0xff) >> 7);
              if ((int)uVar10 < iVar6) {
                *(uint *)(param_3 + 0x170c) = uVar10 + 1;
                pbVar14[1] = bVar4;
              }
              else {
                *(uint *)(param_3 + 0x170c) = uVar10;
                pbVar14[1] = bVar4;
              }
              if (pbVar14 + 1 == pbVar3 + __n_00) break;
              pbVar14 = pbVar14 + 1;
              uVar10 = *(uint *)(param_3 + 0x170c);
              iVar5 = *piVar9;
              iVar6 = *(int *)(param_3 + 0x1714);
            }
          }
        }
        else {
          memset(pbVar3 + 1,0,__n_00);
        }
        sVar12 = sVar12 + 1;
        pbVar3 = pbVar3 + iVar15;
        if (__n == sVar12) break;
        iVar5 = *piVar9;
      }
    }
    goto LAB_0034789a;
  case 6:
    FUN_00347348(param_1,__n_00,__n,iVar15,piVar9);
    goto LAB_0034789a;
  }
switchD_00347784_default:
  if (((int)sVar1 - 2U & 0xfffd) == 0) {
    uVar17 = uVar13 ^ *param_1;
    *param_1 = (byte)uVar17;
    if (1 < (int)__n_00) {
      pbVar3 = param_1;
      do {
        pbVar3 = pbVar3 + 1;
        uVar17 = uVar17 ^ *pbVar3;
        *pbVar3 = (byte)uVar17;
      } while (param_1 + (__n_00 - 1) != pbVar3);
    }
    if (1 < (int)__n) {
      pbVar14 = param_1 + iVar15;
      sVar12 = 1;
      pbVar3 = pbVar14 + (__n_00 - 2);
      while( true ) {
        pbVar7 = param_1 + iVar15;
        bVar4 = pbVar7[-iVar15] ^ param_1[iVar15];
        param_1[iVar15] = bVar4;
        if (1 < (int)__n_00) {
          pbVar8 = pbVar14;
          while( true ) {
            param_1 = param_1 + 1;
            if (*param_1 == bVar4) {
              bVar4 = bVar4 ^ pbVar8[1];
            }
            else {
              bVar4 = (byte)uVar13 ^ pbVar8[1];
            }
            pbVar8[1] = bVar4;
            if (pbVar3 == pbVar8) break;
            pbVar8 = pbVar8 + 1;
            bVar4 = *pbVar8;
          }
        }
        sVar12 = sVar12 + 1;
        pbVar3 = pbVar3 + iVar15;
        if (__n == sVar12) break;
        pbVar14 = pbVar14 + iVar15;
        param_1 = pbVar7;
      }
    }
  }
  else {
LAB_0034789a:
    if ((uVar13 != 0) && (0 < (int)(iVar15 * __n))) {
      param_1 = param_1 + -1;
      pbVar3 = param_1 + iVar15 * __n;
      do {
        param_1 = param_1 + 1;
        *param_1 = *param_1 == 0;
      } while (param_1 != pbVar3);
    }
  }
  return uVar13 + sVar1 * 2;
}
