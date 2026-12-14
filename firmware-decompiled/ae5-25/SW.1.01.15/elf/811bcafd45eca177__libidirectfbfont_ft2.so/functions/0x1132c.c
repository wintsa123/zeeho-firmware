// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FT_Load_Glyph、pthread_mutex_unlock、dfb_surface_lock_buffer、direct_messages_derror，使用字符串 "DirectFB/FontFT2: Unable to lock surface! "，并访问全局量 DAT_000240cc，根据条件分支处理。
// 名称：FUN_0001132c
// 地址：0x1132c
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

int FUN_0001132c(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  undefined2 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  ushort *puVar22;
  short *psVar23;
  int iVar24;
  undefined1 *puVar25;
  byte bVar26;
  int iVar27;
  byte *pbVar28;
  uint uVar29;
  int *piVar30;
  uint *puVar31;
  uint in_fpscr;
  float fVar32;
  float fVar33;
  float fVar34;
  int iVar35;
  int local_6c;
  undefined1 auStack_50 [20];
  char *local_3c;
  int local_30;

  piVar20 = *(int **)(param_1 + 0x474);
  iVar13 = *(int *)(param_3 + 0x18);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
  iVar24 = *piVar20;
  iVar2 = FT_Load_Glyph(iVar24,param_2,*(uint *)(iVar24 + 0x2c) | 4);
  if (iVar2 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
    return 0x192fa3a9;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
  iVar2 = dfb_surface_lock_buffer(iVar13,1,1,2,auStack_50);
  if (iVar2 != 0) {
    if ((int)(*direct_config << 0x1c) < 0) {
      return iVar2;
    }
    direct_messages_derror(iVar2,"DirectFB/FontFT2: Unable to lock surface!\n");
    return iVar2;
  }
  iVar14 = *(int *)(iVar24 + 0x54);
  iVar18 = *(int *)(param_3 + 0x1c);
  iVar2 = *(int *)(iVar14 + 0x50);
  iVar9 = *(int *)(iVar13 + 0xd0);
  *(int *)(param_3 + 0x20) = iVar2;
  if (iVar9 < iVar2 + iVar18) {
    *(int *)(param_3 + 0x20) = iVar9 - iVar18;
  }
  iVar2 = *(int *)(iVar14 + 0x4c);
  iVar9 = *(int *)(iVar13 + 0xd4);
  *(int *)(param_3 + 0x24) = iVar2;
  if (iVar9 < iVar2) {
    *(int *)(param_3 + 0x24) = iVar9;
    iVar2 = iVar9;
  }
  fVar34 = (float)VectorSignedToFloat(-*(int *)(iVar14 + 0x68),(byte)(in_fpscr >> 0x16) & 3);
  fVar32 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x454),(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar33 = (float)VectorSignedToFloat(*(undefined4 *)(iVar14 + 100),(byte)(in_fpscr >> 0x16) & 3);
  iVar35 = (int)(fVar34 - fVar32 * *(float *)(param_1 + 0x464));
  iVar9 = (int)(fVar33 - fVar32 * *(float *)(param_1 + 0x460));
  *(int *)(param_3 + 0x28) = iVar9;
  *(int *)(param_3 + 0x2c) = iVar35;
  if (((*(int *)(param_3 + 0x14) == 1) && (iVar27 = *(int *)(param_3 + 0x20), 0 < iVar27)) &&
     (0 < iVar2)) {
    iVar18 = piVar20[0x104];
    if (*(char *)(iVar14 + 0x5e) == '\x01') {
      if (((*direct_config & 0x10) == 0) && (DAT_000240a8 != '\0')) {
        direct_messages_unimplemented("render_glyph","idirectfbfont_ft2.c",0x155);
        iVar27 = *(int *)(param_3 + 0x20);
        iVar2 = *(int *)(param_3 + 0x24);
        iVar9 = *(int *)(param_3 + 0x28);
        iVar35 = *(int *)(param_3 + 0x2c);
        DAT_000240a8 = '\0';
      }
    }
    else if (*(char *)(iVar14 + 0x5e) == '\x02') {
      iVar2 = direct_calloc(1,(iVar2 + iVar18) * (iVar27 + iVar18));
      if (iVar2 != 0) {
        if (iVar18 < 1) {
          iVar9 = *(int *)(param_3 + 0x24);
          iVar14 = iVar18 + *(int *)(param_3 + 0x20);
        }
        else {
          iVar27 = *(int *)(param_3 + 0x20);
          iVar35 = *(int *)(param_3 + 0x24);
          iVar16 = 0;
          iVar14 = iVar18 + iVar27;
          iVar3 = *(int *)(iVar24 + 0x54);
          iVar9 = iVar35;
          do {
            local_6c = 0;
            do {
              iVar19 = *(int *)(iVar3 + 0x58);
              if (0 < iVar35) {
                iVar21 = 0;
                do {
                  if (0 < iVar27) {
                    pbVar28 = (byte *)(iVar14 * (iVar16 + iVar21) + local_6c + -1 + iVar2);
                    puVar25 = (undefined1 *)(iVar19 + -1);
                    do {
                      iVar9 = FUN_000129d8(puVar25[1],iVar18);
                      pbVar28 = pbVar28 + 1;
                      puVar17 = puVar25 + (2 - iVar19);
                      iVar9 = iVar9 + (uint)*pbVar28;
                      if (0xfe < iVar9) {
                        iVar9 = 0xff;
                      }
                      *pbVar28 = (byte)iVar9;
                      iVar27 = *(int *)(param_3 + 0x20);
                      puVar25 = puVar25 + 1;
                    } while ((int)puVar17 < iVar27);
                    iVar14 = iVar27 + iVar18;
                    iVar35 = *(int *)(param_3 + 0x24);
                    iVar3 = *(int *)(iVar24 + 0x54);
                  }
                  iVar21 = iVar21 + 1;
                  iVar19 = iVar19 + *(int *)(iVar3 + 0x54);
                  iVar9 = iVar35;
                } while (iVar21 < iVar35);
              }
              local_6c = local_6c + 1;
            } while (iVar18 != local_6c);
            iVar16 = iVar16 + 1;
          } while (iVar18 != iVar16);
        }
        uVar15 = *(uint *)(iVar13 + 0xd8);
        iVar35 = -((iVar18 + -1) / 2);
        *(int *)(param_3 + 0x24) = iVar18 + iVar9;
        *(int *)(param_3 + 0x20) = iVar14;
        *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + iVar35;
        *(int *)(param_3 + 0x2c) = iVar35 + *(int *)(param_3 + 0x2c);
        pcVar4 = local_3c +
                 ((int)(*(int *)(param_3 + 0x1c) * ((uVar15 & 0x7fffff) >> 0x11) + 7) >> 3);
        if (0 < iVar18 + iVar9) {
          iVar9 = 0;
          iVar14 = iVar2;
          do {
            cVar12 = *(char *)(*(int *)(iVar24 + 0x54) + 0x5e);
            if (cVar12 == '\x01') {
              if (((*direct_config & 0x10) == 0) && (DAT_000240aa != '\0')) {
                direct_messages_unimplemented("render_glyph","idirectfbfont_ft2.c",0x186);
                iVar18 = *(int *)(param_3 + 0x20);
                DAT_000240aa = '\0';
                goto LAB_00011b62;
              }
LAB_00011b60:
              iVar18 = *(int *)(param_3 + 0x20);
            }
            else {
              if (cVar12 != '\x02') goto LAB_00011b60;
              iVar18 = *(int *)(iVar13 + 0xd8);
              if ((iVar18 == 0x418c04) || (iVar18 == 0x418c25)) {
                iVar18 = *(int *)(param_3 + 0x20);
                if ((*(uint *)(param_1 + 0x40) & 0x1000) == 0) {
                  if (0 < iVar18) {
                    puVar31 = (uint *)(pcVar4 + -4);
                    pbVar28 = (byte *)(iVar14 + -1);
                    do {
                      uVar29 = (uint)pbVar28[1];
                      pbVar7 = pbVar28 + (2 - iVar14);
                      uVar29 = piVar20[0x105] * uVar29 + uVar29;
                      uVar15 = uVar29 & ~((int)uVar29 >> 0x20);
                      if ((int)uVar29 < 0) {
                        uVar15 = uVar29 + 0xff;
                      }
                      puVar31 = puVar31 + 1;
                      *puVar31 = uVar15 << 0x10 | 0xffffff;
                      iVar18 = *(int *)(param_3 + 0x20);
                      pbVar28 = pbVar28 + 1;
                    } while ((int)pbVar7 < iVar18);
                  }
                }
                else if (0 < iVar18) {
                  piVar30 = (int *)(pcVar4 + -4);
                  pbVar28 = (byte *)(iVar14 + -1);
                  do {
                    uVar29 = (uint)pbVar28[1];
                    pbVar7 = pbVar28 + (2 - iVar14);
                    uVar29 = piVar20[0x105] * uVar29 + uVar29;
                    uVar15 = uVar29 & ~((int)uVar29 >> 0x20);
                    if ((int)uVar29 < 0) {
                      uVar15 = uVar29 + 0xff;
                    }
                    piVar30 = piVar30 + 1;
                    *piVar30 = ((int)uVar15 >> 8) * 0x1010101;
                    iVar18 = *(int *)(param_3 + 0x20);
                    pbVar28 = pbVar28 + 1;
                  } while ((int)pbVar7 < iVar18);
                }
              }
              else {
                if (iVar18 != 0x118005) {
                  if (((*direct_config & 0x10) == 0) && (DAT_000240a9 != '\0')) {
                    direct_messages_unimplemented("render_glyph","idirectfbfont_ft2.c",0x180);
                    DAT_000240a9 = '\0';
                  }
                  goto LAB_00011b60;
                }
                iVar18 = *(int *)(param_3 + 0x20);
                if (0 < iVar18) {
                  pbVar28 = (byte *)(pcVar4 + -1);
                  pbVar7 = (byte *)(iVar14 + -1);
                  do {
                    uVar15 = (uint)pbVar7[1];
                    pbVar8 = pbVar7 + (2 - iVar14);
                    iVar18 = piVar20[0x105] * uVar15 + uVar15;
                    bVar26 = (byte)((uint)iVar18 >> 8) & ~(byte)(iVar18 >> 0x1f);
                    if (iVar18 < 0) {
                      bVar26 = (byte)((uint)(iVar18 + 0xff) >> 8);
                    }
                    pbVar28 = pbVar28 + 1;
                    *pbVar28 = bVar26;
                    iVar18 = *(int *)(param_3 + 0x20);
                    pbVar7 = pbVar7 + 1;
                  } while ((int)pbVar8 < iVar18);
                }
              }
            }
LAB_00011b62:
            iVar14 = iVar14 + iVar18;
            iVar9 = iVar9 + 1;
            pcVar4 = pcVar4 + local_30;
          } while (iVar9 < *(int *)(param_3 + 0x24));
        }
        direct_free(iVar2);
        goto LAB_00011548;
      }
      direct_messages_warn("render_glyph","idirectfbfont_ft2.c",0x151,"out of memory");
      iVar27 = *(int *)(param_3 + 0x20);
      iVar2 = *(int *)(param_3 + 0x24);
      iVar9 = *(int *)(param_3 + 0x28);
      iVar35 = *(int *)(param_3 + 0x2c);
    }
    *(int *)(param_3 + 0x20) = iVar27 + iVar18;
    *(int *)(param_3 + 0x24) = iVar2 + iVar18;
    iVar2 = -((iVar18 + -1) / 2);
    *(int *)(param_3 + 0x28) = iVar9 + iVar2;
    *(int *)(param_3 + 0x2c) = iVar2 + iVar35;
  }
  else {
    if ((char)piVar20[3] != '\0') {
      iVar35 = *(int *)(param_3 + 0x20);
      iVar27 = piVar20[2];
      if (iVar27 < iVar9 + iVar35) {
        iVar16 = iVar35 + iVar9 + -1;
        iVar3 = iVar27 - iVar16;
        if (iVar16 < iVar27) {
          iVar3 = 0;
        }
        iVar9 = iVar9 + -1 + iVar3;
        *(int *)(param_3 + 0x28) = iVar9;
      }
      if (iVar9 < 0) {
        *(undefined4 *)(param_3 + 0x28) = 0;
      }
      if (iVar27 < iVar35) {
        *(int *)(param_3 + 0x20) = iVar27;
      }
    }
    iVar9 = *(int *)(iVar14 + 0x58);
    local_3c = local_3c + ((int)(iVar18 * ((*(uint *)(iVar13 + 0xd8) & 0x7fffff) >> 0x11) + 7) >> 3)
    ;
    if (0 < iVar2) {
      iVar2 = 0;
      do {
        if (*(char *)(iVar14 + 0x5e) == '\x01') {
          iVar18 = *(int *)(iVar13 + 0xd8);
          if (iVar18 == 0x214613) {
            uVar15 = *(uint *)(param_3 + 0x20);
            if (0 < (int)uVar15) {
              pcVar4 = local_3c + -2;
              uVar29 = 0;
              do {
                iVar18 = (int)uVar29 >> 3;
                uVar10 = ~uVar29;
                uVar29 = uVar29 + 1;
                uVar6 = 0xffff;
                if (((int)(uint)*(byte *)(iVar9 + iVar18) >> (uVar10 & 7) & 1U) == 0) {
                  uVar6 = 0xfff0;
                }
                pcVar4 = pcVar4 + 2;
                *(undefined2 *)pcVar4 = uVar6;
              } while (uVar29 != uVar15);
            }
          }
          else if (iVar18 < 0x214614) {
            if (iVar18 == 0x21179e) {
              uVar15 = *(uint *)(param_3 + 0x20);
              if (0 < (int)uVar15) {
                puVar22 = (ushort *)(local_3c + -2);
                uVar29 = 0;
                do {
                  iVar18 = (int)uVar29 >> 3;
                  uVar10 = ~uVar29;
                  uVar29 = uVar29 + 1;
                  puVar22 = puVar22 + 1;
                  *puVar22 = (ushort)((int)(uint)*(byte *)(iVar9 + iVar18) >> (uVar10 & 7)) | 0xfffe
                  ;
                } while (uVar29 != uVar15);
              }
            }
            else if (iVar18 < 0x21179e) {
              if (iVar18 == 0x118005) {
                if (0 < *(int *)(param_3 + 0x20)) {
                  pcVar4 = local_3c + -1;
                  uVar15 = 0;
                  do {
                    iVar14 = (int)uVar15 >> 3;
                    uVar29 = ~uVar15;
                    uVar15 = uVar15 + 1;
                    pcVar4 = pcVar4 + 1;
                    *pcVar4 = (char)((((int)(uint)*(byte *)(iVar9 + iVar14) >> (uVar29 & 7)) << 0x1f
                                     ) >> 0x1f);
                  } while ((int)uVar15 < *(int *)(param_3 + 0x20));
                  goto LAB_0001171a;
                }
              }
              else if (iVar18 == 0x211780) {
                uVar15 = *(uint *)(param_3 + 0x20);
                if (0 < (int)uVar15) {
                  puVar22 = (ushort *)(local_3c + -2);
                  uVar29 = 0;
                  do {
                    iVar18 = (int)uVar29 >> 3;
                    uVar10 = ~uVar29;
                    uVar29 = uVar29 + 1;
                    puVar22 = puVar22 + 1;
                    *puVar22 = (ushort)(((int)(uint)*(byte *)(iVar9 + iVar18) >> (uVar10 & 7)) <<
                                       0xf) | 0x7fff;
                  } while (uVar29 != uVar15);
                }
              }
              else {
                if (iVar18 != -0x7fbe73f3) goto LAB_00011e22;
                if (0 < *(int *)(param_3 + 0x20)) {
                  pcVar4 = local_3c + -4;
                  uVar15 = 0;
                  do {
                    iVar18 = (int)uVar15 >> 3;
                    uVar29 = ~uVar15;
                    uVar15 = uVar15 + 1;
                    if (((int)(uint)*(byte *)(iVar9 + iVar18) >> (uVar29 & 7) & 1U) == 0) {
                      uVar11 = 0xffffffff;
                    }
                    else {
                      uVar11 = 0xffffff;
                    }
                    pcVar4 = pcVar4 + 4;
                    *(undefined4 *)pcVar4 = uVar11;
                  } while ((int)uVar15 < *(int *)(param_3 + 0x20));
                }
              }
            }
            else if (iVar18 == 0x212711) {
              uVar15 = *(uint *)(param_3 + 0x20);
              if (0 < (int)uVar15) {
                pcVar4 = local_3c + -2;
                uVar29 = 0;
                do {
                  iVar18 = (int)uVar29 >> 3;
                  uVar10 = ~uVar29;
                  uVar29 = uVar29 + 1;
                  uVar6 = 0xffff;
                  if (((int)(uint)*(byte *)(iVar9 + iVar18) >> (uVar10 & 7) & 1U) == 0) {
                    uVar6 = 0x3fff;
                  }
                  pcVar4 = pcVar4 + 2;
                  *(undefined2 *)pcVar4 = uVar6;
                } while (uVar29 != uVar15);
              }
            }
            else {
              if (iVar18 != 0x214612) goto LAB_00011e22;
              uVar15 = *(uint *)(param_3 + 0x20);
              if (0 < (int)uVar15) {
                pcVar4 = local_3c + -2;
                uVar29 = 0;
                do {
                  iVar18 = (int)uVar29 >> 3;
                  uVar10 = ~uVar29;
                  uVar29 = uVar29 + 1;
                  uVar6 = 0xffff;
                  if (((int)(uint)*(byte *)(iVar9 + iVar18) >> (uVar10 & 7) & 1U) == 0) {
                    uVar6 = 0xfff;
                  }
                  pcVar4 = pcVar4 + 2;
                  *(undefined2 *)pcVar4 = uVar6;
                } while (uVar29 != uVar15);
              }
            }
          }
          else if (iVar18 == 0x894016) {
            if (0 < *(int *)(param_3 + 0x20)) {
              pbVar28 = (byte *)(local_3c + -1);
              uVar15 = 0;
              do {
                iVar18 = (int)uVar15 >> 3;
                iVar35 = uVar15 + 1;
                uVar29 = ~uVar15;
                iVar14 = -uVar15;
                uVar15 = uVar15 + 2;
                if (((int)(uint)*(byte *)(iVar9 + iVar18) >> (uVar29 & 7) & 1U) == 0) {
                  bVar26 = 0;
                }
                else {
                  bVar26 = 0xf0;
                }
                if (((int)(uint)*(byte *)(iVar9 + (iVar35 >> 3)) >> (iVar14 - 2U & 7)) << 0x1f < 0)
                {
                  bVar26 = bVar26 | 0xf;
                }
                pbVar28 = pbVar28 + 1;
                *pbVar28 = bVar26;
              } while ((int)uVar15 < *(int *)(param_3 + 0x20));
              goto LAB_0001171a;
            }
          }
          else if (iVar18 < 0x894017) {
            if ((iVar18 == 0x418c04) || (iVar18 == 0x418c25)) {
              if (0 < *(int *)(param_3 + 0x20)) {
                pcVar4 = local_3c + -4;
                uVar15 = 0;
                do {
                  iVar18 = (int)uVar15 >> 3;
                  uVar29 = ~uVar15;
                  uVar15 = uVar15 + 1;
                  if (((int)(uint)*(byte *)(iVar9 + iVar18) >> (uVar29 & 7) & 1U) == 0) {
                    uVar11 = 0xffffff;
                  }
                  else {
                    uVar11 = 0xffffffff;
                  }
                  pcVar4 = pcVar4 + 4;
                  *(undefined4 *)pcVar4 = uVar11;
                } while ((int)uVar15 < *(int *)(param_3 + 0x20));
              }
            }
            else {
              if (iVar18 != 0x318820) goto LAB_00011e22;
              if (0 < *(int *)(param_3 + 0x20)) {
                uVar15 = 0;
                pcVar4 = local_3c;
                do {
                  cVar12 = -1;
                  if ((*(uint *)(param_1 + 0x40) & 0x1000) == 0) {
                    cVar5 = (char)((((int)(uint)*(byte *)(iVar9 + ((int)uVar15 >> 3)) >>
                                    (~uVar15 & 7)) << 0x1f) >> 0x1f);
                  }
                  else {
                    cVar5 = -1;
                    if (((int)(uint)*(byte *)(iVar9 + ((int)uVar15 >> 3)) >> (~uVar15 & 7) & 1U) ==
                        0) {
                      cVar12 = '\0';
                      cVar5 = cVar12;
                    }
                  }
                  *pcVar4 = cVar12;
                  uVar15 = uVar15 + 1;
                  pcVar4[1] = cVar12;
                  pcVar4[2] = cVar5;
                  pcVar4 = pcVar4 + 3;
                } while ((int)uVar15 < *(int *)(param_3 + 0x20));
                goto LAB_0001171a;
              }
            }
          }
          else if (iVar18 == 0x383100e) {
            iVar14 = *(int *)(param_3 + 0x20) + 7 >> 3;
LAB_00011c70:
            (*direct_memcpy)(local_3c,iVar9,iVar14);
            iVar14 = *(int *)(iVar24 + 0x54);
          }
          else if (iVar18 == 0x3831023) {
            iVar18 = *(int *)(param_3 + 0x20);
            if (0 < iVar18) {
              pcVar4 = local_3c + -1;
              iVar14 = 0;
              do {
                uVar29 = 0;
                uVar15 = 0;
                pbVar28 = (byte *)(iVar9 + iVar14);
                do {
                  cVar12 = (char)uVar15;
                  uVar10 = 7 - uVar29;
                  if (iVar18 <= iVar14) break;
                  iVar14 = iVar14 + 1;
                  uVar1 = uVar29 & 0xff;
                  uVar29 = uVar29 + 1;
                  uVar15 = uVar15 | ((int)(uint)*pbVar28 >> uVar1 & 1U) << (uVar10 & 0xff) & 0xff;
                  cVar12 = (char)uVar15;
                  pbVar28 = pbVar28 + 1;
                } while (uVar29 != 8);
                pcVar4 = pcVar4 + 1;
                *pcVar4 = cVar12;
                iVar18 = *(int *)(param_3 + 0x20);
              } while (iVar14 < iVar18);
              goto LAB_0001171a;
            }
          }
          else {
LAB_00011e22:
            if (((*direct_config & 0x10) == 0) && (DAT_000240ac != '\0')) {
              direct_messages_unimplemented("render_glyph","idirectfbfont_ft2.c",0x27d);
              DAT_000240ac = '\0';
              iVar14 = *(int *)(iVar24 + 0x54);
            }
          }
        }
        else if (*(char *)(iVar14 + 0x5e) == '\x02') {
          iVar18 = *(int *)(iVar13 + 0xd8);
          if (iVar18 == 0x318820) {
            if (0 < *(int *)(param_3 + 0x20)) {
              iVar14 = 0;
              pcVar4 = local_3c;
              do {
                pbVar28 = (byte *)(iVar9 + iVar14);
                iVar14 = iVar14 + 1;
                if ((*(uint *)(param_1 + 0x40) & 0x1000) == 0) {
                  uVar15 = (uint)*pbVar28 << 0x10 | 0xffff;
                }
                else {
                  uVar15 = (uint)*pbVar28 * 0x1010101;
                  uVar15 = uVar15 >> 8 & 0xfff800 | uVar15 >> 5 & 0x7e0 | (uVar15 & 0xff) >> 3;
                }
                *pcVar4 = (char)uVar15;
                pcVar4[1] = (char)(uVar15 >> 8);
                pcVar4[2] = (char)(uVar15 >> 0x10);
                pcVar4 = pcVar4 + 3;
              } while (iVar14 < *(int *)(param_3 + 0x20));
              goto LAB_0001171a;
            }
          }
          else if (iVar18 < 0x318821) {
            if (iVar18 == 0x21179e) {
              iVar18 = *(int *)(param_3 + 0x20);
              if ((*(uint *)(param_1 + 0x40) & 0x1000) == 0) {
                if (0 < iVar18) {
                  pbVar28 = (byte *)(iVar9 + -1);
                  puVar22 = (ushort *)(local_3c + -2);
                  do {
                    pbVar28 = pbVar28 + 1;
                    puVar22 = puVar22 + 1;
                    *puVar22 = *pbVar28 >> 7 | 0xfffe;
                  } while ((byte *)(iVar9 + iVar18 + -1) != pbVar28);
                }
              }
              else if (0 < iVar18) {
                pbVar28 = (byte *)(iVar9 + -1);
                puVar22 = (ushort *)(local_3c + -2);
                do {
                  pbVar28 = pbVar28 + 1;
                  bVar26 = *pbVar28 >> 3;
                  puVar22 = puVar22 + 1;
                  *puVar22 = (ushort)bVar26 << 6 | (ushort)bVar26 << 0xb | (ushort)(*pbVar28 >> 7) |
                             (ushort)bVar26 << 1;
                } while ((byte *)(iVar9 + iVar18 + -1) != pbVar28);
              }
            }
            else if (iVar18 < 0x21179e) {
              if (iVar18 == 0x118005) {
                iVar14 = *(int *)(param_3 + 0x20);
                goto LAB_00011c70;
              }
              if (iVar18 == 0x211780) {
                iVar18 = *(int *)(param_3 + 0x20);
                if ((*(uint *)(param_1 + 0x40) & 0x1000) == 0) {
                  if (0 < iVar18) {
                    pbVar28 = (byte *)(iVar9 + -1);
                    puVar22 = (ushort *)(local_3c + -2);
                    do {
                      pbVar28 = pbVar28 + 1;
                      puVar22 = puVar22 + 1;
                      *puVar22 = (ushort)*pbVar28 << 8 | 0x7fff;
                    } while ((byte *)(iVar9 + iVar18 + -1) != pbVar28);
                  }
                }
                else if (0 < iVar18) {
                  pbVar28 = (byte *)(iVar9 + -1);
                  puVar22 = (ushort *)(local_3c + -2);
                  do {
                    pbVar28 = pbVar28 + 1;
                    bVar26 = *pbVar28 >> 3;
                    puVar22 = puVar22 + 1;
                    *puVar22 = (*pbVar28 & 0xff80) << 8 | (ushort)bVar26 << 10 | (ushort)bVar26 |
                               (ushort)bVar26 << 5;
                  } while ((byte *)(iVar9 + iVar18 + -1) != pbVar28);
                }
              }
              else {
                if (iVar18 != -0x7fbe73f3) goto LAB_000118ea;
                if (0 < *(int *)(param_3 + 0x20)) {
                  puVar31 = (uint *)(local_3c + -4);
                  pbVar28 = (byte *)(iVar9 + -1);
                  do {
                    pbVar7 = pbVar28 + (2 - iVar9);
                    puVar31 = puVar31 + 1;
                    *puVar31 = ~(uint)pbVar28[1] << 0x18 | 0xffffff;
                    pbVar28 = pbVar28 + 1;
                  } while ((int)pbVar7 < *(int *)(param_3 + 0x20));
                }
              }
            }
            else if (iVar18 == 0x212711) {
              iVar18 = *(int *)(param_3 + 0x20);
              if (0 < iVar18) {
                pbVar28 = (byte *)(iVar9 + -1);
                puVar22 = (ushort *)(local_3c + -2);
                do {
                  pbVar28 = pbVar28 + 1;
                  puVar22 = puVar22 + 1;
                  *puVar22 = (ushort)*pbVar28 << 8 | 0x3fff;
                } while ((byte *)(iVar9 + iVar18 + -1) != pbVar28);
              }
            }
            else if (iVar18 - 0x214612U < 2) {
              if (*(int *)(param_1 + 0x40) << 0x13 < 0) {
                iVar18 = *(int *)(param_3 + 0x20);
                if (0 < iVar18) {
                  pbVar28 = (byte *)(iVar9 + -1);
                  psVar23 = (short *)(local_3c + -2);
                  do {
                    pbVar28 = pbVar28 + 1;
                    psVar23 = psVar23 + 1;
                    *psVar23 = ((*pbVar28 & 0xf0) + (ushort)(*pbVar28 >> 4)) * 0x101;
                  } while ((byte *)(iVar9 + iVar18 + -1) != pbVar28);
                }
              }
              else {
                iVar35 = *(int *)(param_3 + 0x20);
                if (iVar18 == 0x214612) {
                  if (0 < iVar35) {
                    pbVar28 = (byte *)(iVar9 + -1);
                    puVar22 = (ushort *)(local_3c + -2);
                    do {
                      pbVar28 = pbVar28 + 1;
                      puVar22 = puVar22 + 1;
                      *puVar22 = (ushort)*pbVar28 << 8 | 0xfff;
                    } while ((byte *)(iVar35 + -1 + iVar9) != pbVar28);
                  }
                }
                else if (0 < iVar35) {
                  pbVar28 = (byte *)(iVar9 + -1);
                  puVar22 = (ushort *)(local_3c + -2);
                  do {
                    pbVar28 = pbVar28 + 1;
                    puVar22 = puVar22 + 1;
                    *puVar22 = *pbVar28 >> 4 | 0xfff0;
                  } while ((byte *)(iVar9 + iVar35 + -1) != pbVar28);
                }
              }
            }
            else {
LAB_000118ea:
              if (((*direct_config & 0x10) == 0) && (DAT_000240ab != '\0')) {
                direct_messages_unimplemented("render_glyph","idirectfbfont_ft2.c",0x223);
                DAT_000240ab = '\0';
                iVar14 = *(int *)(iVar24 + 0x54);
              }
            }
          }
          else if (iVar18 == 0x383100e) {
            iVar18 = *(int *)(param_3 + 0x20);
            if (0 < iVar18) {
              pcVar4 = local_3c + -1;
              iVar14 = 0;
              do {
                uVar29 = 0;
                uVar15 = 0;
                pbVar28 = (byte *)(iVar9 + iVar14);
                do {
                  cVar12 = (char)uVar15;
                  if (iVar18 <= iVar14) break;
                  iVar14 = iVar14 + 1;
                  uVar10 = uVar29 & 0xff;
                  uVar29 = uVar29 + 1;
                  uVar15 = uVar15 | (int)(*pbVar28 & 0x80) >> uVar10 & 0xffU;
                  cVar12 = (char)uVar15;
                  pbVar28 = pbVar28 + 1;
                } while (uVar29 != 8);
                pcVar4 = pcVar4 + 1;
                *pcVar4 = cVar12;
                iVar18 = *(int *)(param_3 + 0x20);
              } while (iVar14 < iVar18);
              goto LAB_0001171a;
            }
          }
          else if (iVar18 < 0x383100f) {
            if (iVar18 != 0x418c25) {
              if (iVar18 == 0x894016) {
                if (0 < *(int *)(param_3 + 0x20)) {
                  pbVar28 = (byte *)(local_3c + -1);
                  iVar14 = 0;
                  do {
                    pbVar8 = (byte *)(iVar9 + iVar14);
                    pbVar7 = (byte *)(iVar9 + 1 + iVar14);
                    iVar14 = iVar14 + 2;
                    pbVar28 = pbVar28 + 1;
                    *pbVar28 = *pbVar8 & 0xf0 | *pbVar7 >> 4;
                  } while (iVar14 < *(int *)(param_3 + 0x20));
                  goto LAB_0001171a;
                }
                goto LAB_00011536;
              }
              if (iVar18 != 0x418c04) goto LAB_000118ea;
            }
            if ((*(uint *)(param_1 + 0x40) & 0x1000) == 0) {
              if (0 < *(int *)(param_3 + 0x20)) {
                puVar31 = (uint *)(local_3c + -4);
                pbVar28 = (byte *)(iVar9 + -1);
                do {
                  pbVar7 = pbVar28 + (2 - iVar9);
                  puVar31 = puVar31 + 1;
                  *puVar31 = (uint)pbVar28[1] << 0x18 | 0xffffff;
                  pbVar28 = pbVar28 + 1;
                } while ((int)pbVar7 < *(int *)(param_3 + 0x20));
              }
            }
            else if (0 < *(int *)(param_3 + 0x20)) {
              piVar20 = (int *)(local_3c + -4);
              pbVar28 = (byte *)(iVar9 + -1);
              do {
                pbVar7 = pbVar28 + (2 - iVar9);
                piVar20 = piVar20 + 1;
                *piVar20 = (uint)pbVar28[1] * 0x1010101;
                pbVar28 = pbVar28 + 1;
              } while ((int)pbVar7 < *(int *)(param_3 + 0x20));
            }
          }
          else if (iVar18 == 0x3831023) {
            iVar18 = *(int *)(param_3 + 0x20);
            if (0 < iVar18) {
              pcVar4 = local_3c + -1;
              iVar14 = 0;
              do {
                iVar35 = iVar14 + 8;
                iVar27 = iVar14 + 7;
                uVar15 = 0;
                pbVar28 = (byte *)(iVar9 + iVar14);
                do {
                  cVar12 = (char)uVar15;
                  uVar29 = iVar27 - iVar14;
                  if (iVar18 <= iVar14) break;
                  iVar14 = iVar14 + 1;
                  uVar15 = uVar15 | (int)(*pbVar28 & 0x80) >> (uVar29 & 0xff) & 0xffU;
                  cVar12 = (char)uVar15;
                  pbVar28 = pbVar28 + 1;
                } while (iVar14 != iVar35);
                pcVar4 = pcVar4 + 1;
                *pcVar4 = cVar12;
                iVar18 = *(int *)(param_3 + 0x20);
              } while (iVar14 < iVar18);
LAB_0001171a:
              iVar14 = *(int *)(iVar24 + 0x54);
            }
          }
          else {
            if (iVar18 != 0x4185011a) goto LAB_000118ea;
            iVar18 = *(int *)(param_3 + 0x20);
            if (0 < iVar18) {
              pcVar4 = local_3c + -1;
              iVar14 = 0;
              do {
                uVar29 = 0;
                uVar15 = 0;
                pbVar28 = (byte *)(iVar9 + iVar14);
                do {
                  cVar12 = (char)uVar15;
                  if (iVar18 <= iVar14) break;
                  iVar14 = iVar14 + 1;
                  uVar10 = uVar29 & 0xff;
                  uVar29 = uVar29 + 2;
                  uVar15 = uVar15 | (int)(*pbVar28 & 0xc0) >> uVar10 & 0xffU;
                  cVar12 = (char)uVar15;
                  pbVar28 = pbVar28 + 1;
                } while (uVar29 != 8);
                pcVar4 = pcVar4 + 1;
                *pcVar4 = cVar12;
                iVar18 = *(int *)(param_3 + 0x20);
              } while (iVar14 < iVar18);
              goto LAB_0001171a;
            }
          }
        }
LAB_00011536:
        iVar2 = iVar2 + 1;
        local_3c = local_3c + local_30;
        iVar9 = iVar9 + *(int *)(iVar14 + 0x54);
      } while (iVar2 < *(int *)(param_3 + 0x24));
    }
  }
LAB_00011548:
  dfb_surface_unlock_buffer(iVar13,auStack_50);
  return 0;
}
