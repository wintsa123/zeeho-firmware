// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_00293b28、FUN_003e7d00、FUN_00269e80，使用字符串 "illegal dc vlc "，并访问全局量 DAT_005c5c4c，根据条件分支处理。
// 名称：FUN_00294820
// 地址：0x294820
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00294820(int param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  int local_64;
  undefined *local_54;
  uint local_50;
  uint local_38;
  int local_30;
  short *local_2c [2];

  if (*(int *)(param_1 + 0x10b8) == 0) {
    if (param_4 == 0) {
      *(undefined4 *)(param_1 + (param_3 + 4) * 4) = 0xffffffff;
      return 0;
    }
    if (param_5 == 0) {
      param_5 = param_1 + 0x48;
    }
    iVar3 = *(int *)(param_1 + 0x788);
    iVar4 = *(int *)(param_1 + 0x16cc) + 3;
    iVar16 = -1;
    bVar20 = *(int *)(param_1 + 0x16e8) != 2;
    local_54 = &DAT_005c5c4c + iVar4 * 0xac;
    local_64 = iVar3 << 1;
    iVar4 = (&DAT_005c5c78)[iVar4 * 0x2b + iVar3];
    local_50 = iVar3 - 1U | 1;
    goto LAB_00294898;
  }
  if (*(int *)(param_1 + 0x16e8) < 3) {
    iVar16 = *(int *)(param_1 + 0x1704);
    uVar11 = *(uint *)(param_1 + 0x170c);
    if (param_3 < 4) {
      uVar10 = *(uint *)(param_1 + 0x1714);
      iVar3 = DAT_008c2a7c;
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x1714);
      iVar3 = DAT_008c2a8c;
    }
    uVar17 = *(uint *)(iVar16 + (uVar11 >> 3));
    uVar17 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
              uVar17 >> 0x18) << (uVar11 & 7)) >> 0x17;
    iVar8 = (int)*(short *)(iVar3 + uVar17 * 4);
    iVar19 = (int)*(short *)(iVar3 + uVar17 * 4 + 2);
    iVar4 = iVar19;
    if (iVar19 < 0) {
      uVar11 = uVar11 + 9;
      if (uVar10 <= uVar11) {
        uVar11 = uVar10;
      }
      uVar17 = *(uint *)(iVar16 + (uVar11 >> 3));
      iVar4 = iVar8 + (((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                         (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar11 & 7)) >>
                      (iVar19 + 0x20U & 0xff));
      iVar8 = (int)*(short *)(iVar3 + iVar4 * 4);
      iVar4 = (int)*(short *)(iVar3 + iVar4 * 4 + 2);
      if (iVar4 < 0) {
        uVar11 = uVar11 - iVar19;
        if (uVar10 <= uVar11) {
          uVar11 = uVar10;
        }
        uVar17 = *(uint *)(iVar16 + (uVar11 >> 3));
        iVar16 = iVar8 + (((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                            (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar11 & 7)) >>
                         (iVar4 + 0x20U & 0xff));
        iVar8 = (int)*(short *)(iVar3 + iVar16 * 4);
        iVar4 = (int)*(short *)(iVar3 + iVar16 * 4 + 2);
      }
    }
    uVar17 = iVar4 + uVar11;
    if (uVar10 <= iVar4 + uVar11) {
      uVar17 = uVar10;
    }
    *(uint *)(param_1 + 0x170c) = uVar17;
    if (-1 < iVar8) {
      uVar10 = iVar8 - 0x100;
      if (*(int *)(param_1 + 0x16e8) != 1) goto LAB_00294e6e;
      if (param_3 < 4) {
        iVar16 = 0;
      }
      else {
        iVar16 = param_3 + -3;
      }
      iVar3 = param_1 + iVar16 * 4;
      iVar16 = uVar10 + *(int *)(iVar3 + 0x724);
      *(int *)(iVar3 + 0x724) = iVar16;
      goto LAB_00294ce4;
    }
LAB_00294f9a:
    iVar16 = -1;
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"illegal dc vlc\n");
    local_30 = 0;
LAB_00294fac:
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"dc overflow- block: %d qscale: %d//\n",param_3,
           *(undefined4 *)(param_1 + 0x788));
    if (*(int *)(param_1 + 0x16fc) != 0) {
      iVar16 = 0;
    }
  }
  else {
    iVar16 = *(int *)(param_1 + 0x1704);
    uVar11 = *(uint *)(param_1 + 0x170c);
    if (param_3 < 4) {
      iVar3 = 0x5fc;
    }
    else {
      iVar3 = 0xd30;
    }
    uVar10 = *(uint *)(iVar16 + (uVar11 >> 3));
    uVar17 = *(uint *)(param_1 + 0x1714);
    iVar19 = *(int *)(*(int *)((int)&__DT_PLTGOT + iVar3) + *(int *)(param_1 + 0x16d4) * 0x10 + 4);
    uVar15 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << (uVar11 & 7)) >> 0x17;
    uVar10 = (uint)*(short *)(iVar19 + uVar15 * 4);
    iVar4 = (int)*(short *)(iVar19 + uVar15 * 4 + 2);
    iVar3 = iVar4;
    if (iVar4 < 0) {
      uVar11 = uVar11 + 9;
      if (uVar17 <= uVar11) {
        uVar11 = uVar17;
      }
      uVar15 = *(uint *)(iVar16 + (uVar11 >> 3));
      iVar3 = uVar10 + (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                          (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar11 & 7)) >>
                       (iVar4 + 0x20U & 0xff));
      uVar10 = (uint)*(short *)(iVar19 + iVar3 * 4);
      iVar3 = (int)*(short *)(iVar19 + iVar3 * 4 + 2);
      if (iVar3 < 0) {
        uVar11 = uVar11 - iVar4;
        if (uVar17 <= uVar11) {
          uVar11 = uVar17;
        }
        uVar15 = *(uint *)(iVar16 + (uVar11 >> 3));
        iVar3 = (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                  uVar15 >> 0x18) << (uVar11 & 7)) >> (iVar3 + 0x20U & 0xff)) + uVar10;
        uVar10 = (uint)*(short *)(iVar19 + iVar3 * 4);
        iVar3 = (int)*(short *)(iVar19 + iVar3 * 4 + 2);
      }
    }
    uVar15 = uVar11 + iVar3;
    if (uVar17 <= uVar11 + iVar3) {
      uVar15 = uVar17;
    }
    *(uint *)(param_1 + 0x170c) = uVar15;
    if ((int)uVar10 < 0) goto LAB_00294f9a;
    if (uVar10 == 0x77) {
      uVar10 = *(uint *)(iVar16 + (uVar15 >> 3));
      uVar11 = uVar15 + 8;
      if (uVar17 <= uVar15 + 8) {
        uVar11 = uVar17;
      }
      *(uint *)(param_1 + 0x170c) = uVar11;
      uVar2 = uVar11 & 7;
      bVar1 = *(byte *)(iVar16 + (uVar11 >> 3));
      if ((int)uVar11 < (int)uVar17) {
        uVar11 = uVar11 + 1;
      }
      *(uint *)(param_1 + 0x170c) = uVar11;
      iVar16 = (uint)bVar1 << uVar2;
      uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << (uVar15 & 7)) >> 0x18;
    }
    else {
      if (uVar10 == 0) goto LAB_00294e6e;
      uVar11 = uVar15 & 7;
      bVar1 = *(byte *)(iVar16 + (uVar15 >> 3));
      if ((int)uVar15 < (int)uVar17) {
        uVar15 = uVar15 + 1;
      }
      *(uint *)(param_1 + 0x170c) = uVar15;
      iVar16 = (uint)bVar1 << uVar11;
    }
    if (iVar16 << 0x18 < 0) {
      uVar10 = -uVar10;
    }
LAB_00294e6e:
    iVar16 = FUN_00293b28(param_1,param_3,local_2c,&local_30);
    if (param_3 < 4) {
      sVar6 = (short)*(undefined4 *)(param_1 + 4);
    }
    else {
      sVar6 = (short)*(undefined4 *)(param_1 + 8);
    }
    iVar16 = uVar10 + iVar16;
    *local_2c[0] = sVar6 * (short)iVar16;
LAB_00294ce4:
    if (iVar16 < 0) goto LAB_00294fac;
  }
  if (param_3 < 4) {
    local_54 = &DAT_005c5c4c + *(int *)(param_1 + 0x16cc) * 0xac;
    if (*(int *)(param_1 + 4) * 0x100 < iVar16) {
      uVar9 = *(undefined4 *)(param_1 + 0x788);
      pcVar5 = "dc overflow+ L qscale: %d//\n";
      goto LAB_00294edc;
    }
  }
  else {
    local_54 = &DAT_005c5c4c + (*(int *)(param_1 + 0x16d0) + 3) * 0xac;
    if (*(int *)(param_1 + 8) * 0x100 < iVar16) {
      uVar9 = *(undefined4 *)(param_1 + 0x788);
      pcVar5 = "dc overflow+ C qscale: %d//\n";
LAB_00294edc:
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,pcVar5,uVar9);
      if (*(int *)(param_1 + 0x16fc) == 0) {
        return 0xffffffff;
      }
    }
  }
  *param_2 = (short)iVar16;
  if (param_4 != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      param_5 = param_1 + 0xcc;
    }
    else if (local_30 == 0) {
      param_5 = param_1 + 0x1d4;
    }
    else {
      param_5 = param_1 + 0x150;
    }
    iVar16 = 0;
    local_50 = 0;
    iVar4 = *(int *)(local_54 + 0x2c);
    local_64 = 1;
    bVar20 = 3 < *(int *)(param_1 + 0x16e8);
LAB_00294898:
    local_38 = (uint)bVar20;
    uVar10 = *(uint *)(param_1 + 0x170c);
    uVar17 = *(uint *)(param_1 + 0x1714);
    iVar3 = *(int *)(param_1 + 0x1704);
    uVar11 = uVar10;
    do {
      uVar15 = *(uint *)(iVar3 + (uVar11 >> 3));
      uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
      uVar14 = uVar15 << (uVar11 & 7);
      iVar19 = iVar4 + (uVar14 >> 0x17) * 4;
      uVar7 = (uint)*(short *)(iVar4 + (uVar14 >> 0x17) * 4);
      uVar2 = (uint)*(char *)(iVar19 + 2);
      if ((int)uVar2 < 0) {
        uVar14 = uVar14 << 9;
        uVar11 = uVar11 + 9;
        iVar8 = uVar7 + (uVar14 >> (uVar2 + 0x20 & 0xff));
        if (uVar17 <= uVar11) {
          uVar11 = uVar17;
        }
        iVar19 = iVar4 + iVar8 * 4;
        uVar7 = (uint)*(short *)(iVar4 + iVar8 * 4);
        uVar2 = (uint)*(char *)(iVar19 + 2);
      }
      uVar14 = uVar14 << (uVar2 & 0xff);
      uVar12 = uVar11 + uVar2;
      if (uVar17 <= uVar11 + uVar2) {
        uVar12 = uVar17;
      }
      if (uVar7 == 0) {
        if (*(int *)(param_1 + 0x16e8) == 1) {
          uVar11 = *(uint *)(iVar3 + (uVar12 >> 3));
          uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << (uVar12 & 7);
LAB_00294bc2:
          uVar7 = uVar11 >> 0x1f;
          uVar14 = (uVar11 & 0x7fffffff) >> 0x19;
          uVar2 = (int)(uVar11 << 7) >> 0x18;
          uVar11 = uVar12 + 0xf;
          if (uVar17 <= uVar12 + 0xf) {
            uVar11 = uVar17;
          }
LAB_00294b04:
          if (0 < (int)uVar2) {
            uVar15 = local_50;
          }
          iVar16 = iVar16 + uVar14 + 1;
          if ((int)uVar2 < 1) {
            iVar19 = local_64 * uVar2 - local_50;
          }
          else {
            iVar19 = local_64 * uVar2 + uVar15;
          }
          if (uVar7 != 0) {
            iVar16 = iVar16 + 0xc0;
          }
        }
        else if ((int)uVar14 < 0) {
          uVar11 = (uVar14 & 0x7fffffff) >> 0x16;
          uVar14 = uVar14 << 1;
          iVar8 = iVar4 + uVar11 * 4;
          iVar19 = (int)*(short *)(iVar4 + uVar11 * 4);
          uVar11 = uVar12 + 1;
          if (uVar17 <= uVar12 + 1) {
            uVar11 = uVar17;
          }
          uVar15 = (uint)*(char *)(iVar8 + 2);
          if ((int)uVar15 < 0) {
            uVar11 = uVar11 + 9;
            if (uVar17 <= uVar11) {
              uVar11 = uVar17;
            }
            uVar2 = *(uint *)(iVar3 + (uVar11 >> 3));
            uVar14 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18) << (uVar11 & 7);
            iVar19 = iVar19 + (uVar14 >> (uVar15 + 0x20 & 0xff));
            iVar8 = iVar4 + iVar19 * 4;
            iVar19 = (int)*(short *)(iVar4 + iVar19 * 4);
            uVar15 = (uint)*(char *)(iVar8 + 2);
          }
          uVar7 = (uint)*(byte *)(iVar8 + 3);
          iVar16 = iVar16 + uVar7;
          uVar2 = uVar11 + uVar15;
          if (uVar17 <= uVar11 + uVar15) {
            uVar2 = uVar17;
          }
          uVar11 = uVar2 + 1;
          if (uVar17 <= uVar2 + 1) {
            uVar11 = uVar17;
          }
          uVar15 = (int)(uVar14 << (uVar15 & 0xff)) >> 0x1f;
          iVar19 = (local_64 *
                    *(char *)(*(int *)(local_54 + (((int)uVar7 >> 7) + 6) * 4 + 4) +
                             (uVar7 - 1 & 0x3f)) + iVar19 ^ uVar15) - uVar15;
        }
        else {
          if (-1 < (int)(uVar14 << 1)) {
            uVar12 = uVar12 + 2;
            if (uVar17 <= uVar12) {
              uVar12 = uVar17;
            }
            uVar11 = *(uint *)(iVar3 + (uVar12 >> 3));
            uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) << (uVar12 & 7);
            if (*(int *)(param_1 + 0x16e8) < 4) goto LAB_00294bc2;
            uVar7 = uVar11 >> 0x1f;
            uVar15 = uVar11 * 2;
            uVar18 = *(uint *)(param_1 + 0x16f0);
            uVar2 = uVar12 + 1;
            if (uVar17 <= uVar12 + 1) {
              uVar2 = uVar17;
            }
            if (uVar18 == 0) {
              if (*(int *)(param_1 + 0x788) < 8) {
                uVar15 = uVar11 << 4;
                uVar12 = uVar2 + 3;
                if (uVar17 <= uVar2 + 3) {
                  uVar12 = uVar17;
                }
                uVar18 = (uVar11 & 0x7fffffff) >> 0x1c;
                if (uVar18 == 0) {
                  uVar18 = 8 - ((int)uVar15 >> 0x1f);
                  uVar15 = uVar11 << 5;
                  uVar11 = 0x20 - uVar18;
                  uVar14 = uVar12 + 1;
                  if (uVar17 <= uVar12 + 1) {
                    uVar14 = uVar17;
                  }
                }
                else {
                  uVar11 = 0x20 - uVar18;
                  uVar14 = uVar12;
                }
              }
              else {
                if ((int)uVar15 < 0) {
                  uVar18 = 2;
                  uVar11 = 0x1e;
                }
                else {
                  uVar2 = uVar2 + 1;
                  if (uVar17 <= uVar2) {
                    uVar2 = uVar17;
                  }
                  uVar15 = uVar11 << 2;
                  if ((int)uVar15 < 0) {
                    uVar18 = 3;
                  }
                  else {
                    uVar2 = uVar2 + 1;
                    if (uVar17 <= uVar2) {
                      uVar2 = uVar17;
                    }
                    uVar15 = uVar11 << 3;
                    if ((int)uVar15 < 0) {
                      uVar18 = 4;
                    }
                    else {
                      uVar2 = uVar2 + 1;
                      if (uVar17 <= uVar2) {
                        uVar2 = uVar17;
                      }
                      uVar15 = uVar11 << 4;
                      if ((int)uVar15 < 0) {
                        uVar18 = 5;
                      }
                      else {
                        uVar2 = uVar2 + 1;
                        if (uVar17 <= uVar2) {
                          uVar2 = uVar17;
                        }
                        uVar15 = uVar11 << 5;
                        if ((int)uVar15 < 0) {
                          uVar18 = 6;
                        }
                        else {
                          uVar2 = uVar2 + 1;
                          if (uVar17 <= uVar2) {
                            uVar2 = uVar17;
                          }
                          uVar15 = uVar11 << 6;
                          if (-1 < (int)uVar15) {
                            uVar18 = 8;
                            uVar15 = uVar11 << 7;
                            uVar11 = 0x18;
                            uVar14 = uVar2 + 1;
                            if (uVar17 <= uVar2 + 1) {
                              uVar14 = uVar17;
                            }
                            goto LAB_00294bfc;
                          }
                          uVar18 = 7;
                        }
                      }
                    }
                  }
                  uVar11 = 0x20 - uVar18;
                }
                uVar15 = uVar15 << 1;
                uVar14 = uVar2 + 1;
                if (uVar17 <= uVar2 + 1) {
                  uVar14 = uVar17;
                }
              }
LAB_00294bfc:
              uVar12 = (uVar15 >> 0x1e) + 3;
              *(uint *)(param_1 + 0x16f0) = uVar18;
              uVar2 = uVar14 + 2;
              if (uVar17 <= uVar14 + 2) {
                uVar2 = uVar17;
              }
              *(uint *)(param_1 + 0x16f4) = uVar12;
              uVar15 = *(uint *)(iVar3 + (uVar2 >> 3));
              uVar15 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                       | uVar15 >> 0x18) << (uVar2 & 7);
            }
            else {
              uVar11 = 0x20 - uVar18;
              uVar12 = *(uint *)(param_1 + 0x16f4);
            }
            iVar19 = uVar15 << (uVar12 & 0xff);
            uVar14 = uVar15 >> (0x20 - uVar12 & 0xff);
            uVar13 = uVar12 + uVar2;
            if (uVar17 <= uVar12 + uVar2) {
              uVar13 = uVar17;
            }
            uVar13 = uVar13 + 1;
            if (uVar17 < uVar13) {
              uVar13 = uVar17;
            }
            uVar2 = (uint)(iVar19 << 1) >> (uVar11 & 0xff);
            uVar11 = uVar13 + uVar18;
            if (uVar17 <= uVar13 + uVar18) {
              uVar11 = uVar17;
            }
            if (iVar19 < 0) {
              uVar2 = -uVar2;
            }
            goto LAB_00294b04;
          }
          uVar11 = (uVar14 & 0x3fffffff) >> 0x15;
          uVar14 = uVar14 << 2;
          iVar19 = iVar4 + uVar11 * 4;
          uVar15 = (uint)*(short *)(iVar4 + uVar11 * 4);
          uVar11 = uVar12 + 2;
          if (uVar17 <= uVar12 + 2) {
            uVar11 = uVar17;
          }
          uVar2 = (uint)*(char *)(iVar19 + 2);
          if ((int)uVar2 < 0) {
            uVar11 = uVar11 + 9;
            if (uVar17 <= uVar11) {
              uVar11 = uVar17;
            }
            uVar7 = *(uint *)(iVar3 + (uVar11 >> 3));
            uVar14 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                     uVar7 >> 0x18) << (uVar11 & 7);
            iVar8 = uVar15 + (uVar14 >> (uVar2 + 0x20 & 0xff));
            iVar19 = iVar4 + iVar8 * 4;
            uVar15 = (uint)*(short *)(iVar4 + iVar8 * 4);
            uVar2 = (uint)*(char *)(iVar19 + 2);
          }
          bVar1 = *(byte *)(iVar19 + 3);
          uVar7 = (int)(uVar14 << (uVar2 & 0xff)) >> 0x1f;
          iVar8 = FUN_003e7d00(uVar15,local_64);
          iVar19 = (uVar15 ^ uVar7) - uVar7;
          uVar15 = uVar11 + uVar2;
          if (uVar17 <= uVar11 + uVar2) {
            uVar15 = uVar17;
          }
          uVar11 = uVar15 + 1;
          if (uVar17 <= uVar15 + 1) {
            uVar11 = uVar17;
          }
          iVar16 = iVar16 + (uint)bVar1 +
                            (int)*(char *)(*(int *)(local_54 + (((int)(uint)bVar1 >> 7) + 8) * 4 + 4
                                                   ) + iVar8) + local_38;
        }
      }
      else {
        iVar16 = iVar16 + (uint)*(byte *)(iVar19 + 3);
        iVar19 = (uVar7 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f);
        uVar11 = uVar12 + 1;
        if (uVar17 <= uVar12 + 1) {
          uVar11 = uVar17;
        }
      }
      if (0x3e < iVar16) goto LAB_002949f4;
      param_2[*(byte *)(param_5 + iVar16)] = (short)iVar19;
    } while( true );
  }
  if (*(int *)(param_1 + 0x10b8) == 0) {
LAB_00294d88:
    uVar17 = 0;
    goto LAB_00294a64;
  }
  uVar17 = 0;
LAB_00294d8e:
  FUN_00269e80(param_1,param_2,param_3,local_30);
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_00294d74;
  goto LAB_00294a62;
LAB_002949f4:
  uVar17 = iVar16 - 0xc0;
  if ((uVar17 & 0xffffffc0) == 0) {
    iVar16 = *(int *)(param_1 + 0x10b8);
    param_2[*(byte *)(param_5 + uVar17)] = (short)iVar19;
    *(uint *)(param_1 + 0x170c) = uVar11;
    if (iVar16 != 0) goto LAB_00294d8e;
LAB_00294d74:
    if (*(int *)(param_1 + 0x16e8) < 4) goto LAB_00294a64;
    if (uVar17 == 0) goto LAB_00294d88;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1710);
    if ((((iVar16 != 0x40) || (iVar16 = FUN_003e7d00(iVar19,local_64), iVar16 != -1)) &&
        ((*(uint *)(param_1 + 0x1594) & 0x20002) != 0)) || ((int)(iVar3 - uVar10) < 0)) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"ac-tex damaged at %d %d\n",
             *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0));
      return 0xffffffff;
    }
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"ignoring overflow at %d %d\n",
           *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0));
    *(uint *)(param_1 + 0x170c) = uVar11;
    if (*(int *)(param_1 + 0x10b8) != 0) {
      uVar17 = 0x3f;
      goto LAB_00294d8e;
    }
  }
LAB_00294a62:
  uVar17 = 0x3f;
LAB_00294a64:
  *(uint *)(param_1 + (param_3 + 4) * 4) = uVar17;
  return 0;
}
