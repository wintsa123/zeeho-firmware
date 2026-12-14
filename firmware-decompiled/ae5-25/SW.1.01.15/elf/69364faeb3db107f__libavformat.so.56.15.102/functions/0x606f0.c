// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_rl16、FUN_0002eec8、av_malloc、avio_read，使用字符串 "No stream added before parsing seek table "，并访问全局量 LAB_0001dfc0，根据条件分支处理。
// 名称：FUN_000606f0
// 地址：0x606f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000606f0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  int iVar22;
  bool bVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  undefined8 uVar27;
  uint local_60;
  uint uStack_5c;
  uint *local_54;
  uint local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;

  if (*(int *)(param_1 + 0x18) == 0) {
    pcVar15 = "No stream added before parsing seek table\n";
    goto LAB_0001dfc0;
  }
  uVar19 = 1;
  iVar7 = *(int *)(param_1 + 0xc);
  avio_seek(*(undefined4 *)(param_1 + 0x10));
  uVar21 = *(undefined4 *)(param_1 + 0x10);
  lVar24 = avio_seek(uVar21,extraout_r1,0,0,1);
  iVar2 = avio_rl16(uVar21);
  lVar25 = FUN_0002eec8(uVar21);
  lVar26 = avio_seek(uVar21,(int)((ulonglong)lVar25 >> 0x20),0,0,1);
  if (iVar2 != 0x5453) {
    pcVar15 = "No seek table at given position\n";
    goto LAB_0001dfc0;
  }
  lVar25 = lVar25 - (lVar26 - lVar24);
  if ((int)((ulonglong)(lVar25 + -1) >> 0x20) != 0 || 0xccccccb < (uint)(lVar25 + -1)) {
    pcVar15 = "Bad seek table size\n";
    goto LAB_0001dfc0;
  }
  puVar3 = (uint *)av_malloc((int)lVar25 + 0x20);
  if (puVar3 == (uint *)0x0) {
    return;
  }
  iVar2 = avio_read(*(undefined4 *)(param_1 + 0x10),puVar3,(int)lVar25);
  if (lVar25 != iVar2) {
    av_log(param_1,0x10,"seek table truncated\n");
    goto <EXTERNAL>_av_free;
  }
  pcVar15 = (char *)((int)puVar3 + iVar2);
  uVar20 = iVar2 * 8 + 8;
  pcVar15[0] = '\0';
  pcVar15[1] = '\0';
  pcVar15[2] = '\0';
  pcVar15[3] = '\0';
  pcVar15[4] = '\0';
  pcVar15[5] = '\0';
  pcVar15[6] = '\0';
  pcVar15[7] = '\0';
  pcVar15[8] = '\0';
  pcVar15[9] = '\0';
  pcVar15[10] = '\0';
  pcVar15[0xb] = '\0';
  pcVar15[0xc] = '\0';
  pcVar15[0xd] = '\0';
  pcVar15[0xe] = '\0';
  pcVar15[0xf] = '\0';
  pcVar15[0x10] = '\0';
  pcVar15[0x11] = '\0';
  pcVar15[0x12] = '\0';
  pcVar15[0x13] = '\0';
  pcVar15[0x14] = '\0';
  pcVar15[0x15] = '\0';
  pcVar15[0x16] = '\0';
  pcVar15[0x17] = '\0';
  pcVar15[0x18] = '\0';
  pcVar15[0x19] = '\0';
  pcVar15[0x1a] = '\0';
  pcVar15[0x1b] = '\0';
  pcVar15[0x1c] = '\0';
  pcVar15[0x1d] = '\0';
  pcVar15[0x1e] = '\0';
  pcVar15[0x1f] = '\0';
  if ((char)*puVar3 < '\0') {
    uVar4 = *puVar3 & 0x7f;
    if (-1 < *(char *)((int)puVar3 + 1)) {
      uVar17 = 9;
      puVar11 = (uint *)((int)puVar3 + 1);
      uVar14 = uVar4;
      goto LAB_00060f46;
    }
    uVar19 = (uint)(uVar20 != 0x10);
    if (uVar20 != 0x10) {
      uVar17 = 0x11;
    }
    else {
      uVar17 = 0x10;
    }
    uVar8 = *(uint *)((int)puVar3 + 1) & 0x7f;
    uVar14 = uVar4 << 7 | uVar8;
    puVar11 = (uint *)((int)puVar3 + 2);
    if (-1 < *(char *)((int)puVar3 + 2)) goto LAB_00060f46;
    uVar5 = *(uint *)((int)puVar3 + 2);
    uVar16 = uVar17 + 7;
    if (uVar20 <= uVar17 + 7) {
      uVar16 = uVar20;
    }
    uVar9 = uVar16 >> 3;
    uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18) << uVar19;
    uVar19 = uVar16 & 7;
    uVar17 = uVar16;
    if ((int)uVar16 < (int)uVar20) {
      uVar17 = uVar16 + 1;
    }
    pbVar1 = (byte *)((int)puVar3 + uVar9);
    uVar5 = uVar5 >> 0x19;
    uVar14 = uVar14 << 7 | uVar5;
    if ((int)uVar16 < (int)uVar20) {
      uVar9 = uVar17 >> 3;
    }
    iVar2 = (uint)*pbVar1 << uVar19;
    if ((int)uVar16 < (int)uVar20) {
      uVar19 = uVar17 & 7;
    }
    puVar11 = (uint *)(uVar9 + (int)puVar3);
    if (-1 < iVar2 << 0x18) goto LAB_00060f46;
    uVar10 = *(uint *)(uVar9 + (int)puVar3);
    uVar16 = 0;
    uVar9 = uVar17 + 7;
    if (uVar20 <= uVar17 + 7) {
      uVar9 = uVar20;
    }
    uVar6 = uVar9 & 7;
    uVar18 = uVar9 >> 3;
    pbVar1 = (byte *)((int)puVar3 + uVar18);
    uVar17 = uVar9;
    if ((int)uVar9 < (int)uVar20) {
      uVar17 = uVar9 + 1;
    }
    uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << uVar19) >> 0x19;
    uVar19 = uVar14 << 7 | uVar10;
    if ((int)uVar9 < (int)uVar20) {
      uVar18 = uVar17 >> 3;
    }
    puVar11 = (uint *)((int)puVar3 + uVar18);
    iVar2 = (uint)*pbVar1 << uVar6;
    if ((int)uVar9 < (int)uVar20) {
      uVar6 = uVar17 & 7;
    }
    if (iVar2 << 0x18 < 0) {
      uVar9 = *puVar11;
      uVar16 = uVar4 >> 4;
      uVar14 = uVar17 + 7;
      if (uVar20 <= uVar17 + 7) {
        uVar14 = uVar20;
      }
      uVar18 = uVar14 >> 3;
      uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18) << uVar6;
      uVar6 = uVar14 & 7;
      uVar9 = uVar9 >> 0x19;
      uVar19 = uVar19 << 7 | uVar9;
      uVar17 = uVar14;
      if ((int)uVar14 < (int)uVar20) {
        uVar17 = uVar14 + 1;
      }
      iVar2 = (uint)*(byte *)((int)puVar3 + uVar18) << uVar6;
      if ((int)uVar14 < (int)uVar20) {
        uVar18 = uVar17 >> 3;
      }
      puVar11 = (uint *)(uVar18 + (int)puVar3);
      if ((int)uVar14 < (int)uVar20) {
        uVar6 = uVar17 & 7;
      }
      if (iVar2 << 0x18 < 0) {
        uVar18 = *puVar11;
        uVar16 = uVar16 << 7 | (uVar4 << 7 & 0x7ff | uVar8) >> 4;
        uVar14 = uVar17 + 7;
        if (uVar20 <= uVar17 + 7) {
          uVar14 = uVar20;
        }
        uVar4 = uVar14 >> 3;
        uVar17 = (uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18) << uVar6;
        uVar6 = uVar14 & 7;
        uVar19 = uVar19 << 7 | uVar17 >> 0x19;
        uVar17 = uVar14;
        if ((int)uVar14 < (int)uVar20) {
          uVar17 = uVar14 + 1;
        }
        iVar2 = (uint)*(byte *)((int)puVar3 + uVar4) << uVar6;
        if ((int)uVar14 < (int)uVar20) {
          uVar4 = uVar17 >> 3;
        }
        puVar11 = (uint *)(uVar4 + (int)puVar3);
        if ((int)uVar14 < (int)uVar20) {
          uVar6 = uVar17 & 7;
        }
        if (iVar2 << 0x18 < 0) {
          uVar4 = *puVar11;
          uVar16 = uVar16 << 7 | ((*(uint *)((int)puVar3 + 1) & 0xf) << 7 | uVar5) >> 4;
          uVar14 = uVar17 + 7;
          if (uVar20 <= uVar17 + 7) {
            uVar14 = uVar20;
          }
          uVar8 = uVar14 >> 3;
          uVar17 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18) << uVar6;
          uVar6 = uVar14 & 7;
          uVar19 = uVar19 << 7 | uVar17 >> 0x19;
          uVar17 = uVar14;
          if ((int)uVar14 < (int)uVar20) {
            uVar17 = uVar14 + 1;
          }
          iVar2 = (uint)*(byte *)((int)puVar3 + uVar8) << uVar6;
          if ((int)uVar14 < (int)uVar20) {
            uVar8 = uVar17 >> 3;
          }
          puVar11 = (uint *)(uVar8 + (int)puVar3);
          if ((int)uVar14 < (int)uVar20) {
            uVar6 = uVar17 & 7;
          }
          if (iVar2 << 0x18 < 0) {
            uVar4 = *puVar11;
            uVar16 = uVar16 << 7 | ((uVar5 & 0xf) << 7 | uVar10) >> 4;
            uVar14 = uVar17 + 7;
            if (uVar20 <= uVar17 + 7) {
              uVar14 = uVar20;
            }
            uVar8 = uVar14 >> 3;
            uVar17 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18) << uVar6;
            uVar6 = uVar14 & 7;
            uVar19 = uVar19 << 7 | uVar17 >> 0x19;
            uVar17 = uVar14;
            if ((int)uVar14 < (int)uVar20) {
              uVar17 = uVar14 + 1;
            }
            iVar2 = (uint)*(byte *)((int)puVar3 + uVar8) << uVar6;
            if ((int)uVar14 < (int)uVar20) {
              uVar8 = uVar17 >> 3;
            }
            puVar11 = (uint *)(uVar8 + (int)puVar3);
            if ((int)uVar14 < (int)uVar20) {
              uVar6 = uVar17 & 7;
            }
            if (iVar2 << 0x18 < 0) {
              uVar4 = *puVar11;
              uVar16 = uVar16 << 7 | ((uVar10 & 0xf) << 7 | uVar9) >> 4;
              uVar14 = uVar17 + 7;
              if (uVar20 <= uVar17 + 7) {
                uVar14 = uVar20;
              }
              puVar11 = (uint *)((int)puVar3 + (uVar14 >> 3));
              uVar17 = uVar14;
              if ((int)uVar14 < (int)uVar20) {
                uVar17 = uVar14 + 1;
              }
              uVar19 = uVar19 << 7 |
                       ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                        uVar4 >> 0x18) << uVar6) >> 0x19;
              uVar6 = uVar14;
              if ((int)uVar14 < (int)uVar20) {
                uVar6 = uVar17;
              }
              uVar6 = uVar6 & 7;
              if ((int)uVar14 < (int)uVar20) {
                puVar11 = (uint *)((int)puVar3 + (uVar17 >> 3));
              }
            }
          }
        }
      }
    }
    uVar14 = *puVar11;
    uStack_5c = uVar16 << 7 | uVar19 >> 0x19;
    local_60 = uVar19 << 7 |
               ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                uVar14 >> 0x18) << uVar6) >> 0x19;
    if ((int)uStack_5c < (int)(uint)(local_60 < 0x40000000)) goto LAB_00060a48;
  }
  else {
    uVar17 = 1;
    uVar14 = 0;
    puVar11 = puVar3;
LAB_00060f46:
    uVar4 = *puVar11;
    uStack_5c = 0;
    local_60 = uVar14 << 7 |
               ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18) << uVar19) >> 0x19;
LAB_00060a48:
    uVar19 = local_60;
    uVar27 = FUN_000adb1c(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),0x480,0);
    iVar2 = (int)((ulonglong)uVar27 >> 0x20);
    bVar23 = (uint)uVar27 < local_60;
    if ((int)((iVar2 - uStack_5c) - (uint)bVar23) < 0 ==
        (SBORROW4(iVar2,uStack_5c) != SBORROW4(iVar2 - uStack_5c,(uint)bVar23))) {
      uVar14 = uVar17 + 7;
      if (uVar20 <= uVar17 + 7) {
        uVar14 = uVar20;
      }
      bVar23 = false;
      uVar4 = *(uint *)((int)puVar3 + (uVar14 >> 3));
      uVar17 = uVar14 + 4;
      if (uVar20 <= uVar14 + 4) {
        uVar17 = uVar20;
      }
      uVar14 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18) << (uVar14 & 7)) >> 0x1c;
      local_54 = &local_30;
      while( true ) {
        uVar4 = uVar17 >> 3;
        uVar16 = uVar17 & 7;
        pbVar1 = (byte *)((int)puVar3 + uVar4);
        uVar8 = uVar17;
        if ((int)uVar17 < (int)uVar20) {
          uVar8 = uVar17 + 1;
          uVar4 = uVar8 >> 3;
        }
        puVar11 = (uint *)((int)puVar3 + uVar4);
        iVar2 = (uint)*pbVar1 << uVar16;
        if ((int)uVar17 < (int)uVar20) {
          uVar16 = uVar8 & 7;
        }
        if (iVar2 << 0x18 < 0) {
          uVar5 = *puVar11;
          uVar4 = 0;
          uVar17 = uVar8 + 7;
          if (uVar20 <= uVar8 + 7) {
            uVar17 = uVar20;
          }
          uVar9 = uVar17 >> 3;
          uVar10 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                   uVar5 >> 0x18) << uVar16;
          uVar16 = uVar17 & 7;
          uVar8 = uVar17;
          if ((int)uVar17 < (int)uVar20) {
            uVar8 = uVar17 + 1;
          }
          pbVar1 = (byte *)((int)puVar3 + uVar9);
          uVar5 = uVar10 >> 0x19;
          if ((int)uVar17 < (int)uVar20) {
            uVar9 = uVar8 >> 3;
          }
          puVar11 = (uint *)(uVar9 + (int)puVar3);
          iVar2 = (uint)*pbVar1 << uVar16;
          if ((int)uVar17 < (int)uVar20) {
            uVar16 = uVar8 & 7;
          }
          if (iVar2 << 0x18 < 0) {
            uVar4 = *puVar11;
            uVar17 = uVar8 + 7;
            if (uVar20 <= uVar8 + 7) {
              uVar17 = uVar20;
            }
            uVar9 = uVar5 << 7;
            uVar5 = uVar17 >> 3;
            uVar18 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18) << uVar16;
            uVar16 = uVar17 & 7;
            uVar8 = uVar17;
            if ((int)uVar17 < (int)uVar20) {
              uVar8 = uVar17 + 1;
            }
            uVar18 = uVar18 >> 0x19;
            uVar4 = 0;
            iVar2 = (uint)*(byte *)((int)puVar3 + uVar5) << uVar16;
            if ((int)uVar17 < (int)uVar20) {
              uVar5 = uVar8 >> 3;
            }
            puVar11 = (uint *)(uVar5 + (int)puVar3);
            uVar5 = uVar9 | uVar18;
            if ((int)uVar17 < (int)uVar20) {
              uVar16 = uVar8 & 7;
            }
            if (iVar2 << 0x18 < 0) {
              uVar6 = *puVar11;
              uVar4 = 0;
              uVar17 = uVar8 + 7;
              if (uVar20 <= uVar8 + 7) {
                uVar17 = uVar20;
              }
              uVar12 = uVar17 >> 3;
              uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18) << uVar16;
              uVar16 = uVar17 & 7;
              uVar8 = uVar17;
              if ((int)uVar17 < (int)uVar20) {
                uVar8 = uVar17 + 1;
              }
              pbVar1 = (byte *)((int)puVar3 + uVar12);
              uVar6 = uVar6 >> 0x19;
              uVar5 = uVar5 << 7 | uVar6;
              if ((int)uVar17 < (int)uVar20) {
                uVar12 = uVar8 >> 3;
              }
              puVar11 = (uint *)(uVar12 + (int)puVar3);
              iVar2 = (uint)*pbVar1 << uVar16;
              if ((int)uVar17 < (int)uVar20) {
                uVar16 = uVar8 & 7;
              }
              if (iVar2 << 0x18 < 0) {
                uVar12 = *puVar11;
                uVar4 = 0;
                uVar17 = uVar8 + 7;
                if (uVar20 <= uVar8 + 7) {
                  uVar17 = uVar20;
                }
                uVar13 = uVar17 >> 3;
                uVar12 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                          (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << uVar16;
                uVar16 = uVar17 & 7;
                uVar12 = uVar12 >> 0x19;
                uVar5 = uVar5 << 7 | uVar12;
                uVar8 = uVar17;
                if ((int)uVar17 < (int)uVar20) {
                  uVar8 = uVar17 + 1;
                }
                iVar2 = (uint)*(byte *)((int)puVar3 + uVar13) << uVar16;
                if ((int)uVar17 < (int)uVar20) {
                  uVar13 = uVar8 >> 3;
                }
                puVar11 = (uint *)(uVar13 + (int)puVar3);
                if ((int)uVar17 < (int)uVar20) {
                  uVar16 = uVar8 & 7;
                }
                if (iVar2 << 0x18 < 0) {
                  uVar13 = *puVar11;
                  uVar4 = uVar10 >> 0x1d;
                  uVar17 = uVar8 + 7;
                  if (uVar20 <= uVar8 + 7) {
                    uVar17 = uVar20;
                  }
                  uVar10 = uVar17 >> 3;
                  uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                            (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << uVar16;
                  uVar16 = uVar17 & 7;
                  uVar13 = uVar13 >> 0x19;
                  uVar5 = uVar5 << 7 | uVar13;
                  uVar8 = uVar17;
                  if ((int)uVar17 < (int)uVar20) {
                    uVar8 = uVar17 + 1;
                  }
                  iVar2 = (uint)*(byte *)((int)puVar3 + uVar10) << uVar16;
                  if ((int)uVar17 < (int)uVar20) {
                    uVar10 = uVar8 >> 3;
                  }
                  puVar11 = (uint *)(uVar10 + (int)puVar3);
                  if ((int)uVar17 < (int)uVar20) {
                    uVar16 = uVar8 & 7;
                  }
                  if (iVar2 << 0x18 < 0) {
                    uVar10 = *puVar11;
                    uVar4 = uVar4 << 7 | (uVar9 & 0x7ff | uVar18) >> 4;
                    uVar17 = uVar8 + 7;
                    if (uVar20 <= uVar8 + 7) {
                      uVar17 = uVar20;
                    }
                    uVar9 = uVar17 >> 3;
                    uVar8 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << uVar16;
                    uVar16 = uVar17 & 7;
                    uVar5 = uVar5 << 7 | uVar8 >> 0x19;
                    uVar8 = uVar17;
                    if ((int)uVar17 < (int)uVar20) {
                      uVar8 = uVar17 + 1;
                    }
                    iVar2 = (uint)*(byte *)((int)puVar3 + uVar9) << uVar16;
                    if ((int)uVar17 < (int)uVar20) {
                      uVar9 = uVar8 >> 3;
                    }
                    puVar11 = (uint *)(uVar9 + (int)puVar3);
                    if ((int)uVar17 < (int)uVar20) {
                      uVar16 = uVar8 & 7;
                    }
                    if (iVar2 << 0x18 < 0) {
                      uVar9 = *puVar11;
                      uVar4 = uVar4 << 7 | ((uVar18 & 0xf) << 7 | uVar6) >> 4;
                      uVar17 = uVar8 + 7;
                      if (uVar20 <= uVar8 + 7) {
                        uVar17 = uVar20;
                      }
                      uVar10 = uVar17 >> 3;
                      uVar8 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                               (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << uVar16;
                      uVar16 = uVar17 & 7;
                      uVar5 = uVar5 << 7 | uVar8 >> 0x19;
                      uVar8 = uVar17;
                      if ((int)uVar17 < (int)uVar20) {
                        uVar8 = uVar17 + 1;
                      }
                      iVar2 = (uint)*(byte *)((int)puVar3 + uVar10) << uVar16;
                      if ((int)uVar17 < (int)uVar20) {
                        uVar10 = uVar8 >> 3;
                      }
                      puVar11 = (uint *)(uVar10 + (int)puVar3);
                      if ((int)uVar17 < (int)uVar20) {
                        uVar16 = uVar8 & 7;
                      }
                      if (iVar2 << 0x18 < 0) {
                        uVar9 = *puVar11;
                        uVar4 = uVar4 << 7 | ((uVar6 & 0xf) << 7 | uVar12) >> 4;
                        uVar17 = uVar8 + 7;
                        if (uVar20 <= uVar8 + 7) {
                          uVar17 = uVar20;
                        }
                        uVar10 = uVar17 >> 3;
                        uVar8 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                 (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << uVar16;
                        uVar16 = uVar17 & 7;
                        uVar5 = uVar5 << 7 | uVar8 >> 0x19;
                        uVar8 = uVar17;
                        if ((int)uVar17 < (int)uVar20) {
                          uVar8 = uVar17 + 1;
                        }
                        iVar2 = (uint)*(byte *)((int)puVar3 + uVar10) << uVar16;
                        if ((int)uVar17 < (int)uVar20) {
                          uVar10 = uVar8 >> 3;
                        }
                        puVar11 = (uint *)(uVar10 + (int)puVar3);
                        if ((int)uVar17 < (int)uVar20) {
                          uVar16 = uVar8 & 7;
                        }
                        if (iVar2 << 0x18 < 0) {
                          uVar17 = *puVar11;
                          uVar8 = uVar8 + 7;
                          uVar4 = uVar4 << 7 | ((uVar12 & 0xf) << 7 | uVar13) >> 4;
                          if (uVar20 <= uVar8) {
                            uVar8 = uVar20;
                          }
                          uVar17 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                                    (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << uVar16;
                          puVar11 = (uint *)((int)puVar3 + (uVar8 >> 3));
                          uVar16 = uVar8 & 7;
                          uVar5 = uVar5 << 7 | uVar17 >> 0x19;
                          if ((int)uVar8 < (int)uVar20) {
                            uVar8 = uVar8 + 1;
                            uVar16 = uVar8 & 7;
                            puVar11 = (uint *)((int)puVar3 + (uVar8 >> 3));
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
          uVar5 = 0;
          uVar4 = 0;
        }
        uVar9 = *puVar11;
        uVar17 = uVar8 + 7;
        if (uVar20 <= uVar8 + 7) {
          uVar17 = uVar20;
        }
        uVar10 = *(uint *)(iVar7 + 8);
        iVar2 = *(int *)(iVar7 + 0xc);
        uVar21 = **(undefined4 **)(param_1 + 0x1c);
        uVar8 = uVar5 << 7 |
                ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << uVar16) >> 0x19;
        *local_54 = uVar8 + uVar10;
        local_54[1] = (uVar4 << 7 | uVar5 >> 0x19) + iVar2 + (uint)CARRY4(uVar8,uVar10);
        av_add_index_entry(uVar21);
        if (bVar23) break;
        bVar23 = true;
        local_54 = local_54 + -2;
      }
      if ((int)(uint)(local_60 < 3) <= (int)uStack_5c) {
        iVar2 = 2;
        local_60 = local_30;
        uStack_5c = iStack_2c;
        do {
          iVar22 = iStack_34;
          uVar8 = local_38;
          uVar4 = uVar17 >> 3;
          iVar7 = 0;
          do {
            pbVar1 = (byte *)((int)puVar3 + uVar4);
            uVar16 = uVar17;
            if ((int)uVar17 < (int)uVar20) {
              uVar16 = uVar17 + 1;
            }
            uVar5 = uVar17;
            if ((int)uVar17 < (int)uVar20) {
              uVar4 = uVar16 >> 3;
              uVar5 = uVar16;
            }
            if ((int)(((uint)*pbVar1 << (uVar17 & 7)) << 0x18) < 0) {
              iVar7 = iVar7 << 0xc;
              goto LAB_00060e1a;
            }
            iVar7 = iVar7 + 1;
            uVar17 = uVar16;
          } while (iVar7 != 0x21);
          iVar7 = 0x21000;
LAB_00060e1a:
          uVar4 = *(uint *)((int)puVar3 + uVar4);
          uVar17 = uVar16 + 0xc;
          if (uVar20 <= uVar16 + 0xc) {
            uVar17 = uVar20;
          }
          uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18) << (uVar5 & 7);
          uVar5 = (uVar4 & 0x1fffff) >> 0x14;
          uVar16 = iVar7 + (uVar4 >> 0x14);
          if ((int)(uVar4 << 0xb) < 0) {
            uVar4 = (int)-(uVar16 & 0xfffffffe) >> 1;
            uVar5 = uVar8 * 2 + uVar4;
            uVar27 = VectorShiftRight(CONCAT44(iVar2 << uVar14,iVar2 << uVar14),0x20);
            local_38 = uVar5 - local_60;
            iStack_34 = ((iVar22 * 2 + (uint)CARRY4(uVar8,uVar8) +
                         ((int)-(uVar16 & 0xfffffffe) >> 0x1f) + (uint)CARRY4(uVar8 * 2,uVar4)) -
                        uStack_5c) - (uint)(uVar5 < local_60);
            av_add_index_entry(**(undefined4 **)(param_1 + 0x1c),uVar14,local_38,iStack_34,uVar27,0,
                               0,1);
          }
          else {
            uVar4 = uVar8 * 2 + ((int)uVar16 >> 1);
            local_38 = uVar4 - local_60;
            iStack_34 = ((iVar22 * 2 + (uint)CARRY4(uVar8,uVar8) +
                         ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar8 * 2,(int)uVar16 >> 1)) -
                        uStack_5c) - (uint)(uVar4 < local_60);
            uVar27 = VectorShiftRight(CONCAT44(iVar2 << uVar14,iVar2 << uVar14),0x20);
            av_add_index_entry(**(undefined4 **)(param_1 + 0x1c),iStack_34,local_38,iStack_34,uVar27
                               ,uVar5,uVar5,1);
          }
          if (uVar19 == iVar2 + 1U) break;
          iVar2 = iVar2 + 1;
          local_60 = uVar8;
          uStack_5c = iVar22;
        } while( true );
      }
<EXTERNAL>_av_free:
      av_free(puVar3);
      return;
    }
  }
  pcVar15 = "Seek table is too big\n";
LAB_0001dfc0:
  av_log(param_1,0x10,pcVar15);
  return;
}
