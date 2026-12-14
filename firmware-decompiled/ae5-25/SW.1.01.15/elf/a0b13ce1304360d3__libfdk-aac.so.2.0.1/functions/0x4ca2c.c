// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00052004、FUN_000a90b0、FUN_00099df8、FUN_00049ff0、FUN_0004c9b8，操作全局量 LAB_0004cb22、LAB_0004ca9e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ca2c
// 地址：0x4ca2c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0004ca2c(uint *param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined1 *puVar16;
  short *psVar17;
  short *__src;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  short *psVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  undefined *puVar25;
  bool bVar26;
  byte *local_f4;
  undefined1 *local_f0;
  undefined1 *local_ec;
  uint local_e8;
  uint local_e4;
  size_t local_e0;
  int local_c8;
  undefined4 local_ac;
  short local_a8 [15];
  short sStack_8a;
  short local_88 [16];
  short local_68 [34];

  iVar4 = FUN_00052004(param_2,1);
  if (iVar4 != 0 && param_5 != (undefined1 *)0x0) {
    uVar11 = (uint)*(byte *)(iVar4 + 0x178);
    uVar7 = uVar11;
    if (0xb < uVar11) {
      uVar7 = 0xc;
    }
    if (uVar11 != 0) {
      sVar2 = (short)param_3;
      local_ec = param_5;
      local_f4 = (byte *)(iVar4 + 0x341);
      local_f0 = param_5 + 0xc;
      do {
        local_f4 = local_f4 + 1;
        uVar11 = (uint)*local_f4;
        if (*(byte *)(iVar4 + 0x179) <= uVar11 || 0xb < uVar11) {
          return 0xffffff9c;
        }
        iVar12 = uVar11 * 0x26 + iVar4;
        if (*(char *)(iVar12 + 0x17e) == '\0') {
          local_e8 = param_4;
          if (*(char *)(uVar11 * 0x26 + iVar4 + 0x17a) != '\x03') goto LAB_0004cb22;
LAB_0004ca9e:
          __src = local_68;
          local_68[0] = 0;
          local_68[1] = sVar2 + -1;
          local_e0 = 4;
          local_e4._0_1_ = 1;
        }
        else {
          local_e8 = (uint)*(ushort *)(iVar12 + 0x180);
          if (*(char *)(uVar11 * 0x26 + iVar4 + 0x17a) == '\x03') goto LAB_0004ca9e;
LAB_0004cb22:
          uVar20 = 1;
          iVar12 = FUN_000a90b0(param_3,local_e8);
          if (2 < iVar12 * 2) {
            do {
              uVar20 = uVar20 + 1;
            } while (1 << (uVar20 & 0xff) < iVar12 * 2);
          }
          if (*(char *)(uVar11 * 0x26 + iVar4 + 0x17d) == '\0') {
            local_c8 = -1;
            uVar13 = param_1[1];
            uVar8 = 1 - uVar13;
            if ((int)uVar8 < 1) goto LAB_0004cda0;
LAB_0004cb68:
            if (uVar8 == 0x20) {
              uVar8 = 0;
            }
            else {
              uVar8 = *param_1 << (uVar8 & 0xff);
            }
            uVar5 = FUN_00099df8(param_1 + 2);
            uVar13 = param_1[1] + 0x20;
            *param_1 = uVar5;
          }
          else {
            local_c8 = (int)(local_e8 - 1) / 2 - local_e8;
            uVar13 = param_1[1];
            uVar8 = 1 - uVar13;
            if (0 < (int)uVar8) goto LAB_0004cb68;
LAB_0004cda0:
            uVar5 = *param_1;
            uVar8 = 0;
          }
          uVar13 = uVar13 - 1;
          uVar5 = uVar5 >> (uVar13 & 0xff);
          param_1[1] = uVar13;
          sVar3 = (short)local_c8;
          if (((uVar8 | uVar5) & 1) == 0) {
            uVar8 = 1;
            local_e4._0_1_ = 1;
            local_e0 = 4;
            __src = local_68;
            local_68[0] = FUN_00049ff0(param_1,*(undefined1 *)(uVar11 * 0x26 + iVar4 + 0x17a));
            local_68[1] = sVar3 + sVar2;
          }
          else {
            uVar8 = 1;
            do {
              uVar9 = 1 - uVar13;
              uVar23 = 0;
              if ((int)uVar9 < 1) {
                uVar5 = *param_1;
              }
              else {
                if (uVar9 != 0x20) {
                  uVar5 = *param_1;
                }
                uVar23 = 0;
                if (uVar9 != 0x20) {
                  uVar23 = uVar5 << (uVar9 & 0xff);
                }
                uVar5 = FUN_00099df8(param_1 + 2);
                uVar13 = param_1[1] + 0x20;
                *param_1 = uVar5;
              }
              uVar13 = uVar13 - 1;
              param_1[1] = uVar13;
              uVar5 = (uVar5 >> (uVar13 & 0xff) | uVar23) & 1;
              if (uVar5 == 1) {
                local_e4 = uVar8 & 0xff;
                uVar13 = local_e4;
                if (0xf < local_e4) {
                  uVar13 = 0x10;
                }
                local_e0 = uVar13 << 2;
                goto LAB_0004cbfc;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 != 0x80);
            local_e0 = 0x40;
            local_e4 = 0x80;
LAB_0004cbfc:
            if (*(char *)(uVar11 * 0x26 + iVar4 + 0x17b) == '\0') {
              uVar13 = 0;
              do {
                uVar13 = uVar13 + 1;
                FUN_0004c9b8(&DAT_000bb1e0,param_1);
              } while (uVar8 != uVar13);
            }
            if (*(char *)(uVar11 * 0x26 + iVar4 + 0x17c) == '\0') {
              uVar9 = param_1[1];
              uVar5 = 1 - uVar9;
              uVar13 = 0;
              if ((int)uVar5 < 1) {
                uVar5 = *param_1;
              }
              else {
                if (uVar5 != 0x20) {
                  uVar13 = *param_1 << (uVar5 & 0xff);
                }
                uVar5 = FUN_00099df8(param_1 + 2);
                uVar9 = param_1[1] + 0x20;
                *param_1 = uVar5;
              }
              param_1[1] = uVar9 - 1;
              if (((uVar5 >> (uVar9 - 1 & 0xff) | uVar13) & 1) == 1) goto LAB_0004cc34;
              __src = local_68;
              uVar13 = 0;
              do {
                sVar3 = FUN_000493d0(param_1,uVar20);
                uVar5 = uVar13 + 1;
                iVar12 = (int)sVar3 * (int)(short)local_e8 + local_c8;
                if ((int)uVar13 < 0x10) {
                  iVar12 = (int)(short)iVar12;
                }
                if ((int)uVar13 < 0x10) {
                  local_68[uVar13 * 2 + 1] = (short)iVar12;
                  local_c8 = iVar12;
                }
                uVar13 = uVar5;
              } while (uVar8 != uVar5);
            }
            else {
LAB_0004cc34:
              __src = local_68;
              iVar12 = uVar8 - 1;
              psVar6 = __src;
              if (uVar8 != 1) {
                iVar10 = 0;
                iVar14 = param_3 + local_c8;
                bVar26 = false;
                local_ac = __src;
                do {
                  iVar15 = FUN_000493d0(param_1,uVar20);
                  if (iVar10 < 0xf) {
                    local_c8 = iVar15 * local_e8 + local_c8;
                    if (iVar14 < local_c8) {
                      if (!bVar26) {
                        __src[1] = sVar2 + sVar3;
                      }
                      bVar26 = true;
                      __src[3] = (short)local_c8;
                    }
                    else {
                      __src[1] = (short)local_c8;
                    }
                  }
                  iVar10 = iVar10 + 1;
                  __src = __src + 2;
                } while (iVar10 < iVar12);
                if (iVar12 < 1) {
                  iVar12 = 1;
                }
                __src = local_ac;
                if (bVar26) goto LAB_0004ccc8;
                if (0xe < iVar12) {
                  iVar12 = 0xf;
                }
                psVar6 = local_ac + iVar12 * 2;
              }
              psVar6[1] = sVar3 + sVar2;
            }
LAB_0004ccc8:
            cVar1 = *(char *)(uVar11 * 0x26 + iVar4 + 0x17a);
            local_68[0] = FUN_00049ff0(param_1,cVar1);
            if (cVar1 == '\x02') {
              puVar25 = &DAT_000bb21c;
            }
            else {
              puVar25 = &DAT_000bb27c;
            }
            if (uVar8 != 1) {
              psVar6 = local_68;
              uVar11 = 1;
              do {
                psVar6 = psVar6 + 2;
                sVar3 = FUN_0004c9b8(puVar25,param_1);
                uVar20 = uVar11 + 1;
                if ((int)uVar11 < 0x10) {
                  *psVar6 = psVar6[-2] + sVar3 * 0x20;
                }
                uVar11 = uVar20;
              } while (uVar8 != uVar20);
            }
          }
          iVar14 = 0;
          uVar11 = 0;
          iVar12 = 0;
          do {
            iVar10 = iVar12;
            if ((int)uVar11 < 0x10) {
              sVar3 = __src[uVar11 * 2 + 1];
              if ((int)sVar3 < (int)param_3) {
                iVar10 = iVar12 + 1;
                local_88[iVar12] = sVar3;
              }
              else {
                local_a8[iVar14] = sVar3;
                iVar14 = iVar14 + 1;
              }
            }
            uVar11 = uVar11 + 1;
            iVar12 = iVar10;
          } while (uVar11 != uVar8);
          if (iVar14 != 0) {
            psVar6 = (short *)((int)&local_ac + 2);
            psVar21 = psVar6 + iVar14;
            psVar17 = __src;
            do {
              psVar6 = psVar6 + 1;
              psVar17[1] = *psVar6 - (short)((param_3 & 0x7fff) << 1);
              psVar17 = psVar17 + 2;
            } while (psVar21 != psVar6);
          }
          if (iVar10 != 0) {
            psVar6 = &sStack_8a;
            iVar12 = iVar14;
            do {
              psVar6 = psVar6 + 1;
              iVar15 = iVar12 + 1;
              __src[iVar12 * 2 + 1] = *psVar6;
              iVar12 = iVar15;
            } while (iVar15 != iVar10 + iVar14);
          }
        }
        puVar16 = local_ec + 1;
        *local_ec = (undefined1)local_e4;
        memcpy(local_f0,__src,local_e0);
        local_f0 = local_f0 + 0x40;
        local_ec = puVar16;
      } while (param_5 + uVar7 != puVar16);
    }
    uVar11 = param_1[1];
    uVar7 = 1 - uVar11;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      uVar20 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar20 = 0;
      }
      else {
        uVar20 = *param_1 << (uVar7 & 0xff);
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar11 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar11 - 1;
    uVar7 = (uVar7 >> (uVar11 - 1 & 0xff) | uVar20) & 1;
    param_5[0x30c] = (char)uVar7;
    if (uVar7 == 1) {
      uVar11 = param_1[1];
      uVar7 = 4 - uVar11;
      if ((int)uVar7 < 1) {
        uVar7 = *param_1;
        uVar20 = 0;
      }
      else {
        if (uVar7 == 0x20) {
          uVar20 = 0;
        }
        else {
          uVar20 = *param_1 << (uVar7 & 0xff);
        }
        uVar7 = FUN_00099df8(param_1 + 2);
        uVar11 = param_1[1] + 0x20;
        *param_1 = uVar7;
      }
      param_1[1] = uVar11 - 4;
      uVar7 = (uVar7 >> (uVar11 - 4 & 0xff) | uVar20) & 0xf;
      param_5[0x310] = (char)uVar7;
      if (uVar7 != 0) {
        puVar22 = param_1 + 2;
        puVar19 = (uint *)(param_5 + 0x311);
        puVar24 = (uint *)(param_5 + 0x318);
        do {
          uVar7 = param_1[1];
          uVar11 = 3 - uVar7;
          if ((int)uVar11 < 1) {
            uVar20 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar11 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar11 & 0xff);
            }
            uVar20 = FUN_00099df8(puVar22);
            uVar7 = param_1[1] + 0x20;
            *param_1 = uVar20;
          }
          uVar7 = uVar7 - 3;
          param_1[1] = uVar7;
          iVar4 = ((uVar20 >> (uVar7 & 0xff) | uVar11) & 7) + 4;
          uVar11 = iVar4 - uVar7;
          if ((int)uVar11 < 1) {
            uVar11 = 0;
          }
          else {
            if (uVar11 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = uVar20 << (uVar11 & 0xff);
            }
            uVar20 = FUN_00099df8(puVar22);
            uVar7 = param_1[1] + 0x20;
            *param_1 = uVar20;
          }
          uVar7 = uVar7 - iVar4;
          uVar8 = (&DAT_000c5e24)[iVar4];
          param_1[1] = uVar7;
          uVar13 = param_1[9];
          uVar11 = ((uVar20 >> (uVar7 & 0xff) | uVar11) & uVar8) + 1;
          *puVar24 = uVar11;
          if (uVar11 < uVar7) {
            if (uVar13 != 0) {
LAB_0004cfd4:
              FUN_00099f5c(puVar22,uVar20,uVar7);
              uVar13 = param_1[9];
              goto LAB_0004cfe2;
            }
            uVar7 = uVar7 - uVar11;
            param_1[1] = uVar7;
          }
          else {
            if (uVar13 == 0) {
              FUN_0009a184(puVar22);
              uVar13 = param_1[9];
            }
            else if (uVar7 != 0) goto LAB_0004cfd4;
LAB_0004cfe2:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar22,uVar11,uVar13 & 0xff);
            uVar7 = param_1[1];
          }
          uVar11 = 4 - uVar7;
          if ((int)uVar11 < 1) {
            uVar11 = *param_1;
            uVar20 = 0;
          }
          else {
            if (uVar11 == 0x20) {
              uVar20 = 0;
            }
            else {
              uVar20 = *param_1 << (uVar11 & 0xff);
            }
            uVar11 = FUN_00099df8(puVar22);
            uVar7 = param_1[1] + 0x20;
            *param_1 = uVar11;
          }
          param_1[1] = uVar7 - 4;
          uVar7 = (uVar11 >> (uVar7 - 4 & 0xff) | uVar20) & 0xf;
          puVar18 = (uint *)((int)puVar19 + 1);
          *(char *)puVar19 = (char)uVar7;
          if (uVar7 == 0) {
            return 0;
          }
          puVar19 = puVar18;
          puVar24 = puVar24 + 1;
          if ((uint *)(param_5 + 0x318) == puVar18) {
            return 0xffffff9f;
          }
        } while( true );
      }
    }
  }
  return 0;
}
