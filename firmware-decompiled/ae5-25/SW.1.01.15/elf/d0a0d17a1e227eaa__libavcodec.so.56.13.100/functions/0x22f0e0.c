// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0022ee78、av_log、LZCOUNT、avpriv_request_sample、memcpy，使用字符串 "nonzerobits %d invalid "，并访问全局量 LAB_0022f1d8，根据条件分支处理。
// 名称：FUN_0022f0e0
// 地址：0x22f0e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0022f0e0(int param_1,byte *param_2,byte *param_3,int *param_4,int param_5,int param_6,
                 byte *param_7,int param_8)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  void *__src;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  ushort *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char cVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  bool bVar23;
  int local_50;
  byte *local_48;
  int local_44;

  uVar12 = (uint)*param_3;
  if (uVar12 != 0) {
    local_48 = param_7;
    local_44 = 0;
    do {
      iVar7 = *param_4 + local_44 * 0x18;
      if ((*(short *)(*param_4 + local_44 * 0x18) != *(short *)(iVar7 + 2)) &&
         (*(short *)(iVar7 + 4) != *(short *)(iVar7 + 6))) {
        iVar16 = *(int *)(iVar7 + 0x14) + param_5 * 0x18;
        iVar7 = (uint)*(ushort *)(*(int *)(iVar7 + 0x14) + param_5 * 0x18) *
                (uint)*(ushort *)(iVar16 + 2);
        if (iVar7 != 0) {
          iVar15 = 0;
          do {
            iVar14 = *(int *)(iVar16 + 0xc);
            iVar13 = iVar15 * 0x2658;
            iVar9 = iVar14 + iVar13;
            if (*(char *)(iVar14 + iVar13) == '\0') {
              if ((*(int *)(iVar16 + 8) + iVar15 * 8 != 0) &&
                 (iVar4 = FUN_0022ee78(param_1), param_6 == iVar4)) {
                if (*(char *)(iVar14 + iVar13) == '\0') {
                  bVar3 = *local_48;
                  iVar4 = *(int *)(iVar16 + 4) + iVar15 * 8;
                  if (iVar4 == 0) {
                    iVar4 = param_8 + (uint)bVar3 + 0x41444e48;
                  }
                  else {
                    iVar4 = FUN_0022ee78(param_1,iVar4,100);
                    iVar4 = (param_8 + (uint)bVar3 + -1) - iVar4;
                    if (iVar4 < 0) {
                      av_log(*(undefined4 *)(param_1 + 4),0x10,"nonzerobits %d invalid\n",iVar4);
                      return 0xbebbb1b7;
                    }
                  }
                  *(char *)(iVar14 + iVar13 + 2) = (char)iVar4;
                }
                pbVar8 = *(byte **)(param_1 + 8);
                iVar4 = *(int *)(param_1 + 0xc);
                uVar12 = *(uint *)(param_1 + 0xa64);
                iVar5 = iVar4 - (int)pbVar8;
                if (uVar12 == 0) {
                  pbVar10 = pbVar8;
                  if (0 < iVar5) goto LAB_0022f1d8;
LAB_0022f1ec:
                  uVar12 = 7;
                  goto LAB_0022f1ee;
                }
LAB_0022f4be:
                uVar12 = uVar12 - 1;
                *(uint *)(param_1 + 0xa64) = uVar12;
                goto joined_r0x0022f1f6;
              }
            }
            else {
              iVar4 = *(int *)(param_1 + 0xc);
              if (*(int *)(param_1 + 0xa64) == 0) {
                pbVar10 = *(byte **)(param_1 + 8);
                iVar5 = iVar4 - (int)pbVar10;
                if (iVar5 < 1) {
                  uVar12 = 7;
                  pbVar8 = pbVar10;
                }
                else {
                  pbVar8 = pbVar10 + 1;
                  *(byte **)(param_1 + 8) = pbVar8;
                  iVar5 = iVar4 - (int)pbVar8;
                  if (*pbVar10 == 0xff) {
                    uVar12 = 6;
                  }
                  else {
                    uVar12 = 7;
                  }
                }
              }
              else {
                pbVar8 = *(byte **)(param_1 + 8);
                uVar12 = *(int *)(param_1 + 0xa64) - 1;
                iVar5 = iVar4 - (int)pbVar8;
              }
              *(uint *)(param_1 + 0xa64) = uVar12;
              if ((0 < iVar5) && ((int)((uint)(*pbVar8 >> (uVar12 & 0xff)) << 0x1f) < 0)) {
                if (uVar12 != 0) goto LAB_0022f4be;
LAB_0022f1d8:
                pbVar10 = pbVar8 + 1;
                *(byte **)(param_1 + 8) = pbVar10;
                iVar5 = iVar4 - (int)pbVar10;
                if (*pbVar8 != 0xff) goto LAB_0022f1ec;
                uVar12 = 6;
LAB_0022f1ee:
                *(uint *)(param_1 + 0xa64) = uVar12;
                pbVar8 = pbVar10;
joined_r0x0022f1f6:
                if (iVar5 < 1) {
                  iVar5 = iVar4 - (int)pbVar8;
                  uVar19 = 0;
                  uVar22 = 1;
                }
                else {
                  bVar3 = *pbVar8 >> (uVar12 & 0xff);
                  uVar19 = bVar3 & 1;
                  if ((bVar3 & 1) == 0) {
                    iVar5 = iVar4 - (int)pbVar8;
                    uVar22 = 1;
                  }
                  else if (uVar12 == 0) {
                    pbVar10 = pbVar8 + 1;
                    *(byte **)(param_1 + 8) = pbVar10;
                    iVar5 = iVar4 - (int)pbVar10;
                    if (*pbVar8 == 0xff) {
                      uVar12 = 6;
                    }
                    else {
                      uVar12 = 7;
                    }
                    *(uint *)(param_1 + 0xa64) = uVar12;
                    if ((iVar5 < 1) ||
                       (pbVar21 = pbVar8 + 1, pbVar8 = pbVar10,
                       -1 < (int)((uint)(*pbVar21 >> uVar12) << 0x1f))) {
                      uVar19 = 1;
                      uVar22 = 2;
                      pbVar8 = pbVar10;
                    }
                    else {
LAB_0022f65a:
                      uVar12 = uVar12 - 1;
                      *(uint *)(param_1 + 0xa64) = uVar12;
                      uVar22 = (*pbVar8 >> (uVar12 & 0xff) & 1) << 1;
                      pbVar10 = pbVar8;
                      if (uVar12 == 0) {
                        pbVar10 = pbVar8 + 1;
                        *(byte **)(param_1 + 8) = pbVar10;
                        iVar5 = iVar4 - (int)pbVar10;
                        if (*pbVar8 == 0xff) {
                          uVar12 = 6;
                        }
                        else {
                          uVar12 = 7;
                        }
                        *(uint *)(param_1 + 0xa64) = uVar12;
                        if ((iVar5 < 1) || (uVar22 = pbVar8[1] >> uVar12 & 1 | uVar22, uVar22 != 3))
                        goto LAB_0022f6aa;
LAB_0022f6be:
                        uVar12 = uVar12 - 1;
                        *(uint *)(param_1 + 0xa64) = uVar12;
                        uVar19 = *pbVar10 >> (uVar12 & 0xff) & 1;
                        uVar22 = uVar19 << 1;
                        pbVar21 = pbVar10;
                        if (uVar12 != 0) goto LAB_0022f58c;
                        pbVar21 = pbVar10 + 1;
                        *(byte **)(param_1 + 8) = pbVar21;
                        if (*pbVar10 == 0xff) {
                          uVar12 = 6;
                        }
                        else {
                          uVar12 = 7;
                        }
                        *(uint *)(param_1 + 0xa64) = uVar12;
                        if (iVar4 - (int)pbVar21 < 1) {
                          iVar20 = uVar19 << 2;
LAB_0022fa42:
                          uVar12 = uVar12 - 1;
                          iVar20 = iVar20 << 1;
                          pbVar8 = pbVar21;
                          goto LAB_0022fa16;
                        }
                        uVar19 = (uVar22 | pbVar10[1] >> uVar12 & 1) << 1;
LAB_0022f704:
                        uVar12 = uVar12 - 1;
                        *(uint *)(param_1 + 0xa64) = uVar12;
                        uVar19 = *pbVar21 >> (uVar12 & 0xff) & 1 | uVar19;
                        uVar22 = uVar19 << 1;
                        pbVar8 = pbVar21;
                        if (uVar12 == 0) {
                          pbVar8 = pbVar21 + 1;
                          *(byte **)(param_1 + 8) = pbVar8;
                          iVar5 = iVar4 - (int)pbVar8;
                          if (*pbVar21 == 0xff) {
                            uVar12 = 6;
                          }
                          else {
                            uVar12 = 7;
                          }
                          *(uint *)(param_1 + 0xa64) = uVar12;
                          if (iVar5 < 1) {
                            iVar20 = uVar19 << 2;
                            goto LAB_0022fa26;
                          }
                          uVar22 = (pbVar21[1] >> uVar12 & 1 | uVar22) << 1;
LAB_0022f758:
                          uVar12 = uVar12 - 1;
                          *(uint *)(param_1 + 0xa64) = uVar12;
                          uVar22 = *pbVar8 >> (uVar12 & 0xff) & 1 | uVar22;
                          pbVar10 = pbVar8;
                          if (uVar22 != 0x1f) {
                            iVar5 = iVar4 - (int)pbVar8;
LAB_0022f63e:
                            pbVar8 = pbVar10;
                            uVar22 = uVar22 + 6;
                            uVar19 = 0x1f - LZCOUNT(uVar22 | 1);
                            goto LAB_0022f23a;
                          }
                          if (uVar12 != 0) goto LAB_0022f8c0;
                          pbVar10 = pbVar8 + 1;
                          *(byte **)(param_1 + 8) = pbVar10;
                          if (*pbVar8 == 0xff) {
                            uVar12 = 6;
                          }
                          else {
                            uVar12 = 7;
                          }
                          *(uint *)(param_1 + 0xa64) = uVar12;
                          if (0 < iVar4 - (int)pbVar10) {
                            uVar19 = (pbVar8[1] >> uVar12 & 1) << 1;
                            goto LAB_0022f7ac;
                          }
                          uVar12 = uVar12 - 1;
                          iVar5 = 0;
                          pbVar8 = pbVar10;
LAB_0022fa8a:
                          uVar12 = uVar12 - 1;
                          iVar5 = iVar5 << 1;
                          pbVar21 = pbVar8;
LAB_0022fa6c:
                          uVar12 = uVar12 - 1;
                          iVar5 = iVar5 << 1;
LAB_0022fa74:
                          uVar12 = uVar12 - 1;
                          iVar5 = iVar5 << 1;
                          pbVar8 = pbVar21;
LAB_0022fa52:
                          uVar22 = iVar5 << 1;
                          uVar12 = uVar12 - 1;
                          iVar5 = iVar4 - (int)pbVar8;
LAB_0022fa5c:
                          uVar12 = uVar12 - 1;
                          uVar19 = 0;
                          *(uint *)(param_1 + 0xa64) = uVar12;
                        }
                        else {
LAB_0022f5e6:
                          uVar12 = uVar12 - 1;
                          *(uint *)(param_1 + 0xa64) = uVar12;
                          uVar22 = (*pbVar8 >> (uVar12 & 0xff) & 1 | uVar22) << 1;
                          if (uVar12 != 0) goto LAB_0022f758;
                          pbVar10 = pbVar8 + 1;
                          *(byte **)(param_1 + 8) = pbVar10;
                          iVar5 = iVar4 - (int)pbVar10;
                          if (*pbVar8 == 0xff) {
                            uVar12 = 6;
                          }
                          else {
                            uVar12 = 7;
                          }
                          *(uint *)(param_1 + 0xa64) = uVar12;
                          if (iVar5 < 1) goto LAB_0022f63e;
                          uVar22 = pbVar8[1] >> uVar12 & 1 | uVar22;
                          if (uVar22 != 0x1f) goto LAB_0022f63e;
LAB_0022f8c0:
                          uVar12 = uVar12 - 1;
                          *(uint *)(param_1 + 0xa64) = uVar12;
                          uVar22 = *pbVar10 >> (uVar12 & 0xff) & 1;
                          uVar19 = uVar22 << 1;
                          if (uVar12 == 0) {
                            pbVar8 = pbVar10 + 1;
                            *(byte **)(param_1 + 8) = pbVar8;
                            if (*pbVar10 == 0xff) {
                              uVar12 = 6;
                            }
                            else {
                              uVar12 = 7;
                            }
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            if (iVar4 - (int)pbVar8 < 1) {
                              iVar5 = uVar22 << 2;
                              goto LAB_0022fa8a;
                            }
                            uVar22 = (pbVar10[1] >> uVar12 & 1 | uVar19) << 1;
LAB_0022f908:
                            uVar12 = uVar12 - 1;
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            uVar22 = *pbVar8 >> (uVar12 & 0xff) & 1 | uVar22;
                            uVar19 = uVar22 << 1;
                            pbVar21 = pbVar8;
                            if (uVar12 != 0) goto LAB_0022f804;
                            pbVar21 = pbVar8 + 1;
                            *(byte **)(param_1 + 8) = pbVar21;
                            if (*pbVar8 == 0xff) {
                              uVar12 = 6;
                            }
                            else {
                              uVar12 = 7;
                            }
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            if (iVar4 - (int)pbVar21 < 1) {
                              iVar5 = uVar22 << 2;
                              goto LAB_0022fa74;
                            }
                            uVar22 = (pbVar8[1] >> uVar12 & 1 | uVar19) << 1;
LAB_0022f95c:
                            uVar12 = uVar12 - 1;
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            uVar22 = *pbVar21 >> (uVar12 & 0xff) & 1 | uVar22;
                            uVar19 = uVar22 << 1;
                            pbVar8 = pbVar21;
                            if (uVar12 != 0) goto LAB_0022f85c;
                            pbVar8 = pbVar21 + 1;
                            *(byte **)(param_1 + 8) = pbVar8;
                            iVar5 = iVar4 - (int)pbVar8;
                            if (*pbVar21 == 0xff) {
                              uVar12 = 6;
                            }
                            else {
                              uVar12 = 7;
                            }
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            if (iVar5 < 1) {
                              uVar22 = uVar22 << 2;
                              goto LAB_0022fa5c;
                            }
                            uVar22 = (pbVar21[1] >> uVar12 & 1 | uVar19) << 1;
LAB_0022f9ae:
                            uVar12 = uVar12 - 1;
                            *(uint *)(param_1 + 0xa64) = uVar12;
                          }
                          else {
LAB_0022f7ac:
                            uVar12 = uVar12 - 1;
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            uVar19 = *pbVar10 >> (uVar12 & 0xff) & 1 | uVar19;
                            uVar22 = uVar19 << 1;
                            pbVar8 = pbVar10;
                            if (uVar12 != 0) goto LAB_0022f908;
                            pbVar21 = pbVar10 + 1;
                            *(byte **)(param_1 + 8) = pbVar21;
                            if (*pbVar10 == 0xff) {
                              uVar12 = 6;
                            }
                            else {
                              uVar12 = 7;
                            }
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            if (iVar4 - (int)pbVar21 < 1) {
                              iVar5 = uVar19 << 2;
                              goto LAB_0022fa6c;
                            }
                            uVar19 = (pbVar10[1] >> uVar12 & 1 | uVar22) << 1;
LAB_0022f804:
                            uVar12 = uVar12 - 1;
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            uVar19 = *pbVar21 >> (uVar12 & 0xff) & 1 | uVar19;
                            uVar22 = uVar19 << 1;
                            if (uVar12 != 0) goto LAB_0022f95c;
                            pbVar8 = pbVar21 + 1;
                            *(byte **)(param_1 + 8) = pbVar8;
                            if (*pbVar21 == 0xff) {
                              uVar12 = 6;
                            }
                            else {
                              uVar12 = 7;
                            }
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            if (iVar4 - (int)pbVar8 < 1) {
                              iVar5 = uVar19 << 2;
                              goto LAB_0022fa52;
                            }
                            uVar19 = (pbVar21[1] >> uVar12 & 1 | uVar22) << 1;
LAB_0022f85c:
                            uVar12 = uVar12 - 1;
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            iVar5 = iVar4 - (int)pbVar8;
                            uVar22 = (*pbVar8 >> (uVar12 & 0xff) & 1 | uVar19) << 1;
                            if (uVar12 != 0) goto LAB_0022f9ae;
                            pbVar10 = pbVar8 + 1;
                            *(byte **)(param_1 + 8) = pbVar10;
                            iVar5 = iVar4 - (int)pbVar10;
                            if (*pbVar8 == 0xff) {
                              uVar12 = 6;
                            }
                            else {
                              uVar12 = 7;
                            }
                            *(uint *)(param_1 + 0xa64) = uVar12;
                            pbVar8 = pbVar10;
                            if (iVar5 < 1) {
                              uVar19 = 0;
                              goto LAB_0022f9c0;
                            }
                          }
                          uVar19 = *pbVar8 >> (uVar12 & 0xff) & 1;
                        }
LAB_0022f9c0:
                        uVar22 = (uVar22 | uVar19) + 0x25;
                        uVar19 = 0x1f - LZCOUNT(uVar22 | 1);
                      }
                      else {
LAB_0022f536:
                        uVar12 = uVar12 - 1;
                        *(uint *)(param_1 + 0xa64) = uVar12;
                        uVar22 = *pbVar10 >> (uVar12 & 0xff) & 1 | uVar22;
                        if (uVar22 != 3) {
                          iVar5 = iVar4 - (int)pbVar10;
                          goto LAB_0022f6aa;
                        }
                        if (uVar12 != 0) goto LAB_0022f6be;
                        pbVar21 = pbVar10 + 1;
                        *(byte **)(param_1 + 8) = pbVar21;
                        if (*pbVar10 == 0xff) {
                          uVar12 = 6;
                        }
                        else {
                          uVar12 = 7;
                        }
                        *(uint *)(param_1 + 0xa64) = uVar12;
                        if (iVar4 - (int)pbVar21 < 1) {
                          uVar12 = uVar12 - 1;
                          iVar20 = 0;
                          goto LAB_0022fa42;
                        }
                        uVar22 = (pbVar10[1] >> uVar12 & 1) << 1;
LAB_0022f58c:
                        uVar12 = uVar12 - 1;
                        *(uint *)(param_1 + 0xa64) = uVar12;
                        uVar22 = *pbVar21 >> (uVar12 & 0xff) & 1 | uVar22;
                        uVar19 = uVar22 << 1;
                        if (uVar12 != 0) goto LAB_0022f704;
                        pbVar8 = pbVar21 + 1;
                        *(byte **)(param_1 + 8) = pbVar8;
                        if (*pbVar21 == 0xff) {
                          uVar12 = 6;
                        }
                        else {
                          uVar12 = 7;
                        }
                        *(uint *)(param_1 + 0xa64) = uVar12;
                        if (0 < iVar4 - (int)pbVar8) {
                          uVar22 = (pbVar21[1] >> uVar12 & 1 | uVar19) << 1;
                          goto LAB_0022f5e6;
                        }
                        iVar20 = uVar22 << 2;
LAB_0022fa16:
                        uVar12 = uVar12 - 1;
                        iVar20 = iVar20 << 1;
                        iVar5 = iVar4 - (int)pbVar8;
LAB_0022fa26:
                        uVar22 = iVar20 + 6;
                        uVar12 = uVar12 - 1;
                        *(uint *)(param_1 + 0xa64) = uVar12;
                        uVar19 = 0x1f - LZCOUNT(uVar22 | 1);
                      }
                    }
                  }
                  else {
                    uVar12 = uVar12 - 1;
                    *(uint *)(param_1 + 0xa64) = uVar12;
                    if ((int)((uint)(*pbVar8 >> (uVar12 & 0xff)) << 0x1f) < 0) {
                      if (uVar12 != 0) goto LAB_0022f65a;
                      pbVar10 = pbVar8 + 1;
                      *(byte **)(param_1 + 8) = pbVar10;
                      iVar5 = iVar4 - (int)pbVar10;
                      if (*pbVar8 == 0xff) {
                        uVar12 = 6;
                      }
                      else {
                        uVar12 = 7;
                      }
                      *(uint *)(param_1 + 0xa64) = uVar12;
                      if (0 < iVar5) {
                        uVar22 = (pbVar8[1] >> uVar12 & 1) << 1;
                        goto LAB_0022f536;
                      }
                      uVar12 = uVar12 - 1;
                      *(uint *)(param_1 + 0xa64) = uVar12;
                      uVar22 = 0;
LAB_0022f6aa:
                      uVar22 = uVar22 + 3;
                      uVar19 = 0x1f - LZCOUNT(uVar22 | 1);
                      pbVar8 = pbVar10;
                    }
                    else {
                      iVar5 = iVar4 - (int)pbVar8;
                      uVar19 = 1;
                      uVar22 = 2;
                    }
                  }
                }
LAB_0022f23a:
                cVar17 = '\0';
                while( true ) {
                  if (uVar12 == 0) {
                    pbVar10 = pbVar8 + 1;
                    uVar12 = 7;
                    if (0 < iVar5) {
                      *(byte **)(param_1 + 8) = pbVar10;
                      iVar5 = iVar4 - (int)pbVar10;
                      bVar3 = *pbVar8;
                      pbVar8 = pbVar10;
                      if (bVar3 == 0xff) {
                        uVar12 = 6;
                      }
                    }
                    *(uint *)(param_1 + 0xa64) = uVar12;
                  }
                  else {
                    uVar12 = uVar12 - 1;
                    *(uint *)(param_1 + 0xa64) = uVar12;
                  }
                  if ((iVar5 < 1) ||
                     (iVar5 = iVar4 - (int)pbVar8, (*pbVar8 >> (uVar12 & 0xff) & 1) == 0)) break;
                  cVar17 = cVar17 + '\x01';
                }
                uVar18 = 0;
                bVar3 = *(char *)(iVar9 + 8) + cVar17;
                *(byte *)(iVar9 + 8) = bVar3;
                iVar5 = bVar3 + uVar19;
                iVar20 = iVar5 + -1;
                if (iVar5 != 0) {
                  do {
                    while( true ) {
                      uVar18 = uVar18 << 1;
                      if (uVar12 != 0) break;
                      pbVar10 = pbVar8 + 1;
                      uVar12 = 7;
                      if (iVar4 - (int)pbVar8 < 1) goto LAB_0022f2c4;
                      *(byte **)(param_1 + 8) = pbVar10;
                      if (*pbVar8 == 0xff) {
                        uVar12 = 6;
                      }
                      *(uint *)(param_1 + 0xa64) = uVar12;
                      if (iVar4 - (int)pbVar10 < 1) goto LAB_0022f46c;
LAB_0022f2ce:
                      iVar20 = iVar20 + -1;
                      uVar18 = *pbVar10 >> (uVar12 & 0xff) & 1 | uVar18;
                      pbVar8 = pbVar10;
                      if (iVar20 == -1) goto LAB_0022f2e6;
                    }
                    uVar12 = uVar12 - 1;
LAB_0022f2c4:
                    *(uint *)(param_1 + 0xa64) = uVar12;
                    pbVar10 = pbVar8;
                    if (0 < iVar4 - (int)pbVar8) goto LAB_0022f2ce;
LAB_0022f46c:
                    bVar23 = iVar20 != 0;
                    iVar20 = iVar20 + -1;
                    pbVar8 = pbVar10;
                  } while (bVar23);
LAB_0022f2e6:
                  if ((int)uVar18 < 0) {
                    return uVar18;
                  }
                  if (0x2000 < (int)uVar18) {
                    avpriv_request_sample
                              (*(undefined4 *)(param_1 + 4),"Block with lengthinc greater than %zu",
                               0x2000);
                    return 0xbaa8beb0;
                  }
                  uVar18 = uVar18 & 0xffff;
                }
                *(short *)(iVar9 + 6) = (short)uVar18;
                *(char *)(iVar14 + iVar13) = (char)uVar22 + *(char *)(iVar14 + iVar13);
              }
            }
            iVar15 = iVar15 + 1;
          } while (iVar7 != iVar15);
          uVar12 = (uint)*param_3;
        }
      }
      local_44 = local_44 + 1;
      local_48 = local_48 + 1;
    } while (local_44 < (int)uVar12);
  }
  puVar6 = *(ushort **)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 - (int)puVar6 < 1) {
    puVar11 = puVar6;
  }
  else {
    puVar11 = (ushort *)((int)puVar6 + 1);
    *(ushort **)(param_1 + 8) = puVar11;
    if ((char)*puVar6 == -1) {
      if ((uint)(iVar7 - (int)puVar11) < 2) {
        puVar11 = (ushort *)((int)puVar11 + (iVar7 - (int)puVar11));
      }
      else {
        puVar11 = puVar6 + 1;
      }
      *(ushort **)(param_1 + 8) = puVar11;
    }
  }
  *(undefined4 *)(param_1 + 0xa64) = 8;
  if ((int)((uint)*param_2 << 0x1d) < 0) {
    if ((iVar7 - (int)puVar11 < 2) || ((ushort)(*puVar11 << 8 | *puVar11 >> 8) != 0xff92)) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"EPH marker not found.\n");
    }
    else {
      *(ushort **)(param_1 + 8) = puVar11 + 1;
    }
  }
  uVar12 = (uint)*param_3;
  if (uVar12 != 0) {
    local_50 = 0;
    do {
      iVar7 = *(int *)(local_50 * 0x18 + *param_4 + 0x14);
      iVar16 = iVar7 + param_5 * 0x18;
      iVar7 = (uint)*(ushort *)(iVar7 + param_5 * 0x18) * (uint)*(ushort *)(iVar16 + 2);
      if (iVar7 != 0) {
        iVar15 = 0;
        __src = *(void **)(param_1 + 8);
        do {
          iVar9 = iVar15 * 0x2658 + *(int *)(iVar16 + 0xc);
          iVar15 = iVar15 + 1;
          uVar12 = (uint)*(ushort *)(iVar9 + 6);
          if ((uint)(*(int *)(param_1 + 0xc) - (int)__src) < uVar12) {
            uVar22 = (uint)*(ushort *)(iVar9 + 4);
LAB_0022f41a:
            av_log(*(undefined4 *)(param_1 + 4),0x10,
                   "Block length %u or lengthinc %d is too large\n",uVar22,uVar12);
            return 0xbebbb1b7;
          }
          uVar22 = (uint)*(ushort *)(iVar9 + 4);
          if (0x1ffe < uVar22 + uVar12) goto LAB_0022f41a;
          memcpy((void *)(iVar9 + 10 + uVar22),__src,uVar12);
          sVar1 = *(short *)(iVar9 + 4);
          sVar2 = *(short *)(iVar9 + 6);
          __src = (void *)(*(int *)(param_1 + 8) + uVar12);
          *(void **)(param_1 + 8) = __src;
          *(undefined2 *)(iVar9 + 6) = 0;
          *(short *)(iVar9 + 4) = sVar1 + sVar2;
        } while (iVar7 != iVar15);
        uVar12 = (uint)*param_3;
      }
      local_50 = local_50 + 1;
    } while (local_50 < (int)uVar12);
  }
  return 0;
}
