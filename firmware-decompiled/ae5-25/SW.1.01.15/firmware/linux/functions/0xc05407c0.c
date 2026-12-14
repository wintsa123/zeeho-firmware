// 功能：LZO1X-1 压缩核心：用 16KB 哈希表在 64KB 窗口内查找最长匹配，按字面量与匹配令牌编码输出压缩流并更新压缩状态与位置指针。
// 名称：lzo1x_1_do_compress
// 地址：0xc05407c0
// 组件：Linux
// 反编译器：Ghidra 12.2

char * lzo1x_1_do_compress(uint *param_1,int param_2,uint *param_3,int *param_4,uint param_5,
                          int param_6,char *param_7,byte param_8)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  uint *puVar22;
  uint *puVar23;
  byte *pbVar24;
  uint uVar25;
  bool bVar26;
  bool bVar27;
  uint *puStack_4c;
  byte *pbStack_44;

  pcVar20 = (char *)0x0;
  if (param_5 < 4) {
    puVar18 = (uint *)((int)param_1 + (4 - param_5));
  }
  else {
    puVar18 = param_1;
  }
  puVar16 = (uint *)((int)param_1 + param_2 + -0x14);
  puVar8 = param_3;
  puVar22 = param_1;
LAB_c0540844:
  puVar18 = (uint *)((int)puVar18 + ((int)puVar18 - (int)puVar22 >> 5) + 1);
  if (puVar16 <= puVar18) {
    puVar22 = (uint *)((int)puVar22 - param_5);
LAB_c0540a18:
    *param_4 = (int)puVar8 - (int)param_3;
    return (char *)((int)param_1 + (param_2 - (int)puVar22));
  }
  do {
    uVar5 = *puVar18;
    bVar15 = param_8 & 1;
    if (uVar5 != 0) {
      bVar15 = 0;
    }
    if (bVar15 == 0) {
      iVar13 = (uVar5 * 0x1824429d >> 0x13) * 2;
      uVar21 = (uint)*(ushort *)(param_6 + iVar13);
      *(short *)(param_6 + iVar13) = (short)puVar18 - (short)param_1;
      pcVar20 = (char *)((int)param_1 + uVar21);
      if (*(uint *)((int)param_1 + uVar21) != uVar5) goto LAB_c0540844;
      puVar22 = (uint *)((int)puVar22 - param_5);
      uVar21 = (int)puVar18 - (int)puVar22;
      uVar5 = 0;
      if (uVar21 != 0) goto LAB_c0540900;
LAB_c0540928:
      uVar5 = *(uint *)(pcVar20 + 4) ^ puVar18[1];
      if (*(uint *)(pcVar20 + 4) == puVar18[1]) {
        puVar22 = puVar18 + 3;
        uVar19 = 8;
        do {
          uVar21 = uVar19 + 4;
          if (*(uint *)(pcVar20 + uVar19) != puVar22[-1]) {
            uVar5 = *(uint *)(pcVar20 + uVar19) ^ puVar22[-1];
            uVar21 = uVar19;
            goto LAB_c0540940;
          }
          iVar13 = uVar19 + 4;
          uVar5 = *puVar22;
          if (puVar16 <= puVar22) goto LAB_c0540950;
          puVar22 = puVar22 + 2;
          uVar19 = uVar19 + 8;
        } while (uVar5 == *(uint *)(pcVar20 + iVar13));
        uVar5 = uVar5 ^ *(uint *)(pcVar20 + iVar13);
      }
      else {
        uVar21 = 4;
      }
LAB_c0540940:
      bVar2 = (byte)uVar5;
      bVar3 = (byte)(uVar5 >> 8);
      bVar4 = (byte)(uVar5 >> 0x10);
      bVar15 = (byte)(uVar5 >> 0x18);
      uVar21 = uVar21 + ((uint)LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                                        bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1
                                                      | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                                                    | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                                       (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                        bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1
                                                      | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1
                                                    | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                                       (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                        bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1
                                                      | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                                                    | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                                       (uint)(byte)((((((((bVar15 & 1) << 1 | bVar15 >> 1 & 1) << 1
                                                        | bVar15 >> 2 & 1) << 1 | bVar15 >> 3 & 1)
                                                       << 1 | bVar15 >> 4 & 1) << 1 |
                                                     bVar15 >> 5 & 1) << 1 | bVar15 >> 6 & 1) << 1 |
                                                   bVar15 >> 7)) >> 3);
      puVar22 = (uint *)((int)puVar18 + uVar21);
LAB_c0540950:
      uVar5 = (int)puVar18 - (int)pcVar20;
      bVar27 = 7 < uVar21;
      bVar26 = uVar21 == 8;
      if (uVar21 < 9) {
        bVar27 = 0x7ff < uVar5;
        bVar26 = uVar5 == 0x800;
      }
      cVar1 = (char)uVar21;
      if (!bVar27 || bVar26) {
        *(byte *)puVar8 = (char)(uVar5 - 1) * '\x04' & 0x1cU | (cVar1 + -1) * ' ';
        *(byte *)((int)puVar8 + 1) = (byte)(uVar5 - 1 >> 3);
      }
      else {
        if (uVar5 < 0x4001) {
          uVar5 = uVar5 - 1;
          if (uVar21 < 0x22) {
            puVar6 = (uint *)((int)puVar8 + 1);
            *(byte *)puVar8 = cVar1 - 2U | 0x20;
          }
          else {
            uVar25 = uVar21 - 0x21;
            puVar18 = (uint *)((int)puVar8 + 1);
            *(byte *)puVar8 = 0x20;
            uVar19 = uVar25;
            if (0xff < uVar25) {
              uVar19 = -(int)puVar18 & 7;
              if (uVar21 - 0x121 < 0x10ef) {
                puVar8 = puVar18;
              }
              else {
                puVar6 = puVar18;
                if (uVar19 != 0) {
                  *(byte *)((int)puVar8 + 1) = 0;
                  uVar25 = uVar21 - 0x120;
                  puVar6 = (uint *)((int)puVar8 + 2);
                  if (uVar19 != 1) {
                    *(byte *)((int)puVar8 + 2) = 0;
                    puVar6 = (uint *)((int)puVar8 + 3);
                    uVar25 = uVar21 - 0x21f;
                    if (uVar19 != 2) {
                      *(byte *)((int)puVar8 + 3) = 0;
                      puVar6 = puVar8 + 1;
                      uVar25 = uVar21 - 0x31e;
                      if (uVar19 != 3) {
                        *(byte *)(puVar8 + 1) = 0;
                        puVar6 = (uint *)((int)puVar8 + 5);
                        uVar25 = uVar21 - 0x41d;
                        if (uVar19 != 4) {
                          *(byte *)((int)puVar8 + 5) = 0;
                          puVar6 = (uint *)((int)puVar8 + 6);
                          uVar25 = uVar21 - 0x51c;
                          if (uVar19 != 5) {
                            *(byte *)((int)puVar8 + 6) = 0;
                            puVar6 = (uint *)((int)puVar8 + 7);
                            uVar25 = uVar21 - 0x61b;
                            if (uVar19 == 7) {
                              *(byte *)((int)puVar8 + 7) = 0;
                              uVar25 = uVar21 - 0x71a;
                              puVar6 = puVar8 + 2;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                uVar21 = (1 - uVar19) + (uVar21 - 0x121) / 0xff;
                pbVar9 = (byte *)((int)puVar8 + uVar19 + 1);
                iVar13 = uVar25 - 0xff;
                pbVar24 = (byte *)((int)puVar6 + 1);
                pbVar10 = pbVar9;
                do {
                  pbVar11 = pbVar10 + 8;
                  pbVar10[0] = 0;
                  pbVar10[1] = 0;
                  pbVar10[2] = 0;
                  pbVar10[3] = 0;
                  pbVar10[4] = 0;
                  pbVar10[5] = 0;
                  pbVar10[6] = 0;
                  pbVar10[7] = 0;
                  puVar18 = (uint *)(pbVar24 + 7);
                  uVar19 = iVar13 - 0x6f9;
                  iVar13 = iVar13 + -0x7f8;
                  pbVar24 = pbVar24 + 8;
                  pbVar10 = pbVar11;
                } while (pbVar11 != pbVar9 + (uVar21 & 0xfffffff8));
                uVar14 = uVar21 & 0xfffffff8;
                uVar25 = uVar14 * -0xff + uVar25;
                puVar8 = (uint *)((int)puVar6 + uVar14);
                if (uVar14 == uVar21) goto LAB_c0540d1c;
              }
              uVar19 = uVar25 - 0xff;
              puVar18 = (uint *)((int)puVar8 + 1);
              *(byte *)puVar8 = 0;
              if (0xff < uVar19) {
                *(byte *)((int)puVar8 + 1) = 0;
                uVar19 = uVar25 - 0x1fe;
                puVar18 = (uint *)((int)puVar8 + 2);
                if (0xff < uVar19) {
                  *(byte *)((int)puVar8 + 2) = 0;
                  uVar19 = uVar25 - 0x2fd;
                  puVar18 = (uint *)((int)puVar8 + 3);
                  if (0xff < uVar19) {
                    *(byte *)((int)puVar8 + 3) = 0;
                    uVar19 = uVar25 - 0x3fc;
                    puVar18 = puVar8 + 1;
                    if (0xff < uVar19) {
                      *(byte *)(puVar8 + 1) = 0;
                      uVar19 = uVar25 - 0x4fb;
                      puVar18 = (uint *)((int)puVar8 + 5);
                      if (0xff < uVar19) {
                        *(byte *)((int)puVar8 + 5) = 0;
                        uVar19 = uVar25 - 0x5fa;
                        puVar18 = (uint *)((int)puVar8 + 6);
                        if (0xff < uVar19) {
                          *(byte *)((int)puVar8 + 6) = 0;
                          uVar19 = uVar25 - 0x6f9;
                          puVar18 = (uint *)((int)puVar8 + 7);
                          if (0xff < uVar19) {
                            *(byte *)((int)puVar8 + 7) = 0;
                            uVar19 = uVar25 - 0x7f8;
                            puVar18 = puVar8 + 2;
                            if (0xff < uVar19) {
                              *(byte *)(puVar8 + 2) = 0;
                              uVar19 = uVar25 - 0x8f7;
                              puVar18 = (uint *)((int)puVar8 + 9);
                              if (0xff < uVar19) {
                                *(byte *)((int)puVar8 + 9) = 0;
                                uVar19 = uVar25 - 0x9f6;
                                puVar18 = (uint *)((int)puVar8 + 10);
                                if (0xff < uVar19) {
                                  *(byte *)((int)puVar8 + 10) = 0;
                                  uVar19 = uVar25 - 0xaf5;
                                  puVar18 = (uint *)((int)puVar8 + 0xb);
                                  if (0xff < uVar19) {
                                    *(byte *)((int)puVar8 + 0xb) = 0;
                                    uVar19 = uVar25 - 0xbf4;
                                    puVar18 = puVar8 + 3;
                                    if (0xff < uVar19) {
                                      *(byte *)(puVar8 + 3) = 0;
                                      uVar19 = uVar25 - 0xcf3;
                                      puVar18 = (uint *)((int)puVar8 + 0xd);
                                      if (0xff < uVar19) {
                                        *(byte *)((int)puVar8 + 0xd) = 0;
                                        uVar19 = uVar25 - 0xdf2;
                                        puVar18 = (uint *)((int)puVar8 + 0xe);
                                        if (0xff < uVar19) {
                                          *(byte *)((int)puVar8 + 0xe) = 0;
                                          uVar19 = uVar25 - 0xef1;
                                          puVar18 = (uint *)((int)puVar8 + 0xf);
                                          if (0xff < uVar19) {
                                            *(byte *)((int)puVar8 + 0xf) = 0;
                                            uVar19 = uVar25 - 0xff0;
                                            puVar18 = puVar8 + 4;
                                            if (0xff < uVar19) {
                                              *(byte *)(puVar8 + 4) = 0;
                                              uVar19 = uVar25 - 0x10ef;
                                              puVar18 = (uint *)((int)puVar8 + 0x11);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_c0540d1c:
            puVar6 = (uint *)((int)puVar18 + 1);
            *(byte *)puVar18 = (byte)uVar19;
          }
        }
        else {
          uVar5 = uVar5 - 0x4000;
          if (uVar21 < 10) {
            puVar6 = (uint *)((int)puVar8 + 1);
            *(byte *)puVar8 = (byte)(uVar5 >> 0xb) & 8 | cVar1 - 2U | 0x10;
          }
          else {
            if ((~uVar5 & 0x403f) == 0) {
              bVar15 = param_8 & 1;
              if (3 < uVar21 - 0x105) {
                bVar15 = 0;
              }
              if (bVar15 == 0) goto LAB_c0540cd8;
              puVar22 = puVar18 + 0x41;
              uVar19 = 0xfb;
              puVar18 = (uint *)((int)puVar8 + 1);
              *(byte *)puVar8 = (byte)(uVar5 >> 0xb) & 8 | 0x10;
            }
            else {
LAB_c0540cd8:
              uVar25 = uVar21 - 9;
              uVar19 = uVar25;
              if (uVar25 < 0x100) {
                uVar19 = uVar25 & 0xff;
              }
              puVar6 = (uint *)((int)puVar8 + 1);
              *(byte *)puVar8 = (byte)(uVar5 >> 0xb) & 8 | 0x10;
              puVar18 = puVar6;
              if (0xff < uVar25) {
                uVar25 = -(int)puVar6 & 7;
                if (uVar21 - 0x109 < 0x10ef) {
LAB_c05410e8:
                  uVar25 = uVar19 - 0xff;
                  puVar18 = (uint *)((int)puVar6 + 1);
                  *(byte *)puVar6 = 0;
                  if (0xff < uVar25) {
                    *(byte *)((int)puVar6 + 1) = 0;
                    uVar25 = uVar19 - 0x1fe;
                    puVar18 = (uint *)((int)puVar6 + 2);
                    if (0xff < uVar25) {
                      *(byte *)((int)puVar6 + 2) = 0;
                      uVar25 = uVar19 - 0x2fd;
                      puVar18 = (uint *)((int)puVar6 + 3);
                      if (0xff < uVar25) {
                        *(byte *)((int)puVar6 + 3) = 0;
                        uVar25 = uVar19 - 0x3fc;
                        puVar18 = puVar6 + 1;
                        if (0xff < uVar25) {
                          *(byte *)(puVar6 + 1) = 0;
                          uVar25 = uVar19 - 0x4fb;
                          puVar18 = (uint *)((int)puVar6 + 5);
                          if (0xff < uVar25) {
                            *(byte *)((int)puVar6 + 5) = 0;
                            uVar25 = uVar19 - 0x5fa;
                            puVar18 = (uint *)((int)puVar6 + 6);
                            if (0xff < uVar25) {
                              *(byte *)((int)puVar6 + 6) = 0;
                              uVar25 = uVar19 - 0x6f9;
                              puVar18 = (uint *)((int)puVar6 + 7);
                              if (0xff < uVar25) {
                                *(byte *)((int)puVar6 + 7) = 0;
                                uVar25 = uVar19 - 0x7f8;
                                puVar18 = puVar6 + 2;
                                if (0xff < uVar25) {
                                  *(byte *)(puVar6 + 2) = 0;
                                  uVar25 = uVar19 - 0x8f7;
                                  puVar18 = (uint *)((int)puVar6 + 9);
                                  if (0xff < uVar25) {
                                    *(byte *)((int)puVar6 + 9) = 0;
                                    uVar25 = uVar19 - 0x9f6;
                                    puVar18 = (uint *)((int)puVar6 + 10);
                                    if (0xff < uVar25) {
                                      *(byte *)((int)puVar6 + 10) = 0;
                                      uVar25 = uVar19 - 0xaf5;
                                      puVar18 = (uint *)((int)puVar6 + 0xb);
                                      if (0xff < uVar25) {
                                        *(byte *)((int)puVar6 + 0xb) = 0;
                                        uVar25 = uVar19 - 0xbf4;
                                        puVar18 = puVar6 + 3;
                                        if (0xff < uVar25) {
                                          *(byte *)(puVar6 + 3) = 0;
                                          uVar25 = uVar19 - 0xcf3;
                                          puVar18 = (uint *)((int)puVar6 + 0xd);
                                          if (0xff < uVar25) {
                                            *(byte *)((int)puVar6 + 0xd) = 0;
                                            uVar25 = uVar19 - 0xdf2;
                                            puVar18 = (uint *)((int)puVar6 + 0xe);
                                            if (0xff < uVar25) {
                                              *(byte *)((int)puVar6 + 0xe) = 0;
                                              uVar25 = uVar19 - 0xef1;
                                              puVar18 = (uint *)((int)puVar6 + 0xf);
                                              if (0xff < uVar25) {
                                                *(byte *)((int)puVar6 + 0xf) = 0;
                                                uVar25 = uVar19 - 0xff0;
                                                puVar18 = puVar6 + 4;
                                                if (0xff < uVar25) {
                                                  *(byte *)(puVar6 + 4) = 0;
                                                  uVar25 = uVar19 - 0x10ef;
                                                  puVar18 = (uint *)((int)puVar6 + 0x11);
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  if (uVar25 != 0) {
                    *(byte *)((int)puVar8 + 1) = 0;
                    uVar19 = uVar21 - 0x108;
                    puVar6 = (uint *)((int)puVar8 + 2);
                    if (uVar25 != 1) {
                      *(byte *)((int)puVar8 + 2) = 0;
                      puVar6 = (uint *)((int)puVar8 + 3);
                      uVar19 = uVar21 - 0x207;
                      if (uVar25 != 2) {
                        *(byte *)((int)puVar8 + 3) = 0;
                        puVar6 = puVar8 + 1;
                        uVar19 = uVar21 - 0x306;
                        if (uVar25 != 3) {
                          *(byte *)(puVar8 + 1) = 0;
                          puVar6 = (uint *)((int)puVar8 + 5);
                          uVar19 = uVar21 - 0x405;
                          if (uVar25 != 4) {
                            *(byte *)((int)puVar8 + 5) = 0;
                            puVar6 = (uint *)((int)puVar8 + 6);
                            uVar19 = uVar21 - 0x504;
                            if (uVar25 != 5) {
                              *(byte *)((int)puVar8 + 6) = 0;
                              puVar6 = (uint *)((int)puVar8 + 7);
                              uVar19 = uVar21 - 0x603;
                              if (uVar25 == 7) {
                                *(byte *)((int)puVar8 + 7) = 0;
                                uVar19 = uVar21 - 0x702;
                                puVar6 = puVar8 + 2;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uVar21 = (1 - uVar25) + (uVar21 - 0x109) / 0xff;
                  pbVar24 = (byte *)((int)puVar8 + uVar25 + 1);
                  iVar13 = uVar19 - 0xff;
                  pbVar9 = (byte *)((int)puVar6 + 1);
                  pbVar10 = pbVar24;
                  do {
                    pbVar11 = pbVar10 + 8;
                    pbVar10[0] = 0;
                    pbVar10[1] = 0;
                    pbVar10[2] = 0;
                    pbVar10[3] = 0;
                    pbVar10[4] = 0;
                    pbVar10[5] = 0;
                    pbVar10[6] = 0;
                    pbVar10[7] = 0;
                    puVar18 = (uint *)(pbVar9 + 7);
                    uVar25 = iVar13 - 0x6f9;
                    iVar13 = iVar13 + -0x7f8;
                    pbVar9 = pbVar9 + 8;
                    pbVar10 = pbVar11;
                  } while (pbVar11 != pbVar24 + (uVar21 & 0xfffffff8));
                  uVar14 = uVar21 & 0xfffffff8;
                  puVar6 = (uint *)((int)puVar6 + uVar14);
                  uVar19 = uVar14 * -0xff + uVar19;
                  if (uVar14 != uVar21) goto LAB_c05410e8;
                }
                uVar19 = uVar25 & 0xff;
              }
            }
            puVar6 = (uint *)((int)puVar18 + 1);
            *(byte *)puVar18 = (byte)uVar19;
          }
        }
        *(byte *)puVar6 = (byte)(uVar5 << 2);
        *(byte *)((int)puVar6 + 1) = (byte)(uVar5 >> 6);
        puVar8 = puVar6;
      }
      *param_7 = -2;
      puVar8 = (uint *)((int)puVar8 + 2);
    }
    else {
      puVar6 = puVar18 + 1;
      puVar17 = puVar18 + 0x201;
      if (puVar16 < puVar18 + 0x201) {
        puVar17 = puVar16;
      }
      if (puVar6 < (uint *)((uint)((int)puVar18 + 7) & 0xfffffffc) && puVar6 < puVar17) {
        do {
          puVar23 = puVar6 + 1;
          puVar7 = (uint *)((int)puVar6 + 1);
          if ((char)*puVar6 != '\0') break;
          puVar6 = puVar7;
        } while (puVar7 < puVar17 && puVar7 < (uint *)((uint)puVar23 & 0xfffffffc));
      }
      puVar7 = puVar6;
      if (((uint)puVar6 & 3) == 0) {
        do {
          puVar6 = puVar7;
          if (puVar17 < puVar6 + 1) goto LAB_c0540ad4;
          uVar5 = *puVar6;
          puVar7 = puVar6 + 1;
        } while (uVar5 == 0);
        bVar2 = (byte)uVar5;
        bVar3 = (byte)(uVar5 >> 8);
        bVar4 = (byte)(uVar5 >> 0x10);
        bVar15 = (byte)(uVar5 >> 0x18);
        puVar6 = (uint *)((int)puVar6 +
                         ((uint)LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                                         bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1
                                                       | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                                                     | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                                        (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                         bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1
                                                       | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1
                                                     | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                         bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1
                                                       | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                                                     | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                                        (uint)(byte)((((((((bVar15 & 1) << 1 | bVar15 >> 1 & 1) << 1
                                                         | bVar15 >> 2 & 1) << 1 | bVar15 >> 3 & 1)
                                                        << 1 | bVar15 >> 4 & 1) << 1 |
                                                      bVar15 >> 5 & 1) << 1 | bVar15 >> 6 & 1) << 1
                                                    | bVar15 >> 7)) >> 3));
      }
LAB_c0540ad4:
      if (puVar6 < puVar17) {
        do {
          puVar7 = (uint *)((int)puVar6 + 1);
          if ((char)*puVar6 != '\0') break;
          puVar6 = puVar7;
        } while (puVar17 != puVar7);
      }
      uVar5 = (int)puVar6 - (int)puVar18;
      puVar22 = (uint *)((int)puVar22 - param_5);
      if (0x802 < uVar5) {
        uVar5 = 0x803;
      }
      uVar21 = (int)puVar18 - (int)puVar22;
      if (uVar21 != 0) {
LAB_c0540900:
        bVar15 = (byte)uVar21;
        if (uVar21 < 4) {
          *(byte *)((int)puVar8 + (int)*param_7) = *(byte *)((int)puVar8 + (int)*param_7) | bVar15;
          *puVar8 = *puVar22;
          puVar8 = (uint *)((int)puVar8 + uVar21);
        }
        else if (uVar21 < 0x11) {
          *(byte *)puVar8 = bVar15 - 3;
          uVar19 = puVar22[1];
          *(uint *)((int)puVar8 + 1) = *puVar22;
          *(uint *)((int)puVar8 + 5) = uVar19;
          uVar19 = puVar22[3];
          *(uint *)((int)puVar8 + 9) = puVar22[2];
          *(uint *)((int)puVar8 + 0xd) = uVar19;
          puVar8 = (uint *)((int)puVar8 + uVar21 + 1);
        }
        else {
          if (uVar21 < 0x13) {
            *(byte *)puVar8 = bVar15 - 3;
            puStack_4c = puVar8;
          }
          else {
            uVar25 = uVar21 - 0x12;
            puVar6 = (uint *)((int)puVar8 + 1);
            *(byte *)puVar8 = 0;
            uVar19 = uVar25;
            puStack_4c = puVar6;
            if (0xff < uVar25) {
              uVar19 = -(int)puVar6 & 7;
              if (0x10ee < uVar21 - 0x112) {
                if (uVar19 != 0) {
                  *(byte *)((int)puVar8 + 1) = 0;
                  puVar6 = (uint *)((int)puVar8 + 2);
                  uVar25 = uVar21 - 0x111;
                  if (uVar19 != 1) {
                    *(byte *)((int)puVar8 + 2) = 0;
                    puVar6 = (uint *)((int)puVar8 + 3);
                    uVar25 = uVar21 - 0x210;
                    if (uVar19 != 2) {
                      *(byte *)((int)puVar8 + 3) = 0;
                      puVar6 = puVar8 + 1;
                      uVar25 = uVar21 - 0x30f;
                      if (uVar19 != 3) {
                        *(byte *)(puVar8 + 1) = 0;
                        puVar6 = (uint *)((int)puVar8 + 5);
                        uVar25 = uVar21 - 0x40e;
                        if (uVar19 != 4) {
                          *(byte *)((int)puVar8 + 5) = 0;
                          puVar6 = (uint *)((int)puVar8 + 6);
                          uVar25 = uVar21 - 0x50d;
                          if (uVar19 != 5) {
                            *(byte *)((int)puVar8 + 6) = 0;
                            uVar25 = uVar21 - 0x60c;
                            puVar6 = (uint *)((int)puVar8 + 7);
                            if (uVar19 == 7) {
                              *(byte *)((int)puVar8 + 7) = 0;
                              uVar25 = uVar21 - 0x70b;
                              puVar6 = puVar8 + 2;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                uVar14 = (1 - uVar19) + (uVar21 - 0x112) / 0xff;
                pbStack_44 = (byte *)((int)puVar6 + 1);
                pbVar9 = (byte *)((int)puVar8 + uVar19 + 1);
                iVar13 = uVar25 - 0xff;
                pbVar10 = pbVar9;
                do {
                  pbVar24 = pbVar10 + 8;
                  pbVar10[0] = 0;
                  pbVar10[1] = 0;
                  pbVar10[2] = 0;
                  pbVar10[3] = 0;
                  pbVar10[4] = 0;
                  pbVar10[5] = 0;
                  pbVar10[6] = 0;
                  pbVar10[7] = 0;
                  uVar19 = iVar13 - 0x6f9;
                  iVar13 = iVar13 + -0x7f8;
                  puStack_4c = (uint *)(pbStack_44 + 7);
                  pbStack_44 = pbStack_44 + 8;
                  pbVar10 = pbVar24;
                } while (pbVar24 != pbVar9 + (uVar14 & 0xfffffff8));
                uVar12 = uVar14 & 0xfffffff8;
                puVar6 = (uint *)((int)puVar6 + uVar12);
                uVar25 = uVar12 * -0xff + uVar25;
                if (uVar14 == uVar12) goto LAB_c0540d44;
              }
              uVar19 = uVar25 - 0xff;
              puStack_4c = (uint *)((int)puVar6 + 1);
              *(byte *)puVar6 = 0;
              if (0xff < uVar19) {
                *(byte *)((int)puVar6 + 1) = 0;
                uVar19 = uVar25 - 0x1fe;
                puStack_4c = (uint *)((int)puVar6 + 2);
                if (0xff < uVar19) {
                  *(byte *)((int)puVar6 + 2) = 0;
                  uVar19 = uVar25 - 0x2fd;
                  puStack_4c = (uint *)((int)puVar6 + 3);
                  if (0xff < uVar19) {
                    *(byte *)((int)puVar6 + 3) = 0;
                    uVar19 = uVar25 - 0x3fc;
                    puStack_4c = puVar6 + 1;
                    if (0xff < uVar19) {
                      *(byte *)(puVar6 + 1) = 0;
                      uVar19 = uVar25 - 0x4fb;
                      puStack_4c = (uint *)((int)puVar6 + 5);
                      if (0xff < uVar19) {
                        *(byte *)((int)puVar6 + 5) = 0;
                        uVar19 = uVar25 - 0x5fa;
                        puStack_4c = (uint *)((int)puVar6 + 6);
                        if (0xff < uVar19) {
                          *(byte *)((int)puVar6 + 6) = 0;
                          uVar19 = uVar25 - 0x6f9;
                          puStack_4c = (uint *)((int)puVar6 + 7);
                          if (0xff < uVar19) {
                            *(byte *)((int)puVar6 + 7) = 0;
                            uVar19 = uVar25 - 0x7f8;
                            puStack_4c = puVar6 + 2;
                            if (0xff < uVar19) {
                              *(byte *)(puVar6 + 2) = 0;
                              uVar19 = uVar25 - 0x8f7;
                              puStack_4c = (uint *)((int)puVar6 + 9);
                              if (0xff < uVar19) {
                                *(byte *)((int)puVar6 + 9) = 0;
                                uVar19 = uVar25 - 0x9f6;
                                puStack_4c = (uint *)((int)puVar6 + 10);
                                if (0xff < uVar19) {
                                  *(byte *)((int)puVar6 + 10) = 0;
                                  uVar19 = uVar25 - 0xaf5;
                                  puStack_4c = (uint *)((int)puVar6 + 0xb);
                                  if (0xff < uVar19) {
                                    *(byte *)((int)puVar6 + 0xb) = 0;
                                    uVar19 = uVar25 - 0xbf4;
                                    puStack_4c = puVar6 + 3;
                                    if (0xff < uVar19) {
                                      *(byte *)(puVar6 + 3) = 0;
                                      uVar19 = uVar25 - 0xcf3;
                                      puStack_4c = (uint *)((int)puVar6 + 0xd);
                                      if (0xff < uVar19) {
                                        *(byte *)((int)puVar6 + 0xd) = 0;
                                        uVar19 = uVar25 - 0xdf2;
                                        puStack_4c = (uint *)((int)puVar6 + 0xe);
                                        if (0xff < uVar19) {
                                          *(byte *)((int)puVar6 + 0xe) = 0;
                                          uVar19 = uVar25 - 0xef1;
                                          puStack_4c = (uint *)((int)puVar6 + 0xf);
                                          if (0xff < uVar19) {
                                            *(byte *)((int)puVar6 + 0xf) = 0;
                                            uVar19 = uVar25 - 0xff0;
                                            puStack_4c = puVar6 + 4;
                                            if (0xff < uVar19) {
                                              *(byte *)(puVar6 + 4) = 0;
                                              uVar19 = uVar25 - 0x10ef;
                                              puStack_4c = (uint *)((int)puVar6 + 0x11);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_c0540d44:
            *(byte *)puStack_4c = (byte)uVar19;
          }
          puStack_4c = (uint *)((int)puStack_4c + 1);
          uVar19 = uVar21 - 0x10 & 0xfffffff0;
          iVar13 = uVar19 + 0x10;
          puVar17 = (uint *)((int)puVar22 + iVar13);
          puVar8 = puStack_4c;
          puVar6 = puVar22;
          do {
            puVar7 = puVar6;
            puVar6 = puVar7 + 4;
            uVar25 = puVar7[1];
            *puVar8 = *puVar7;
            puVar8[1] = uVar25;
            uVar25 = puVar7[3];
            puVar8[2] = puVar7[2];
            puVar8[3] = uVar25;
            puVar8 = puVar8 + 4;
          } while (puVar6 != puVar17);
          uVar25 = uVar21 & 0xf;
          puVar8 = (uint *)((int)puStack_4c + iVar13);
          if (uVar25 != 0) {
            iVar13 = uVar19 + 0x14;
            puVar22 = (uint *)((int)puVar22 + iVar13);
            puVar23 = (uint *)((int)puStack_4c + iVar13);
            bVar27 = puVar8 <= puVar22;
            bVar26 = puVar22 == puVar8;
            if (bVar27 && !bVar26) {
              bVar27 = puVar17 <= puVar23;
              bVar26 = puVar23 == puVar17;
            }
            if (uVar25 - 1 < 8 || bVar27 && !bVar26) {
              *(byte *)puVar8 = (byte)*puVar6;
              if ((((((uVar25 != 1) &&
                     (*(byte *)((int)puVar8 + 1) = *(byte *)((int)puVar7 + 0x11), uVar25 != 2)) &&
                    (*(byte *)((int)puVar8 + 2) = *(byte *)((int)puVar7 + 0x12), uVar25 != 3)) &&
                   ((*(byte *)((int)puVar8 + 3) = *(byte *)((int)puVar7 + 0x13), uVar25 != 4 &&
                    (*(byte *)puVar23 = (byte)*puVar22, uVar25 != 5)))) &&
                  ((*(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar22 + 1), uVar25 != 6 &&
                   ((*(byte *)((int)puVar23 + 2) = *(byte *)((int)puVar22 + 2), uVar25 != 7 &&
                    (*(byte *)((int)puVar23 + 3) = *(byte *)((int)puVar22 + 3), uVar25 != 8)))))) &&
                 ((*(byte *)(puVar23 + 1) = (byte)puVar22[1], uVar25 != 9 &&
                  ((((*(byte *)((int)puVar23 + 5) = *(byte *)((int)puVar22 + 5), uVar25 != 10 &&
                     (*(byte *)((int)puVar23 + 6) = *(byte *)((int)puVar22 + 6), uVar25 != 0xb)) &&
                    (*(byte *)((int)puVar23 + 7) = *(byte *)((int)puVar22 + 7), uVar25 != 0xc)) &&
                   ((*(byte *)(puVar23 + 2) = (byte)puVar22[2], uVar25 != 0xd &&
                    (*(byte *)((int)puVar23 + 9) = *(byte *)((int)puVar22 + 9), uVar25 != 0xe)))))))
                 ) {
                *(byte *)((int)puVar23 + 10) = *(byte *)((int)puVar22 + 10);
              }
            }
            else {
              uVar21 = uVar21 & 0xc;
              *puVar8 = *puVar17;
              *(uint *)((int)puStack_4c + iVar13) = *puVar22;
              if (uVar25 >> 2 == 3) {
                puVar23[1] = puVar22[1];
              }
              if (uVar21 != uVar25) {
                *(byte *)((int)puVar8 + uVar21) = *(byte *)((int)puVar17 + uVar21);
                if ((uVar25 - 1 != uVar21) &&
                   (*(byte *)((int)puVar8 + uVar21 + 1) = *(byte *)((int)puVar17 + uVar21 + 1),
                   (uVar25 - 1) - uVar21 != 1)) {
                  *(byte *)((int)puVar8 + uVar21 + 2) = *(byte *)((int)puVar17 + uVar21 + 2);
                }
              }
            }
            puVar8 = (uint *)((int)puVar8 + uVar25);
          }
        }
      }
      if (uVar5 == 0) goto LAB_c0540928;
      puVar22 = (uint *)((int)puVar18 + uVar5);
      *puVar8 = uVar5 - 4 & 7 | (uVar5 - 4) * 0x200000 | 0xfffc18;
      *param_7 = -3;
      puVar8 = puVar8 + 1;
    }
    if (puVar16 <= puVar22) goto LAB_c0540a18;
    param_5 = 0;
    puVar18 = puVar22;
  } while( true );
}
