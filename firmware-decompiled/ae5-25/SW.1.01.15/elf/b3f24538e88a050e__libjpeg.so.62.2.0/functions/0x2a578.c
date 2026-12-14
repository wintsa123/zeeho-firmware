// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 jpeg_fill_bit_buffer、jpeg_huff_decode、memset，操作全局量 LAB_0002a5aa、LAB_0002a5c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a578
// 地址：0x2a578
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0002a578(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  code *pcVar14;
  uint uVar15;
  uint uVar16;
  undefined2 *puVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int local_98;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 *local_78;
  uint local_74;
  int local_6c;
  int *local_68;
  int *local_64;
  int local_4c [4];
  byte *local_3c;
  uint local_38;
  uint local_34;
  uint uStack_30;
  int local_2c;

  iVar5 = *(int *)(param_1 + 0x1bc);
  if (*(int *)(param_1 + 0x114) == 0) {
    local_90 = 1;
LAB_0002a5aa:
    local_78 = *(undefined4 **)(param_1 + 0x18);
    local_88 = *(int *)(param_1 + 0x164);
    local_74 = local_78[1];
    if (local_74 < (uint)(local_88 << 9)) {
      local_98 = *(int *)(iVar5 + 8);
LAB_0002a5c8:
      if (local_98 != 0) goto LAB_0002a7c4;
      local_6c = *(int *)(param_1 + 0x1bc);
      goto LAB_0002a5d8;
    }
    local_98 = *(int *)(iVar5 + 8);
    if (*(int *)(param_1 + 0x1a0) != 0) goto LAB_0002a5c8;
    if (local_98 != 0) goto LAB_0002a7c4;
    local_8c = iVar5;
    if (local_90 == 0) goto LAB_0002aeba;
    pbVar3 = (byte *)*local_78;
    local_64 = (int *)(iVar5 + 0x14);
    uVar21 = *(uint *)(iVar5 + 0xc);
    uVar15 = *(uint *)(iVar5 + 0x10);
    local_3c = (byte *)*local_64;
    local_38 = *(undefined4 *)(iVar5 + 0x18);
    local_34 = *(uint *)(iVar5 + 0x1c);
    uStack_30 = *(uint *)(iVar5 + 0x20);
    if (local_88 < 1) {
LAB_0002aa1c:
      local_78[1] = local_74;
      *local_78 = pbVar3;
      *(uint *)(iVar5 + 0xc) = uVar21;
      *(uint *)(iVar5 + 0x10) = uVar15;
      *local_64 = (int)local_3c;
      *(uint *)(iVar5 + 0x18) = local_38;
      *(uint *)(iVar5 + 0x1c) = local_34;
      *(uint *)(iVar5 + 0x20) = uStack_30;
      goto LAB_0002a7c4;
    }
    local_68 = (int *)(iVar5 + 0x44);
    local_98 = 0;
    uVar1 = uVar15;
    pbVar10 = pbVar3;
    uVar16 = uVar21;
    piVar20 = local_68;
    do {
      puVar17 = (undefined2 *)0x0;
      if (param_2 != 0) {
        puVar17 = *(undefined2 **)(param_2 + local_98 * 4);
      }
      iVar11 = piVar20[1];
      iVar19 = piVar20[0xb];
      pbVar9 = pbVar10;
      if ((int)uVar1 < 0x11) {
        uVar6 = (uint)pbVar10[1];
        pbVar9 = pbVar10 + 1;
        uVar4 = uVar16 << 8;
        uVar16 = *pbVar10 | uVar4;
        if (*pbVar10 == 0xff) {
          if (uVar6 == 0) {
            uVar6 = (uint)pbVar10[2];
            pbVar9 = pbVar10 + 3;
            pbVar10 = pbVar10 + 2;
            uVar4 = uVar16;
          }
          else {
            *(uint *)(param_1 + 0x1a0) = uVar6;
            uVar6 = (uint)*pbVar10;
          }
        }
        else {
          pbVar13 = pbVar10 + 2;
          pbVar10 = pbVar9;
          pbVar9 = pbVar13;
          uVar4 = uVar16;
        }
        uVar16 = uVar6 | uVar4 << 8;
        uVar1 = uVar1 + 0x10;
        if (uVar6 == 0xff) {
          pbVar9 = pbVar10 + 2;
          if (pbVar10[1] != 0) {
            *(uint *)(param_1 + 0x1a0) = (uint)pbVar10[1];
            pbVar9 = pbVar10;
            uVar16 = uVar4 << 8;
          }
        }
      }
      uVar4 = *(uint *)(iVar11 + (uVar16 >> (uVar1 - 8 & 0xff) & 0xff) * 4 + 0x94);
      uVar6 = (int)uVar4 >> 8;
      uVar1 = uVar1 - uVar6;
      if ((int)uVar6 < 9) {
        uVar4 = uVar4 & 0xff;
      }
      else {
        uVar4 = (1 << (uVar6 & 0xff)) - 1U & uVar16 >> (uVar1 & 0xff);
        if (*(int *)(iVar11 + uVar6 * 4) < (int)uVar4) {
          piVar18 = (int *)(iVar11 + uVar6 * 4);
          iVar12 = (uVar6 - 1) + uVar1;
          uVar7 = uVar6;
          do {
            uVar6 = uVar7 + 1;
            piVar18 = piVar18 + 1;
            uVar1 = iVar12 - uVar7;
            uVar4 = uVar16 >> (uVar1 & 0xff) & 1 | uVar4 << 1;
            uVar7 = uVar6;
          } while (*piVar18 < (int)uVar4);
        }
        uVar4 = (uint)*(byte *)(*(int *)(iVar11 + 0x90) +
                                (uVar4 + *(int *)(iVar11 + (uVar6 + 0x12) * 4) & 0xff) + 0x11);
      }
      iVar11 = 0;
      pbVar10 = pbVar9;
      if (uVar4 != 0) {
        if ((int)uVar1 < 0x11) {
          uVar7 = (uint)pbVar9[1];
          pbVar10 = pbVar9 + 1;
          uVar6 = uVar16 << 8;
          uVar16 = *pbVar9 | uVar6;
          if (*pbVar9 == 0xff) {
            if (uVar7 == 0) {
              uVar7 = (uint)pbVar9[2];
              pbVar10 = pbVar9 + 3;
              pbVar9 = pbVar9 + 2;
              uVar6 = uVar16;
            }
            else {
              *(uint *)(param_1 + 0x1a0) = uVar7;
              uVar7 = (uint)*pbVar9;
            }
          }
          else {
            pbVar13 = pbVar9 + 2;
            pbVar9 = pbVar10;
            pbVar10 = pbVar13;
            uVar6 = uVar16;
          }
          uVar16 = uVar7 | uVar6 << 8;
          uVar1 = uVar1 + 0x10;
          if (uVar7 == 0xff) {
            pbVar10 = pbVar9 + 2;
            if (pbVar9[1] != 0) {
              *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
              pbVar10 = pbVar9;
              uVar16 = uVar6 << 8;
            }
          }
        }
        uVar1 = uVar1 - uVar4;
        uVar6 = (1 << uVar4) - 1U & uVar16 >> (uVar1 & 0xff);
        iVar11 = ((-1 << uVar4) + 1U & (int)(uVar6 - (1 << (uVar4 - 1 & 0xff))) >> 0x1f) + uVar6;
      }
      if (piVar20[0x15] == 0) {
        if (!(piVar20[0x1f] != 0 && puVar17 != (undefined2 *)0x0)) goto LAB_0002acb4;
LAB_0002a91a:
        iVar11 = local_90;
        do {
          while( true ) {
            pbVar9 = pbVar10;
            if ((int)uVar1 < 0x11) {
              uVar6 = (uint)pbVar10[1];
              pbVar9 = pbVar10 + 1;
              uVar4 = uVar16 << 8;
              uVar16 = *pbVar10 | uVar4;
              if (*pbVar10 == 0xff) {
                if (uVar6 == 0) {
                  uVar6 = (uint)pbVar10[2];
                  pbVar9 = pbVar10 + 3;
                  pbVar10 = pbVar10 + 2;
                  uVar4 = uVar16;
                }
                else {
                  *(uint *)(param_1 + 0x1a0) = uVar6;
                  uVar6 = (uint)*pbVar10;
                }
              }
              else {
                pbVar13 = pbVar10 + 2;
                pbVar10 = pbVar9;
                pbVar9 = pbVar13;
                uVar4 = uVar16;
              }
              uVar16 = uVar6 | uVar4 << 8;
              uVar1 = uVar1 + 0x10;
              if (uVar6 == 0xff) {
                pbVar9 = pbVar10 + 2;
                if (pbVar10[1] != 0) {
                  *(uint *)(param_1 + 0x1a0) = (uint)pbVar10[1];
                  pbVar9 = pbVar10;
                  uVar16 = uVar4 << 8;
                }
              }
            }
            uVar4 = *(uint *)(iVar19 + (uVar16 >> (uVar1 - 8 & 0xff) & 0xff) * 4 + 0x94);
            uVar6 = (int)uVar4 >> 8;
            uVar1 = uVar1 - uVar6;
            if ((int)uVar6 < 9) {
              uVar4 = uVar4 & 0xff;
            }
            else {
              uVar4 = (1 << (uVar6 & 0xff)) - 1U & uVar16 >> (uVar1 & 0xff);
              if (*(int *)(iVar19 + uVar6 * 4) < (int)uVar4) {
                iVar12 = (uVar6 - 1) + uVar1;
                piVar18 = (int *)(iVar19 + uVar6 * 4);
                uVar7 = uVar6;
                do {
                  uVar6 = uVar7 + 1;
                  uVar1 = iVar12 - uVar7;
                  piVar18 = piVar18 + 1;
                  uVar4 = uVar16 >> (uVar1 & 0xff) & 1 | uVar4 << 1;
                  uVar7 = uVar6;
                } while (*piVar18 < (int)uVar4);
              }
              uVar4 = (uint)*(byte *)(*(int *)(iVar19 + 0x90) +
                                      (uVar4 + *(int *)(iVar19 + (uVar6 + 0x12) * 4) & 0xff) + 0x11)
              ;
            }
            uVar6 = uVar4 & 0xf;
            pbVar10 = pbVar9;
            if (uVar6 != 0) break;
            if (((int)uVar4 >> 4 != 0xf) || (iVar11 = iVar11 + 0x10, 0x3f < iVar11))
            goto LAB_0002a9f4;
          }
          iVar12 = iVar11 + ((int)uVar4 >> 4);
          if ((int)uVar1 < 0x11) {
            uVar7 = (uint)pbVar9[1];
            pbVar10 = pbVar9 + 1;
            uVar4 = uVar16 << 8;
            uVar16 = *pbVar9 | uVar4;
            if (*pbVar9 == 0xff) {
              if (uVar7 == 0) {
                uVar7 = (uint)pbVar9[2];
                pbVar10 = pbVar9 + 3;
                pbVar9 = pbVar9 + 2;
                uVar4 = uVar16;
              }
              else {
                *(uint *)(param_1 + 0x1a0) = uVar7;
                uVar7 = (uint)*pbVar9;
              }
            }
            else {
              pbVar13 = pbVar9 + 2;
              pbVar9 = pbVar10;
              pbVar10 = pbVar13;
              uVar4 = uVar16;
            }
            uVar16 = uVar7 | uVar4 << 8;
            uVar1 = uVar1 + 0x10;
            if (uVar7 == 0xff) {
              pbVar10 = pbVar9 + 2;
              if (pbVar9[1] != 0) {
                *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                pbVar10 = pbVar9;
                uVar16 = uVar4 << 8;
              }
            }
          }
          uVar1 = uVar1 - uVar6;
          uVar4 = (1 << uVar6) - 1U & uVar16 >> (uVar1 & 0xff);
          iVar11 = iVar12 + 1;
          puVar17[*(int *)(jpeg_natural_order + iVar12 * 4)] =
               ((short)(-1 << uVar6) + 1U &
               (ushort)((int)(uVar4 - (1 << (uVar6 - 1 & 0xff))) >> 0x1f)) + (short)uVar4;
        } while (iVar11 < 0x40);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x168 + local_98 * 4);
        iVar12 = local_4c[iVar2 + 4];
        local_4c[iVar2 + 4] = iVar12 + iVar11;
        if ((puVar17 != (undefined2 *)0x0) &&
           (iVar2 = piVar20[0x1f], *puVar17 = (short)(iVar12 + iVar11), iVar2 != 0))
        goto LAB_0002a91a;
LAB_0002acb4:
        pbVar9 = pbVar10;
        iVar11 = local_90;
        do {
          pbVar10 = pbVar9;
          if ((int)uVar1 < 0x11) {
            uVar6 = (uint)pbVar9[1];
            pbVar10 = pbVar9 + 1;
            uVar4 = uVar16 << 8;
            uVar16 = *pbVar9 | uVar4;
            if (*pbVar9 == 0xff) {
              if (uVar6 == 0) {
                uVar6 = (uint)pbVar9[2];
                pbVar10 = pbVar9 + 3;
                pbVar9 = pbVar9 + 2;
                uVar4 = uVar16;
              }
              else {
                *(uint *)(param_1 + 0x1a0) = uVar6;
                uVar6 = (uint)*pbVar9;
              }
            }
            else {
              pbVar13 = pbVar9 + 2;
              pbVar9 = pbVar10;
              pbVar10 = pbVar13;
              uVar4 = uVar16;
            }
            uVar16 = uVar6 | uVar4 << 8;
            uVar1 = uVar1 + 0x10;
            if (uVar6 == 0xff) {
              pbVar10 = pbVar9 + 2;
              if (pbVar9[1] != 0) {
                *(uint *)(param_1 + 0x1a0) = (uint)pbVar9[1];
                pbVar10 = pbVar9;
                uVar16 = uVar4 << 8;
              }
            }
          }
          uVar6 = *(uint *)(iVar19 + (uVar16 >> (uVar1 - 8 & 0xff) & 0xff) * 4 + 0x94);
          uVar4 = (int)uVar6 >> 8;
          uVar1 = uVar1 - uVar4;
          if ((int)uVar4 < 9) {
            uVar6 = uVar6 & 0xff;
          }
          else {
            uVar6 = (1 << (uVar4 & 0xff)) - 1U & uVar16 >> (uVar1 & 0xff);
            if (*(int *)(iVar19 + uVar4 * 4) < (int)uVar6) {
              iVar12 = (uVar4 - 1) + uVar1;
              piVar18 = (int *)(iVar19 + uVar4 * 4);
              uVar7 = uVar4;
              do {
                uVar4 = uVar7 + 1;
                uVar1 = iVar12 - uVar7;
                piVar18 = piVar18 + 1;
                uVar6 = uVar16 >> (uVar1 & 0xff) & 1 | uVar6 << 1;
                uVar7 = uVar4;
              } while (*piVar18 < (int)uVar6);
            }
            uVar6 = (uint)*(byte *)(*(int *)(iVar19 + 0x90) +
                                    (uVar6 + *(int *)(iVar19 + (uVar4 + 0x12) * 4) & 0xff) + 0x11);
          }
          if ((uVar6 & 0xf) == 0) {
            if ((int)uVar6 >> 4 != 0xf) break;
            iVar11 = iVar11 + 0xf;
          }
          else {
            iVar11 = iVar11 + ((int)uVar6 >> 4);
            pbVar9 = pbVar10;
            if ((int)uVar1 < 0x11) {
              uVar7 = (uint)pbVar10[1];
              pbVar9 = pbVar10 + 1;
              uVar4 = uVar16 << 8;
              uVar16 = *pbVar10 | uVar4;
              if (*pbVar10 == 0xff) {
                if (uVar7 == 0) {
                  uVar7 = (uint)pbVar10[2];
                  pbVar9 = pbVar10 + 3;
                  pbVar10 = pbVar10 + 2;
                  uVar4 = uVar16;
                }
                else {
                  *(uint *)(param_1 + 0x1a0) = uVar7;
                  uVar7 = (uint)*pbVar10;
                }
              }
              else {
                pbVar13 = pbVar10 + 2;
                pbVar10 = pbVar9;
                pbVar9 = pbVar13;
                uVar4 = uVar16;
              }
              uVar16 = uVar7 | uVar4 << 8;
              uVar1 = uVar1 + 0x10;
              if (uVar7 == 0xff) {
                pbVar9 = pbVar10 + 2;
                if (pbVar10[1] != 0) {
                  *(uint *)(param_1 + 0x1a0) = (uint)pbVar10[1];
                  pbVar9 = pbVar10;
                  uVar16 = uVar4 << 8;
                }
              }
            }
            uVar1 = uVar1 - (uVar6 & 0xf);
            pbVar10 = pbVar9;
          }
          iVar11 = iVar11 + 1;
          pbVar9 = pbVar10;
        } while (iVar11 < 0x40);
      }
LAB_0002a9f4:
      local_98 = local_98 + 1;
      piVar20 = piVar20 + 1;
    } while (local_88 != local_98);
    if (*(int *)(param_1 + 0x1a0) == 0) {
      local_74 = local_74 - ((int)pbVar10 - (int)pbVar3);
      pbVar3 = pbVar10;
      uVar21 = uVar16;
      uVar15 = uVar1;
      goto LAB_0002aa1c;
    }
    local_3c = pbVar3;
    local_2c = param_1;
    local_4c[0] = *local_64;
    local_4c[1] = *(int *)(iVar5 + 0x18);
    local_4c[2] = *(int *)(iVar5 + 0x1c);
    local_4c[3] = *(int *)(iVar5 + 0x20);
    local_38 = local_74;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    local_6c = iVar5;
LAB_0002a60c:
    iVar19 = 0;
    local_38 = local_74;
    local_2c = param_1;
    do {
      puVar17 = (undefined2 *)0x0;
      if (param_2 != 0) {
        puVar17 = *(undefined2 **)(param_2 + iVar19 * 4);
      }
      iVar11 = local_68[1];
      iVar12 = local_68[0xb];
      if ((int)uVar15 < 8) {
        iVar2 = jpeg_fill_bit_buffer(&local_3c,uVar21,uVar15,0);
        if (iVar2 == 0) {
          return 0;
        }
        uVar21 = local_34;
        uVar15 = uStack_30;
        if (7 < (int)uStack_30) goto LAB_0002a634;
        iVar2 = 1;
LAB_0002a658:
        uVar1 = jpeg_huff_decode(&local_3c,uVar21,uVar15,iVar11,iVar2);
        if ((int)uVar1 < 0) {
          return 0;
        }
        uVar21 = local_34;
        uVar15 = uStack_30;
      }
      else {
LAB_0002a634:
        uVar1 = *(uint *)(iVar11 + (uVar21 >> (uVar15 - 8 & 0xff) & 0xff) * 4 + 0x94);
        iVar2 = (int)uVar1 >> 8;
        if (0x8ff < (int)uVar1) goto LAB_0002a658;
        uVar1 = uVar1 & 0xff;
        uVar15 = uVar15 - iVar2;
      }
      iVar11 = 0;
      if (uVar1 != 0) {
        if ((int)uVar15 < (int)uVar1) {
          iVar11 = jpeg_fill_bit_buffer(&local_3c,uVar21,uVar15,uVar1);
          if (iVar11 == 0) {
            return 0;
          }
          uVar21 = local_34;
          uVar15 = uStack_30;
        }
        uVar15 = uVar15 - uVar1;
        uVar16 = (1 << (uVar1 & 0xff)) - 1U & uVar21 >> (uVar15 & 0xff);
        iVar11 = ((-1 << (uVar1 & 0xff)) + 1U & (int)(uVar16 - (1 << (uVar1 - 1 & 0xff))) >> 0x1f) +
                 uVar16;
      }
      if (local_68[0x15] == 0) {
        if (!(local_68[0x1f] == 0 || puVar17 == (undefined2 *)0x0)) goto LAB_0002a6d4;
LAB_0002aa46:
        iVar11 = 1;
        do {
          if ((int)uVar15 < 8) {
            iVar2 = jpeg_fill_bit_buffer(&local_3c,uVar21,uVar15,0);
            if (iVar2 == 0) {
              return 0;
            }
            uVar21 = local_34;
            uVar15 = uStack_30;
            if (7 < (int)uStack_30) goto LAB_0002aa62;
            iVar2 = 1;
LAB_0002aa84:
            uVar1 = jpeg_huff_decode(&local_3c,uVar21,uVar15,iVar12,iVar2);
            if ((int)uVar1 < 0) {
              return 0;
            }
            uVar21 = local_34;
            uVar15 = uStack_30;
          }
          else {
LAB_0002aa62:
            uVar1 = *(uint *)(iVar12 + (uVar21 >> (uVar15 - 8 & 0xff) & 0xff) * 4 + 0x94);
            iVar2 = (int)uVar1 >> 8;
            if (0x8ff < (int)uVar1) goto LAB_0002aa84;
            uVar1 = uVar1 & 0xff;
            uVar15 = uVar15 - iVar2;
          }
          uVar16 = uVar1 & 0xf;
          if (uVar16 == 0) {
            if ((int)uVar1 >> 4 != 0xf) break;
            iVar11 = iVar11 + 0xf;
          }
          else {
            iVar11 = iVar11 + ((int)uVar1 >> 4);
            if ((int)uVar15 < (int)uVar16) {
              iVar2 = jpeg_fill_bit_buffer(&local_3c,uVar21,uVar15,uVar16);
              if (iVar2 == 0) {
                return 0;
              }
              uVar21 = local_34;
              uVar15 = uStack_30;
            }
            uVar15 = uVar15 - uVar16;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < 0x40);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x168 + iVar19 * 4);
        iVar8 = local_4c[iVar2];
        local_4c[iVar2] = iVar11 + iVar8;
        if ((puVar17 == (undefined2 *)0x0) ||
           (iVar2 = local_68[0x1f], *puVar17 = (short)(iVar11 + iVar8), iVar2 == 0))
        goto LAB_0002aa46;
LAB_0002a6d4:
        iVar11 = 1;
        do {
          if ((int)uVar15 < 8) {
            iVar2 = jpeg_fill_bit_buffer(&local_3c,uVar21,uVar15,0);
            if (iVar2 == 0) {
              return 0;
            }
            uVar21 = local_34;
            uVar15 = uStack_30;
            if (7 < (int)uStack_30) goto LAB_0002a732;
            iVar2 = 1;
LAB_0002a756:
            uVar1 = jpeg_huff_decode(&local_3c,uVar21,uVar15,iVar12,iVar2);
            if ((int)uVar1 < 0) {
              return 0;
            }
            uVar21 = local_34;
            uVar15 = uStack_30;
          }
          else {
LAB_0002a732:
            uVar1 = *(uint *)(iVar12 + (uVar21 >> (uVar15 - 8 & 0xff) & 0xff) * 4 + 0x94);
            iVar2 = (int)uVar1 >> 8;
            if (0x8ff < (int)uVar1) goto LAB_0002a756;
            uVar1 = uVar1 & 0xff;
            uVar15 = uVar15 - iVar2;
          }
          uVar16 = uVar1 & 0xf;
          if (uVar16 == 0) {
            if ((int)uVar1 >> 4 != 0xf) break;
            iVar11 = iVar11 + 0x10;
          }
          else {
            iVar2 = iVar11 + ((int)uVar1 >> 4);
            if ((int)uVar15 < (int)uVar16) {
              iVar11 = jpeg_fill_bit_buffer(&local_3c,uVar21,uVar15,uVar16);
              if (iVar11 == 0) {
                return 0;
              }
              uVar21 = local_34;
              uVar15 = uStack_30;
            }
            uVar15 = uVar15 - uVar16;
            uVar1 = (1 << uVar16) - 1U & uVar21 >> (uVar15 & 0xff);
            iVar11 = iVar2 + 1;
            puVar17[*(int *)(jpeg_natural_order + iVar2 * 4)] =
                 ((short)(-1 << uVar16) + 1U &
                 (ushort)((int)(uVar1 - (1 << (uVar16 - 1 & 0xff))) >> 0x1f)) + (short)uVar1;
          }
        } while (iVar11 < 0x40);
      }
      iVar19 = iVar19 + 1;
      local_68 = local_68 + 1;
    } while (iVar19 < *(int *)(param_1 + 0x164));
    local_78 = *(undefined4 **)(param_1 + 0x18);
  }
  else {
    if (*(int *)(iVar5 + 0x24) != 0) {
      local_90 = 0;
      goto LAB_0002a5aa;
    }
    uVar15 = *(uint *)(iVar5 + 0x10);
    iVar19 = *(int *)(param_1 + 0x1b8);
    uVar21 = uVar15 & ~((int)uVar15 >> 0x20);
    if ((int)uVar15 < 0) {
      uVar21 = uVar15 + 7;
    }
    pcVar14 = *(code **)(iVar19 + 8);
    *(int *)(iVar19 + 0x18) = *(int *)(iVar19 + 0x18) + ((int)uVar21 >> 3);
    *(undefined4 *)(iVar5 + 0x10) = 0;
    iVar19 = (*pcVar14)();
    if (iVar19 == 0) {
      return 0;
    }
    if (0 < *(int *)(param_1 + 0x148)) {
      memset((void *)(iVar5 + 0x14),0,*(int *)(param_1 + 0x148) << 2);
    }
    iVar19 = *(int *)(param_1 + 0x1a0);
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(param_1 + 0x114);
    if (iVar19 != 0) {
      local_78 = *(undefined4 **)(param_1 + 0x18);
      local_98 = *(int *)(iVar5 + 8);
      local_74 = local_78[1];
      local_88 = *(int *)(param_1 + 0x164);
      goto LAB_0002a5c8;
    }
    local_78 = *(undefined4 **)(param_1 + 0x18);
    local_88 = *(int *)(param_1 + 0x164);
    *(undefined4 *)(iVar5 + 8) = 0;
    local_74 = local_78[1];
    local_8c = *(int *)(param_1 + 0x1bc);
    if (local_74 < (uint)(local_88 << 9)) {
      local_6c = local_8c;
    }
    else {
LAB_0002aeba:
      local_6c = local_8c;
    }
LAB_0002a5d8:
    uVar21 = *(uint *)(local_6c + 0xc);
    uVar15 = *(uint *)(local_6c + 0x10);
    local_64 = (int *)(local_6c + 0x14);
    local_2c = param_1;
    local_4c[0] = *local_64;
    local_4c[1] = *(int *)(local_6c + 0x18);
    local_4c[2] = *(int *)(local_6c + 0x1c);
    local_4c[3] = *(int *)(local_6c + 0x20);
    local_3c = (byte *)*local_78;
    local_38 = local_74;
    if (0 < local_88) {
      local_68 = (int *)(local_6c + 0x44);
      goto LAB_0002a60c;
    }
  }
  *local_78 = local_3c;
  local_78[1] = local_38;
  *(uint *)(local_6c + 0xc) = uVar21;
  *(uint *)(local_6c + 0x10) = uVar15;
  *local_64 = local_4c[0];
  local_64[1] = local_4c[1];
  local_64[2] = local_4c[2];
  local_64[3] = local_4c[3];
LAB_0002a7c4:
  *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + -1;
  return 1;
}
