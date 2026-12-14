// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_log，使用字符串 "Invalid number of code table indexes: %d! "，并访问全局量 DAT_005f4170，根据条件分支处理。
// 名称：FUN_00091210
// 地址：0x91210
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00091210(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int local_58;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;

  if (*(int *)(param_2 + 0xc) != 0) {
    uVar5 = param_1[2];
    uVar3 = uVar5 & 7;
    bVar1 = *(byte *)(*param_1 + (uVar5 >> 3));
    if ((int)uVar5 < param_1[4]) {
      uVar5 = uVar5 + 1;
    }
    param_1[2] = uVar5;
    *(uint *)(param_2 + 0x18) = ((uint)bVar1 << uVar3 & 0xff) >> 7;
    if (0 < param_3) {
      local_38 = &DAT_005f4170;
      local_3c = (int *)&DAT_005f4190;
      local_34 = (int *)&DAT_005f41a0;
      local_30 = &DAT_005f4170;
      local_58 = 0;
      iVar16 = param_2;
      do {
        memset((void *)(iVar16 + 0x15c),0,0x80);
        uVar5 = param_1[2];
        iVar8 = *param_1;
        iVar6 = *(int *)(param_2 + 0x18);
        uVar11 = uVar5 & 7;
        uVar7 = param_1[4];
        uVar3 = uVar5 >> 3;
        bVar1 = *(byte *)(iVar8 + uVar3);
        if (iVar6 == 0) {
          uVar14 = 3;
        }
        else {
          uVar14 = 7;
        }
        uVar4 = uVar5;
        if ((int)uVar5 < (int)uVar7) {
          uVar4 = uVar5 + 1;
        }
        param_1[2] = uVar4;
        if ((int)uVar5 < (int)uVar7) {
          uVar3 = uVar4 >> 3;
        }
        *(uint *)(iVar16 + 0x58) = ((uint)bVar1 << uVar11 & 0xff) >> 7;
        if ((int)uVar5 < (int)uVar7) {
          uVar11 = uVar4 & 7;
        }
        uVar5 = *(uint *)(iVar8 + uVar3);
        uVar3 = uVar4 + 2;
        if (uVar7 <= uVar4 + 2) {
          uVar3 = uVar7;
        }
        param_1[2] = uVar3;
        uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18) << uVar11) >> 0x1e;
        if (uVar5 == 2) {
          if (iVar6 == 0) {
            piVar9 = local_38;
            piVar12 = local_38;
          }
          else {
            piVar9 = (int *)0x5f4180;
            piVar12 = local_3c;
          }
          uVar5 = uVar3 & 7;
          bVar1 = *(byte *)(iVar8 + (uVar3 >> 3));
          if ((int)uVar3 < (int)uVar7) {
            uVar3 = uVar3 + 1;
          }
          param_1[2] = uVar3;
          if ((int)(((uint)bVar1 << uVar5) << 0x18) < 0) {
            uVar11 = *(uint *)(iVar8 + (uVar3 >> 3));
            uVar5 = uVar3 + 5;
            if (uVar7 <= uVar3 + 5) {
              uVar5 = uVar7;
            }
            param_1[2] = uVar5;
            uVar5 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar3 & 7);
            uVar3 = uVar5 >> 0x1b;
            if (*(int *)(param_2 + 0xc) < (int)(uVar5 >> 0x1b)) {
              av_log(param_4,0x10,"Invalid number of code table indexes: %d!\n",uVar3);
              return 0xbebbb1b7;
            }
          }
          else {
            uVar3 = *(uint *)(param_2 + 0xc);
            if ((int)uVar3 < 0) {
              return uVar3;
            }
          }
          if (0 < (int)uVar3) {
            uVar11 = 0;
            uVar5 = 0;
            piVar10 = (int *)(iVar16 + 0x5c);
            do {
              while (*piVar10 != 0) {
                if (uVar5 == 0) {
                  uVar4 = param_1[2];
                  uVar11 = *(uint *)(iVar8 + (uVar4 >> 3));
                  uVar13 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar4 & 7)) >>
                           (0x20U - *piVar9 & 0xff);
                  uVar11 = (uint)*(short *)(piVar9[1] + uVar13 * 4);
                  uVar4 = uVar4 + (int)*(short *)(piVar9[1] + uVar13 * 4 + 2);
                  if (uVar7 <= uVar4) {
                    uVar4 = uVar7;
                  }
                }
                else {
                  uVar4 = param_1[2];
                  uVar13 = *(uint *)(iVar8 + (uVar4 >> 3));
                  uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                             (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar4 & 7)) >>
                           (0x20U - *piVar12 & 0xff);
                  uVar4 = (int)*(short *)(piVar12[1] + uVar13 * 4 + 2) + uVar4;
                  uVar11 = uVar11 + (int)*(short *)(piVar12[1] + uVar13 * 4) & uVar14;
                  if (uVar7 <= uVar4) {
                    uVar4 = uVar7;
                  }
                }
                param_1[2] = uVar4;
                piVar10[0x40] = uVar11;
LAB_000915b8:
                uVar5 = uVar5 + 1;
                piVar10 = piVar10 + 1;
                if (uVar3 == uVar5) goto LAB_000913dc;
              }
              if ((local_58 == 0) || (*(int *)(param_2 + 0x5c + uVar5 * 4) == 0)) goto LAB_000915b8;
              uVar13 = param_1[2];
              uVar5 = uVar5 + 1;
              uVar15 = uVar13 & 7;
              uVar4 = uVar13 >> 3;
              if ((int)uVar13 < (int)uVar7) {
                uVar13 = uVar13 + 1;
              }
              bVar1 = *(byte *)(iVar8 + uVar4);
              param_1[2] = uVar13;
              piVar10[0x40] = ((uint)bVar1 << uVar15 & 0xff) >> 7;
              piVar10 = piVar10 + 1;
            } while (uVar3 != uVar5);
          }
        }
        else if (uVar5 == 3) {
          if (local_58 != 0) {
            uVar5 = uVar3 & 7;
            bVar1 = *(byte *)(iVar8 + (uVar3 >> 3));
            if (iVar6 == 0) {
              piVar9 = local_30;
            }
            else {
              piVar9 = local_34;
            }
            if ((int)uVar3 < (int)uVar7) {
              uVar3 = uVar3 + 1;
            }
            param_1[2] = uVar3;
            if ((int)(((uint)bVar1 << uVar5) << 0x18) < 0) {
              uVar11 = *(uint *)(iVar8 + (uVar3 >> 3));
              uVar5 = uVar3 + 5;
              if (uVar7 <= uVar3 + 5) {
                uVar5 = uVar7;
              }
              param_1[2] = uVar5;
              uVar5 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                      | uVar11 >> 0x18) << (uVar3 & 7);
              uVar3 = uVar5 >> 0x1b;
              if (*(int *)(param_2 + 0xc) < (int)(uVar5 >> 0x1b)) {
                av_log(param_4,0x10,"Invalid number of code table indexes: %d!\n",uVar3);
                return 0xbebbb1b7;
              }
            }
            else {
              uVar3 = *(uint *)(param_2 + 0xc);
              if ((int)uVar3 < 0) {
                return uVar3;
              }
            }
            if (0 < (int)uVar3) {
              piVar10 = (int *)(param_2 + 0x5c);
              piVar17 = piVar10 + uVar3;
              piVar12 = (int *)(iVar16 + 0x5c);
              do {
                while (*piVar12 != 0) {
                  uVar3 = param_1[2];
                  iVar6 = piVar10[0x40];
                  uVar5 = *(uint *)(iVar8 + (uVar3 >> 3));
                  uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                            (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (uVar3 & 7)) >>
                          (0x20U - *piVar9 & 0xff);
                  sVar2 = *(short *)(piVar9[1] + uVar5 * 4);
                  uVar3 = uVar3 + (int)*(short *)(piVar9[1] + uVar5 * 4 + 2);
                  if (uVar7 <= uVar3) {
                    uVar3 = uVar7;
                  }
                  param_1[2] = uVar3;
                  piVar12[0x40] = iVar6 + sVar2 & uVar14;
LAB_000917f2:
                  piVar10 = piVar10 + 1;
                  piVar12 = piVar12 + 1;
                  if (piVar17 == piVar10) goto LAB_000913dc;
                }
                if (*piVar10 == 0) goto LAB_000917f2;
                uVar3 = param_1[2];
                piVar10 = piVar10 + 1;
                uVar11 = uVar3 & 7;
                uVar5 = uVar3 >> 3;
                if ((int)uVar3 < (int)uVar7) {
                  uVar3 = uVar3 + 1;
                }
                bVar1 = *(byte *)(iVar8 + uVar5);
                param_1[2] = uVar3;
                piVar12[0x40] = ((uint)bVar1 << uVar11 & 0xff) >> 7;
                piVar12 = piVar12 + 1;
              } while (piVar17 != piVar10);
            }
          }
        }
        else if (uVar5 == 1) {
          if (iVar6 == 0) {
            piVar9 = &DAT_005f4170;
          }
          else {
            piVar9 = (int *)0x5f4180;
          }
          uVar5 = uVar3 & 7;
          bVar1 = *(byte *)(iVar8 + (uVar3 >> 3));
          if ((int)uVar3 < (int)uVar7) {
            uVar3 = uVar3 + 1;
          }
          param_1[2] = uVar3;
          if ((int)(((uint)bVar1 << uVar5) << 0x18) < 0) {
            uVar11 = *(uint *)(iVar8 + (uVar3 >> 3));
            uVar5 = uVar3 + 5;
            if (uVar7 <= uVar3 + 5) {
              uVar5 = uVar7;
            }
            param_1[2] = uVar5;
            uVar5 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar3 & 7);
            uVar3 = uVar5 >> 0x1b;
            if (*(int *)(param_2 + 0xc) < (int)(uVar5 >> 0x1b)) {
              av_log(param_4,0x10,"Invalid number of code table indexes: %d!\n",uVar3);
              return 0xbebbb1b7;
            }
          }
          else {
            uVar3 = *(uint *)(param_2 + 0xc);
            if ((int)uVar3 < 0) {
              return uVar3;
            }
          }
          if (0 < (int)uVar3) {
            if (local_58 == 0) {
              piVar12 = (int *)(iVar16 + 0x5c);
              do {
                piVar10 = piVar12 + 1;
                if (*piVar12 != 0) {
                  uVar5 = param_1[2];
                  uVar11 = *(uint *)(iVar8 + (uVar5 >> 3));
                  uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar5 & 7)) >>
                           (0x20U - *piVar9 & 0xff);
                  sVar2 = *(short *)(piVar9[1] + uVar11 * 4);
                  uVar5 = (int)*(short *)(piVar9[1] + uVar11 * 4 + 2) + uVar5;
                  if (uVar7 <= uVar5) {
                    uVar5 = uVar7;
                  }
                  param_1[2] = uVar5;
                  piVar12[0x40] = (int)sVar2;
                }
                piVar12 = piVar10;
              } while (piVar10 != (int *)(param_2 + 0x5c + uVar3 * 4));
            }
            else {
              piVar12 = (int *)(iVar16 + 0x5c);
              do {
                piVar10 = piVar12 + 1;
                if (*piVar12 == 0) {
                  if (piVar10[local_58 * -0x796 + -1] != 0) {
                    uVar11 = param_1[2];
                    uVar14 = uVar11 & 7;
                    uVar5 = uVar11 >> 3;
                    if ((int)uVar11 < (int)uVar7) {
                      uVar11 = uVar11 + 1;
                    }
                    bVar1 = *(byte *)(iVar8 + uVar5);
                    param_1[2] = uVar11;
                    piVar12[0x40] = ((uint)bVar1 << uVar14 & 0xff) >> 7;
                  }
                }
                else {
                  uVar5 = param_1[2];
                  uVar11 = *(uint *)(iVar8 + (uVar5 >> 3));
                  uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar5 & 7)) >>
                           (0x20U - *piVar9 & 0xff);
                  sVar2 = *(short *)(piVar9[1] + uVar11 * 4);
                  uVar5 = uVar5 + (int)*(short *)(piVar9[1] + uVar11 * 4 + 2);
                  if (uVar7 <= uVar5) {
                    uVar5 = uVar7;
                  }
                  param_1[2] = uVar5;
                  piVar12[0x40] = (int)sVar2;
                }
                piVar12 = piVar10;
              } while (piVar10 != (int *)(param_2 + 0x5c + (local_58 * 0x796 + uVar3) * 4));
            }
          }
        }
        else {
          uVar5 = uVar3 & 7;
          bVar1 = *(byte *)(iVar8 + (uVar3 >> 3));
          if ((int)uVar3 < (int)uVar7) {
            uVar3 = uVar3 + 1;
          }
          param_1[2] = uVar3;
          if ((int)(((uint)bVar1 << uVar5) << 0x18) < 0) {
            uVar11 = *(uint *)(iVar8 + (uVar3 >> 3));
            uVar5 = uVar3 + 5;
            if (uVar7 <= uVar3 + 5) {
              uVar5 = uVar7;
            }
            param_1[2] = uVar5;
            uVar5 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar3 & 7);
            uVar3 = uVar5 >> 0x1b;
            if (*(int *)(param_2 + 0xc) < (int)(uVar5 >> 0x1b)) {
              av_log(param_4,0x10,"Invalid number of code table indexes: %d!\n",uVar3);
              return 0xbebbb1b7;
            }
          }
          else {
            uVar3 = *(uint *)(param_2 + 0xc);
            if ((int)uVar3 < 0) {
              return uVar3;
            }
          }
          if (0 < (int)uVar3) {
            iVar6 = iVar6 + 2;
            if (local_58 == 0) {
              piVar9 = (int *)(iVar16 + 0x5c);
              do {
                piVar12 = piVar9 + 1;
                if (*piVar9 != 0) {
                  uVar14 = param_1[2];
                  uVar11 = *(uint *)(iVar8 + (uVar14 >> 3));
                  uVar5 = iVar6 + uVar14;
                  if (uVar7 <= iVar6 + uVar14) {
                    uVar5 = uVar7;
                  }
                  param_1[2] = uVar5;
                  piVar9[0x40] = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                   (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar14 & 7))
                                 >> (0x20U - iVar6 & 0xff);
                }
                piVar9 = piVar12;
              } while (piVar12 != (int *)(param_2 + 0x5c + uVar3 * 4));
            }
            else {
              piVar12 = (int *)(param_2 + 0x5c + (local_58 * 0x796 + uVar3) * 4);
              piVar9 = (int *)(iVar16 + 0x5c);
              do {
                while (piVar10 = piVar9 + 1, *piVar9 == 0) {
                  if (piVar10[local_58 * -0x796 + -1] != 0) {
                    uVar5 = param_1[2];
                    uVar11 = uVar5 & 7;
                    uVar3 = uVar5 >> 3;
                    if ((int)uVar5 < (int)uVar7) {
                      uVar5 = uVar5 + 1;
                    }
                    bVar1 = *(byte *)(iVar8 + uVar3);
                    param_1[2] = uVar5;
                    piVar9[0x40] = ((uint)bVar1 << uVar11 & 0xff) >> 7;
                  }
                  piVar9 = piVar10;
                  if (piVar10 == piVar12) goto LAB_000913dc;
                }
                uVar11 = param_1[2];
                uVar5 = *(uint *)(iVar8 + (uVar11 >> 3));
                uVar3 = iVar6 + uVar11;
                if (uVar7 <= iVar6 + uVar11) {
                  uVar3 = uVar7;
                }
                param_1[2] = uVar3;
                piVar9[0x40] = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                 (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (uVar11 & 7)) >>
                               (0x20U - iVar6 & 0xff);
                piVar9 = piVar10;
              } while (piVar10 != piVar12);
            }
          }
        }
LAB_000913dc:
        iVar16 = iVar16 + 0x1e58;
        local_58 = local_58 + 1;
      } while (param_3 != local_58);
    }
  }
  return 0;
}
