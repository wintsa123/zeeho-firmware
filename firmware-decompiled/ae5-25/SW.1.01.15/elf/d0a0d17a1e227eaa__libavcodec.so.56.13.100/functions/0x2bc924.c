// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_image_check_size、FUN_002bc2c4、FUN_002bbfd0、FUN_002c2c7c，使用字符串 "chunk too big "，并访问全局量 LAB_002bc996，根据条件分支处理。
// 名称：FUN_002bc924
// 地址：0x2bc924
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_002bc924(int param_1,int param_2,int *param_3,uint *param_4)

{
  size_t __n;
  short sVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined1 uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  void *__dest;
  char *pcVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  void *__src;
  byte bVar34;
  uint *unaff_r5;
  uint uVar35;
  uint uVar36;
  byte *pbVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  int iVar43;
  char cVar44;
  bool bVar45;
  bool bVar46;
  bool bVar47;
  uint local_7c;
  uint local_74;
  undefined4 local_48;
  undefined4 local_2c [2];

  puVar10 = *(uint **)(param_2 + 0xc);
  iVar32 = *(int *)(param_2 + 0x10);
  iVar21 = iVar32 - (int)puVar10;
  local_2c[0] = 0;
  if (iVar21 != 0) {
    bVar46 = false;
    local_48 = 0xbebbb1b7;
LAB_002bc996:
    if (iVar21 < 4) {
      iVar22 = *(int *)(param_1 + 0x2b0);
      unaff_r5 = (uint *)0x0;
      if (3 < iVar21) goto LAB_002bc9be;
LAB_002bce5e:
      if (iVar22 << 0x17 < 0) {
        uVar13 = 0;
        uVar35 = 0;
        uVar36 = 0;
        uVar23 = 0;
        uVar33 = 0;
        goto LAB_002bce6e;
      }
LAB_002bca8e:
      puVar14 = unaff_r5 + 1;
      if ((uint *)(iVar32 - (int)puVar10) < puVar14) {
        puVar14 = (uint *)(iVar32 - (int)puVar10);
      }
      puVar10 = (uint *)((int)puVar10 + (int)puVar14);
      *(uint **)(param_2 + 0xc) = puVar10;
    }
    else {
      puVar14 = puVar10 + 1;
      *(uint **)(param_2 + 0xc) = puVar14;
      uVar35 = *puVar10;
      unaff_r5 = (uint *)(uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 |
                          (uVar35 >> 0x10 & 0xff) << 8 | uVar35 >> 0x18);
      if (((int)unaff_r5 < 0) || ((uint *)(iVar32 - (int)puVar14) < unaff_r5)) {
        av_log(param_1,0x10,"chunk too big\n");
        goto LAB_002bd2d2;
      }
      iVar22 = *(int *)(param_1 + 0x2b0);
      puVar10 = puVar14;
      if (iVar32 - (int)puVar14 < 4) goto LAB_002bce5e;
LAB_002bc9be:
      *(uint **)(param_2 + 0xc) = puVar10 + 1;
      uVar33 = *puVar10;
      if (iVar22 << 0x17 < 0) {
        uVar36 = (uVar33 & 0xffff) >> 8;
        uVar35 = (uVar33 & 0xffffff) >> 0x10;
        uVar23 = uVar33 & 0xff;
        uVar13 = uVar33 >> 0x18;
LAB_002bce6e:
        av_log(param_1,0x30,"png: tag=%c%c%c%c length=%u\n",uVar23,uVar36,uVar35,uVar13,unaff_r5);
        if (uVar33 != 0x534e5274) goto LAB_002bc9e2;
LAB_002bce8c:
        bVar45 = unaff_r5 == (uint *)0x100;
        if (unaff_r5 < (uint *)0x101) {
          bVar45 = *(int *)(param_2 + 0x60) == 3;
        }
        if ((!bVar45) || (-1 < *(int *)(param_2 + 0x3c) << 0x1c)) {
LAB_002bca8a:
          puVar10 = *(uint **)(param_2 + 0xc);
          iVar32 = *(int *)(param_2 + 0x10);
          goto LAB_002bca8e;
        }
        iVar32 = *(int *)(param_2 + 0x10);
        if (unaff_r5 == (uint *)0x0) {
          pbVar3 = *(byte **)(param_2 + 0xc);
          uVar35 = iVar32 - (int)pbVar3;
        }
        else {
          puVar10 = (uint *)(param_2 + 0x84);
          unaff_r5 = puVar10 + (int)unaff_r5;
          uVar35 = iVar32 - (int)*(byte **)(param_2 + 0xc);
          pbVar3 = *(byte **)(param_2 + 0xc);
          do {
            while (pbVar11 = pbVar3 + 1, (int)uVar35 < 1) {
              puVar10 = puVar10 + 1;
              *puVar10 = *puVar10 & 0xffffff;
              if (unaff_r5 == puVar10) goto LAB_002bceea;
            }
            puVar10 = puVar10 + 1;
            uVar13 = *puVar10;
            uVar35 = iVar32 - (int)pbVar11;
            *(byte **)(param_2 + 0xc) = pbVar11;
            *puVar10 = uVar13 & 0xffffff | (uint)*pbVar3 << 0x18;
            pbVar3 = pbVar11;
          } while (puVar10 != unaff_r5);
        }
LAB_002bceea:
        if (uVar35 < 5) {
          puVar10 = (uint *)(pbVar3 + uVar35);
        }
        else {
          puVar10 = (uint *)(pbVar3 + 4);
        }
        *(uint **)(param_2 + 0xc) = puVar10;
      }
      else {
        if (uVar33 == 0x534e5274) goto LAB_002bce8c;
LAB_002bc9e2:
        if (uVar33 < 0x534e5274) {
          if (uVar33 == 0x4c546366) {
            if (*(int *)(param_1 + 0x30) != 0x41504e47) goto LAB_002bca8a;
            if (unaff_r5 == (uint *)0x1a) {
              puVar10 = *(uint **)(param_2 + 0xc);
              iVar32 = *(int *)(param_2 + 0x10);
              uVar35 = iVar32 - (int)puVar10;
              if ((int)uVar35 < 4) {
                uVar13 = 0;
LAB_002bd8a6:
                uVar23 = 0;
                *(undefined4 *)(param_2 + 0x48) = 0;
                puVar14 = puVar10;
LAB_002bd8ae:
                uVar33 = 0;
                *(undefined4 *)(param_2 + 0x4c) = 0;
LAB_002bd8b4:
                *(undefined4 *)(param_2 + 0x50) = 0;
                uVar36 = 0;
                local_7c = 0;
              }
              else {
                puVar14 = puVar10 + 1;
                *(uint **)(param_2 + 0xc) = puVar14;
                uVar35 = iVar32 - (int)puVar14;
                uVar13 = *puVar10;
                uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                         (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18;
                if ((int)uVar35 < 4) {
                  puVar10 = puVar14;
                  goto LAB_002bd8a6;
                }
                puVar14 = puVar10 + 2;
                *(uint **)(param_2 + 0xc) = puVar14;
                uVar35 = iVar32 - (int)puVar14;
                uVar23 = puVar10[1];
                uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                         (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18;
                *(uint *)(param_2 + 0x48) = uVar23;
                if ((int)uVar35 < 4) goto LAB_002bd8ae;
                puVar14 = puVar10 + 3;
                *(uint **)(param_2 + 0xc) = puVar14;
                uVar35 = iVar32 - (int)puVar14;
                uVar33 = puVar10[2];
                uVar33 = uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                         (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18;
                *(uint *)(param_2 + 0x4c) = uVar33;
                if ((int)uVar35 < 4) goto LAB_002bd8b4;
                puVar14 = puVar10 + 4;
                *(uint **)(param_2 + 0xc) = puVar14;
                uVar36 = puVar10[3];
                uVar35 = iVar32 - (int)puVar14;
                uVar36 = uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                         (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18;
                *(uint *)(param_2 + 0x50) = uVar36;
                if ((int)uVar35 < 4) {
                  local_7c = 0;
                }
                else {
                  puVar14 = puVar10 + 5;
                  *(uint **)(param_2 + 0xc) = puVar14;
                  uVar38 = puVar10[4];
                  uVar35 = iVar32 - (int)puVar14;
                  local_7c = uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                             (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18;
                }
              }
              *(uint *)(param_2 + 0x54) = local_7c;
              if (3 < uVar35) {
                uVar35 = 4;
              }
              iVar21 = (int)puVar14 + uVar35;
              unaff_r5 = (uint *)(iVar32 - iVar21);
              if ((int)unaff_r5 < 1) {
                uVar20 = 0;
                cVar44 = '\0';
                *(undefined1 *)(param_2 + 0x58) = 0;
              }
              else {
                iVar22 = iVar21 + 1;
                *(int *)(param_2 + 0xc) = iVar22;
                unaff_r5 = (uint *)(iVar32 - iVar22);
                cVar44 = *(char *)((int)puVar14 + uVar35);
                if (0 < (int)unaff_r5) {
                  iVar22 = iVar21 + 2;
                  *(int *)(param_2 + 0xc) = iVar22;
                }
                *(char *)(param_2 + 0x58) = cVar44;
                if ((int)unaff_r5 < 1) {
                  uVar20 = 0;
                  iVar21 = iVar22;
                }
                else {
                  unaff_r5 = (uint *)(iVar32 - iVar22);
                  uVar20 = *(undefined1 *)(iVar21 + 1);
                  iVar21 = iVar22;
                }
              }
              if (unaff_r5 < &DAT_00000005) {
                puVar10 = (uint *)(iVar21 + (int)unaff_r5);
              }
              else {
                puVar10 = (uint *)(iVar21 + 4);
              }
              *(undefined1 *)(param_2 + 0x59) = uVar20;
              *(uint **)(param_2 + 0xc) = puVar10;
              if (uVar13 != 0) {
                uVar35 = uVar33;
                if (0 < (int)uVar33) {
                  uVar35 = uVar23;
                }
                if (((!((0 < (int)uVar35 && -1 < (int)uVar36) && -1 < (int)local_7c)) ||
                    ((int)(*(int *)(param_2 + 0x40) - uVar36) < (int)uVar23)) ||
                   ((int)(*(int *)(param_2 + 0x44) - local_7c) < (int)uVar33)) goto LAB_002bdd66;
                iVar21 = *(int *)(param_2 + 0x7c) + 1;
                *(int *)(param_2 + 0x7c) = iVar21;
                unaff_r5 = (uint *)0x0;
                if (cVar44 == '\x02' && iVar21 == 1) {
                  *(undefined1 *)(param_2 + 0x58) = 0;
                  bVar46 = true;
                  local_48 = 0;
                }
                else {
                  local_48 = 0;
                  bVar46 = true;
                }
                goto LAB_002bca22;
              }
              if ((*(uint *)(param_2 + 0x40) == uVar23) &&
                 ((local_7c == 0 && uVar36 == 0) && *(uint *)(param_2 + 0x44) == uVar33)) {
                uVar35 = uVar33;
                if (0 < (int)uVar33) {
                  uVar35 = uVar23;
                }
                if ((0 < (int)uVar35) &&
                   ((int)uVar33 <= (int)(*(uint *)(param_2 + 0x44) - local_7c))) {
                  *(undefined4 *)(param_2 + 0x7c) = 0;
                  *(undefined1 *)(param_2 + 0x58) = 1;
                  bVar46 = true;
                  local_48 = 0;
                  goto LAB_002bca22;
                }
              }
            }
LAB_002bdd66:
            local_48 = 0xbebbb1b7;
            goto LAB_002bd2d2;
          }
          if (uVar33 < 0x4c546367) {
            if (uVar33 != 0x444e4549) {
              if (uVar33 == 0x45544c50) {
                bVar47 = (uint *)0x2ff < unaff_r5;
                bVar45 = unaff_r5 == (uint *)0x300;
                if (unaff_r5 < (uint *)0x301) {
                  bVar47 = 0x55555554 < (uint)((int)unaff_r5 * -0x55555555);
                  bVar45 = (int)unaff_r5 * -0x55555555 == 0x55555555;
                }
                if (!bVar47 || bVar45) {
                  uVar35 = 0;
                  uVar13 = (uint)unaff_r5 / 3;
                  if (unaff_r5 < (uint *)0x3) {
                    iVar32 = *(int *)(param_2 + 0x10);
                    pbVar3 = *(byte **)(param_2 + 0xc);
                    uVar23 = iVar32 - (int)pbVar3;
LAB_002bce1e:
                    unaff_r5 = (uint *)0x0;
                    puVar26 = (undefined4 *)(param_2 + uVar35 * 4 + 0x84);
                    do {
                      uVar35 = uVar35 + 1;
                      puVar26 = puVar26 + 1;
                      *puVar26 = 0xff000000;
                    } while (uVar35 != 0x100);
                  }
                  else {
                    unaff_r5 = (uint *)(param_2 + 0x84);
                    iVar32 = *(int *)(param_2 + 0x10);
                    puVar10 = unaff_r5 + uVar13;
                    pbVar11 = *(byte **)(param_2 + 0xc);
                    do {
                      uVar23 = iVar32 - (int)pbVar11;
                      pbVar17 = pbVar11 + 2;
                      pbVar37 = pbVar11 + 3;
                      pbVar3 = pbVar11 + 1;
                      if ((int)uVar23 < 1) {
                        uVar35 = 0xff000000;
                        pbVar3 = pbVar11;
                      }
                      else {
                        uVar23 = iVar32 - (int)pbVar3;
                        *(byte **)(param_2 + 0xc) = pbVar3;
                        uVar35 = (uint)*pbVar11;
                        if ((int)uVar23 < 1) {
                          uVar35 = uVar35 << 0x10 | 0xff000000;
                        }
                        else {
                          *(byte **)(param_2 + 0xc) = pbVar17;
                          uVar23 = iVar32 - (int)pbVar17;
                          bVar34 = pbVar11[1];
                          if ((int)uVar23 < 1) {
                            uVar35 = (uint)bVar34 << 8 | uVar35 << 0x10 | 0xff000000;
                            pbVar3 = pbVar17;
                          }
                          else {
                            *(byte **)(param_2 + 0xc) = pbVar37;
                            uVar23 = iVar32 - (int)pbVar37;
                            uVar35 = (uint)pbVar11[2] | uVar35 << 0x10 | (uint)bVar34 << 8 |
                                     0xff000000;
                            pbVar3 = pbVar37;
                          }
                        }
                      }
                      unaff_r5 = unaff_r5 + 1;
                      *unaff_r5 = uVar35;
                      pbVar11 = pbVar3;
                    } while (puVar10 != unaff_r5);
                    uVar35 = uVar13;
                    if (uVar13 != 0x100) goto LAB_002bce1e;
                  }
                  if (uVar23 < 5) {
                    puVar10 = (uint *)(pbVar3 + uVar23);
                  }
                  else {
                    puVar10 = (uint *)(pbVar3 + 4);
                  }
                  *(uint **)(param_2 + 0xc) = puVar10;
                  *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 8;
                  goto LAB_002bca22;
                }
              }
              goto LAB_002bca8a;
            }
            uVar35 = *(uint *)(param_2 + 0x3c);
            if (-1 < (int)(uVar35 << 0x1d)) {
              av_log(param_1,0x10,"IEND without all image\n");
              uVar35 = *(uint *)(param_2 + 0x3c);
            }
            if ((uVar35 & 6) == 0) goto LAB_002bd2d2;
            iVar21 = *(int *)(param_2 + 0xc);
            uVar35 = *(int *)(param_2 + 0x10) - iVar21;
            if (uVar35 < 5) {
              iVar21 = iVar21 + uVar35;
            }
            else {
              iVar21 = iVar21 + 4;
            }
            *(int *)(param_2 + 0xc) = iVar21;
            goto LAB_002bcd0c;
          }
          if (uVar33 != 0x52444849) goto LAB_002bca8a;
          if (unaff_r5 != (uint *)0xd) goto LAB_002bd2d2;
          if ((*(uint *)(param_2 + 0x3c) & 2) != 0) {
            av_log(param_1,0x10,"IHDR after IDAT\n");
            goto LAB_002bd2d2;
          }
          puVar14 = *(uint **)(param_2 + 0xc);
          puVar10 = (uint *)0x0;
          if (*(int *)(param_2 + 0x10) - (int)puVar14 < 4) {
            *(undefined4 *)(param_2 + 0x48) = 0;
            *(undefined4 *)(param_2 + 0x40) = 0;
            uVar35 = 0;
            puVar14 = puVar10;
          }
          else {
            *(uint **)(param_2 + 0xc) = puVar14 + 1;
            puVar24 = (uint *)(*(int *)(param_2 + 0x10) - (int)(puVar14 + 1));
            uVar35 = *puVar14;
            puVar25 = puVar24;
            if (3 < (int)puVar24) {
              puVar25 = puVar14 + 2;
            }
            uVar35 = uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
                     uVar35 >> 0x18;
            if ((int)puVar24 < 4) {
              puVar14 = puVar10;
            }
            else {
              *(uint **)(param_2 + 0xc) = puVar25;
            }
            *(uint *)(param_2 + 0x48) = uVar35;
            *(uint *)(param_2 + 0x40) = uVar35;
            if (3 < (int)puVar24) {
              uVar13 = puVar14[1];
              puVar10 = (uint *)(uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                 (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18);
              puVar14 = puVar10;
            }
          }
          *(uint **)(param_2 + 0x4c) = puVar10;
          *(uint **)(param_2 + 0x44) = puVar10;
          iVar21 = av_image_check_size(uVar35,puVar14,0,param_1);
          if (iVar21 != 0) {
            *(undefined4 *)(param_2 + 0x40) = 0;
            *(undefined4 *)(param_2 + 0x44) = 0;
            av_log(param_1,0x10,"Invalid image size\n");
            goto LAB_002bd2d2;
          }
          pbVar3 = *(byte **)(param_2 + 0xc);
          iVar32 = *(int *)(param_2 + 0x10);
          uVar13 = iVar32 - (int)pbVar3;
          uVar35 = 0;
          if ((int)uVar13 < 1) {
            *(undefined4 *)(param_2 + 0x5c) = 0;
            uVar23 = 0;
            pbVar11 = pbVar3;
LAB_002bd648:
            uVar33 = 0;
            *(undefined4 *)(param_2 + 0x60) = 0;
LAB_002bd64e:
            unaff_r5 = (uint *)0x0;
            *(undefined4 *)(param_2 + 100) = 0;
LAB_002bd654:
            uVar36 = 0;
            *(undefined4 *)(param_2 + 0x6c) = 0;
          }
          else {
            pbVar11 = pbVar3 + 1;
            *(byte **)(param_2 + 0xc) = pbVar11;
            uVar13 = iVar32 - (int)pbVar11;
            uVar23 = (uint)*pbVar3;
            *(uint *)(param_2 + 0x5c) = uVar23;
            if ((int)uVar13 < 1) goto LAB_002bd648;
            pbVar11 = pbVar3 + 2;
            *(byte **)(param_2 + 0xc) = pbVar11;
            uVar13 = iVar32 - (int)pbVar11;
            uVar33 = (uint)pbVar3[1];
            *(uint *)(param_2 + 0x60) = uVar33;
            if ((int)uVar13 < 1) goto LAB_002bd64e;
            pbVar11 = pbVar3 + 3;
            *(byte **)(param_2 + 0xc) = pbVar11;
            uVar13 = iVar32 - (int)pbVar11;
            unaff_r5 = (uint *)(uint)pbVar3[2];
            *(uint **)(param_2 + 100) = unaff_r5;
            if ((int)uVar13 < 1) goto LAB_002bd654;
            pbVar11 = pbVar3 + 4;
            *(byte **)(param_2 + 0xc) = pbVar11;
            uVar13 = iVar32 - (int)pbVar11;
            uVar36 = (uint)pbVar3[3];
            if (0 < (int)uVar13) {
              pbVar11 = pbVar3 + 5;
              *(byte **)(param_2 + 0xc) = pbVar11;
            }
            *(uint *)(param_2 + 0x6c) = uVar36;
            if (0 < (int)uVar13) {
              uVar13 = iVar32 - (int)pbVar11;
              uVar35 = (uint)pbVar3[4];
            }
          }
          if (uVar13 < 5) {
            puVar10 = (uint *)(pbVar11 + uVar13);
          }
          else {
            puVar10 = (uint *)(pbVar11 + 4);
          }
          uVar13 = *(uint *)(param_1 + 0x2b0);
          *(uint **)(param_2 + 0xc) = puVar10;
          *(uint *)(param_2 + 0x68) = uVar35;
          *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 1;
          if ((uVar13 & 1) != 0) {
            av_log(param_1,0x30,
                   "width=%d height=%d depth=%d color_type=%d compression_type=%d filter_type=%d interlace_type=%d\n"
                   ,*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),uVar23,uVar33,
                   unaff_r5,uVar36,uVar35);
            puVar10 = *(uint **)(param_2 + 0xc);
            iVar32 = *(int *)(param_2 + 0x10);
          }
        }
        else {
          if (uVar33 != 0x73594870) {
            if (0x73594870 < uVar33) {
              if (uVar33 == 0x74584574) {
                iVar21 = FUN_002bc2c4(*(undefined4 *)(param_2 + 0xc),unaff_r5,0,local_2c);
                if (iVar21 < 0) {
                  av_log(param_1,0x18,"Broken tEXt chunk\n");
                }
              }
              else {
                if (uVar33 != 0x7458547a) goto LAB_002bca8a;
                iVar21 = FUN_002bc2c4(*(undefined4 *)(param_2 + 0xc),unaff_r5,1,local_2c);
                if (iVar21 < 0) {
                  av_log(param_1,0x18,"Broken zTXt chunk\n");
                }
              }
              puVar10 = unaff_r5 + 1;
              iVar32 = *(int *)(param_2 + 0x10);
              puVar14 = (uint *)(iVar32 - *(int *)(param_2 + 0xc));
              if (puVar14 < puVar10) {
                puVar10 = puVar14;
              }
              puVar10 = (uint *)(*(int *)(param_2 + 0xc) + (int)puVar10);
              *(uint **)(param_2 + 0xc) = puVar10;
              goto LAB_002bca22;
            }
            if (uVar33 != 0x54414449) {
              if ((uVar33 != 0x54416466) || (*(int *)(param_1 + 0x30) != 0x41504e47))
              goto LAB_002bca8a;
              if (!bVar46) goto LAB_002bd2d2;
              unaff_r5 = unaff_r5 + -1;
              if (3 < *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc)) {
                *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 4;
              }
LAB_002bcad0:
              uVar13 = *(uint *)(param_2 + 0x3c);
              uVar35 = uVar13 & 1;
              if (uVar35 == 0) {
                av_log(param_1,0x10,"IDAT without IHDR\n");
                goto LAB_002bd2d2;
              }
              if (-1 < (int)(uVar13 << 0x1e)) {
                uVar27 = *(undefined4 *)(param_2 + 0x44);
                uVar5 = *(undefined4 *)(param_2 + 0x60);
                *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x40);
                *(undefined4 *)(param_1 + 0x7c) = uVar27;
                iVar21 = FUN_002bbfd0(uVar5);
                iVar22 = *(int *)(param_2 + 0x5c);
                iVar32 = iVar22 * iVar21;
                *(int *)(param_2 + 0x70) = iVar21;
                *(int *)(param_2 + 0x74) = iVar32;
                *(int *)(param_2 + 0x78) = iVar32 + 7 >> 3;
                *(int *)(param_2 + 0x4ac) = *(int *)(param_2 + 0x48) * iVar32 + 7 >> 3;
                if ((iVar22 - 2U & 0xfffffffd) == 0) {
                  iVar21 = *(int *)(param_2 + 0x60);
                  if (iVar21 == 2) {
LAB_002bd792:
                    *(undefined4 *)(param_1 + 0x8c) = 2;
                    goto LAB_002bd798;
                  }
                  if (iVar21 == 6) {
LAB_002bd8c6:
                    *(undefined4 *)(param_1 + 0x8c) = 0x1c;
                    goto LAB_002bd798;
                  }
                  if (iVar21 == 0) {
LAB_002bd87c:
                    *(undefined4 *)(param_1 + 0x8c) = 8;
                    goto LAB_002bd798;
                  }
                  if (iVar22 == 0x10) goto LAB_002bda60;
LAB_002bd258:
                  if ((iVar32 - 4U & 0xfffffffb) == 0 || (iVar32 == 1 || iVar32 == 2)) {
                    iVar21 = *(int *)(param_2 + 0x60);
LAB_002bd26c:
                    if (iVar21 != 3) goto LAB_002bd27a;
                    *(undefined4 *)(param_1 + 0x8c) = 0xb;
                  }
                  else {
LAB_002bd27a:
                    if (iVar22 == 1) {
                      if (iVar32 != 1) goto LAB_002bda96;
                      *(undefined4 *)(param_1 + 0x8c) = 10;
                    }
                    else {
                      if (iVar22 != 8) {
                        if (iVar22 == 0x10) {
                          iVar21 = *(int *)(param_2 + 0x60);
                          goto LAB_002bda82;
                        }
LAB_002bda96:
                        iVar21 = *(int *)(param_2 + 0x60);
                        goto LAB_002bd296;
                      }
                      iVar21 = *(int *)(param_2 + 0x60);
                      if (iVar21 != 4) goto LAB_002bd296;
                      *(undefined4 *)(param_1 + 0x8c) = 0x42;
                    }
                  }
                }
                else {
                  if (iVar22 == 8) {
                    iVar21 = *(int *)(param_2 + 0x60);
                    if (iVar21 == 2) goto LAB_002bd792;
                    if (iVar21 == 6) goto LAB_002bd8c6;
                    if (iVar21 == 0) goto LAB_002bd87c;
                    goto LAB_002bd258;
                  }
                  if (iVar22 != 0x10) goto LAB_002bd258;
                  iVar21 = *(int *)(param_2 + 0x60);
                  if (iVar21 == 0) {
                    *(undefined4 *)(param_1 + 0x8c) = 0x1f;
                    goto LAB_002bd798;
                  }
                  if (iVar21 == 2) {
                    *(undefined4 *)(param_1 + 0x8c) = 0x29;
                    goto LAB_002bd798;
                  }
LAB_002bda60:
                  if (iVar21 == 6) {
                    *(undefined4 *)(param_1 + 0x8c) = 0x123;
                    goto LAB_002bd798;
                  }
                  if ((iVar32 - 4U & 0xfffffffb) == 0 || (iVar32 == 1 || iVar32 == 2))
                  goto LAB_002bd26c;
LAB_002bda82:
                  if (iVar21 != 4) {
                    iVar22 = 0x10;
LAB_002bd296:
                    av_log(param_1,0x10,"unsupported bit depth %d and color type %d\n",iVar22,iVar21
                          );
                    goto LAB_002bd2d2;
                  }
                  *(undefined4 *)(param_1 + 0x8c) = 0x79;
                }
LAB_002bd798:
                iVar21 = FUN_002c2c7c(param_1,param_2 + 0x30,1);
                if (iVar21 < 0) goto LAB_002bd2d2;
                FUN_002c2438(param_1);
                bVar45 = *(int *)(param_2 + 0x68) != 0;
                param_3[0x16] = 1;
                param_3[0x15] = 1;
                param_3[0x4a] = (uint)bVar45;
                if (bVar45) {
                  *(undefined4 *)(param_2 + 0x4a4) = 0;
                  iVar21 = FUN_002bbfec(0,*(undefined4 *)(param_2 + 0x74),
                                        *(undefined4 *)(param_2 + 0x48));
                  *(int *)(param_2 + 0x4b0) = iVar21;
                  *(int *)(param_2 + 0x4a8) = iVar21 + 1;
                }
                else {
                  *(int *)(param_2 + 0x4a8) = *(int *)(param_2 + 0x4ac) + 1;
                }
                iVar21 = param_3[8];
                iVar32 = *(int *)(param_1 + 0x8c);
                *(int *)(param_2 + 0x80) = *param_3;
                *(int *)(param_2 + 0x84) = iVar21;
                if (iVar32 == 0xb) {
                  memcpy((void *)param_3[1],(void *)(param_2 + 0x88),0x400);
                }
                av_fast_padded_mallocz
                          (param_2 + 0x48c,param_2 + 0x490,*(undefined4 *)(param_2 + 0x4ac));
                if ((*(int *)(param_2 + 0x48c) == 0) ||
                   (((*(int *)(param_2 + 0x68) != 0 || (*(int *)(param_2 + 0x60) == 6)) &&
                    (av_fast_padded_malloc
                               (param_2 + 0x494,param_2 + 0x498,*(undefined4 *)(param_2 + 0x4ac)),
                    *(int *)(param_2 + 0x494) == 0)))) goto LAB_002bd2d2;
                av_fast_padded_malloc
                          (param_2 + 0x49c,param_2 + 0x4a0,*(int *)(param_2 + 0x4ac) + 0x10);
                if (*(int *)(param_2 + 0x49c) == 0) goto LAB_002bd2d2;
                iVar21 = *(int *)(param_2 + 0x49c) + 0xf;
                uVar13 = *(uint *)(param_2 + 0x3c);
                *(int *)(param_2 + 0x488) = iVar21;
                *(int *)(param_2 + 0x4c4) = iVar21;
                *(undefined4 *)(param_2 + 0x4c8) = *(undefined4 *)(param_2 + 0x4a8);
              }
              iVar32 = *(int *)(param_2 + 0x10);
              iVar21 = *(int *)(param_2 + 0xc);
              *(uint *)(param_2 + 0x3c) = uVar13 | 2;
              *(int *)(param_2 + 0x4b8) = iVar21;
              if ((uint *)(iVar32 - iVar21) <= unaff_r5) {
                unaff_r5 = (uint *)(iVar32 - iVar21);
              }
              pbVar3 = (byte *)(iVar21 + (int)unaff_r5);
              *(uint **)(param_2 + 0x4bc) = unaff_r5;
              *(byte **)(param_2 + 0xc) = pbVar3;
              if (unaff_r5 != (uint *)0x0) {
                do {
                  uVar13 = inflate(param_2 + 0x4b8,1);
                  if (1 < uVar13) {
                    av_log(*(undefined4 *)(param_2 + 8),0x10,"inflate returned error %d\n",uVar13);
                    goto LAB_002bd2d2;
                  }
                  if (*(int *)(param_2 + 0x4c8) == 0) {
                    if ((*(uint *)(param_2 + 0x3c) & 4) == 0) {
                      if (*(int *)(param_2 + 0x68) != 0) {
                        uVar23 = *(uint *)(param_2 + 0x4b4);
                        local_74 = 0;
                        do {
                          uVar33 = uVar23 & 7;
                          iVar21 = *(int *)(param_2 + 0x4a4);
                          iVar32 = *(int *)(param_2 + 0x80);
                          iVar39 = *(int *)(param_2 + 0x84);
                          iVar40 = *(int *)(param_2 + 0x50);
                          unaff_r5 = *(uint **)(param_2 + 0x54);
                          iVar22 = *(int *)(param_2 + 0x78);
                          if ((int)(((uint)(byte)(&DAT_004e9ac4)[iVar21] << uVar33) << 0x18) < 0) {
                            if (local_74 != 0) goto LAB_002bcb50;
                            FUN_002bc4d4(param_2,param_2 + 4,*(undefined4 *)(param_2 + 0x494),
                                         **(undefined1 **)(param_2 + 0x488),
                                         *(undefined1 **)(param_2 + 0x488) + 1,
                                         *(undefined4 *)(param_2 + 0x48c),
                                         *(undefined4 *)(param_2 + 0x4b0),iVar22);
                            uVar5 = *(undefined4 *)(param_2 + 0x48c);
                            *(undefined4 *)(param_2 + 0x48c) = *(undefined4 *)(param_2 + 0x494);
                            uVar36 = *(uint *)(param_2 + 0x4b4);
                            uVar27 = *(undefined4 *)(param_2 + 0x490);
                            *(undefined4 *)(param_2 + 0x490) = *(undefined4 *)(param_2 + 0x498);
                            iVar21 = *(int *)(param_2 + 0x4a4);
                            *(undefined4 *)(param_2 + 0x494) = uVar5;
                            uVar33 = uVar36 & 7;
                            *(undefined4 *)(param_2 + 0x498) = uVar27;
                            local_74 = uVar35;
                          }
                          else {
                            uVar36 = uVar23;
                          }
                          if ((int)(((uint)(byte)(&DAT_004e9cec)[iVar21] << uVar33) << 0x18) < 0) {
                            pbVar3 = (byte *)((int)unaff_r5 + uVar23);
                            iVar18 = *(int *)(param_2 + 0x74);
                            __src = *(void **)(param_2 + 0x48c);
                            uVar33 = (uint)(byte)(&DAT_004e9cf4)[iVar21];
                            unaff_r5 = (uint *)(uint)(byte)(&DAT_004e9cfc)[iVar21];
                            __dest = (void *)(iVar39 * (int)pbVar3 + iVar22 * iVar40 + iVar32);
                            uVar23 = *(uint *)(param_2 + 0x48);
                            if (iVar18 == 2) {
                              if (0 < (int)uVar23) {
                                uVar38 = 0;
                                uVar36 = uVar38;
                                do {
                                  uVar16 = uVar38 & 7;
                                  uVar2 = uVar38 & 3;
                                  iVar21 = (int)uVar38 >> 2;
                                  uVar38 = uVar38 + 1;
                                  if (((int)unaff_r5 << uVar16 & 0x80U) != 0) {
                                    *(byte *)((int)__dest + iVar21) =
                                         (byte)(((int)(uint)*(byte *)((int)__src +
                                                                     ((int)uVar36 >> 2)) >>
                                                 ((~uVar36 & 3) << 1) & 3U) <<
                                               (uVar2 * -2 + 6 & 0xff)) |
                                         *(byte *)((int)__dest + iVar21) &
                                         (byte)(0xff3f >> uVar2 * 2);
                                  }
                                  if ((int)((uVar33 << uVar16) << 0x18) < 0) {
                                    uVar36 = uVar36 + 1;
                                  }
                                } while (uVar23 != uVar38);
                                uVar36 = *(uint *)(param_2 + 0x4b4);
                              }
                            }
                            else if (iVar18 == 4) {
                              if (0 < (int)uVar23) {
                                uVar38 = 0;
                                uVar36 = 0;
                                do {
                                  uVar2 = uVar36 & 7;
                                  uVar16 = uVar36 & 1;
                                  iVar21 = (int)uVar36 >> 1;
                                  uVar36 = uVar36 + 1;
                                  if (((int)unaff_r5 << uVar2 & 0x80U) != 0) {
                                    uVar42 = (uint)*(byte *)((int)__src + ((int)uVar38 >> 1));
                                    if ((uVar38 & 1) == 0) {
                                      uVar42 = (int)uVar42 >> 4;
                                    }
                                    *(byte *)((int)__dest + iVar21) =
                                         (byte)((uVar42 & 0xf) << (uVar16 * -4 + 4 & 0xff)) |
                                         *(byte *)((int)__dest + iVar21) &
                                         (byte)(0xff0f >> uVar16 * 4);
                                  }
                                  if ((int)((uVar33 << uVar2) << 0x18) < 0) {
                                    uVar38 = uVar38 + 1;
                                  }
                                } while (uVar23 != uVar36);
                                uVar36 = *(uint *)(param_2 + 0x4b4);
                              }
                            }
                            else if (iVar18 == 1) {
                              if (0 < (int)uVar23) {
                                uVar38 = 0;
                                uVar36 = 0;
                                do {
                                  uVar2 = uVar36 & 7;
                                  iVar21 = (int)uVar36 >> 3;
                                  uVar36 = uVar36 + 1;
                                  if (((int)unaff_r5 << uVar2 & 0x80U) != 0) {
                                    *(byte *)((int)__dest + iVar21) =
                                         (byte)(((int)(uint)*(byte *)((int)__src +
                                                                     ((int)uVar38 >> 3)) >>
                                                 (~uVar38 & 7) & 1U) << (7 - uVar2 & 0xff)) |
                                         *(byte *)((int)__dest + iVar21) & (byte)(0xff7f >> uVar2);
                                  }
                                  if ((int)((uVar33 << uVar2) << 0x18) < 0) {
                                    uVar38 = uVar38 + 1;
                                  }
                                } while (uVar23 != uVar36);
                                uVar36 = *(uint *)(param_2 + 0x4b4);
                              }
                            }
                            else {
                              __n = iVar18 >> 3;
                              if (0 < (int)uVar23) {
                                uVar36 = 0;
                                do {
                                  uVar38 = uVar36 & 7;
                                  uVar36 = uVar36 + 1;
                                  if (((int)unaff_r5 << uVar38) << 0x18 < 0) {
                                    __dest = memcpy(__dest,__src,__n);
                                  }
                                  __dest = (void *)((int)__dest + __n);
                                  if ((int)((uVar33 << uVar38) << 0x18) < 0) {
                                    __src = (void *)((int)__src + __n);
                                  }
                                } while (uVar23 != uVar36);
                                uVar36 = *(uint *)(param_2 + 0x4b4);
                              }
                            }
                          }
                          uVar23 = uVar36 + 1;
                          *(uint *)(param_2 + 0x4b4) = uVar23;
                          if (uVar23 == *(uint *)(param_2 + 0x4c)) {
                            memset(*(void **)(param_2 + 0x48c),0,*(size_t *)(param_2 + 0x4ac));
                            do {
                              iVar21 = *(int *)(param_2 + 0x4a4) + 1;
                              if (*(int *)(param_2 + 0x4a4) == 6) {
                                *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 4;
                                goto LAB_002bcb50;
                              }
                              *(int *)(param_2 + 0x4a4) = iVar21;
                              *(undefined4 *)(param_2 + 0x4b4) = 0;
                              iVar21 = FUN_002bbfec(iVar21,*(undefined4 *)(param_2 + 0x74),
                                                    *(undefined4 *)(param_2 + 0x48));
                              *(int *)(param_2 + 0x4b0) = iVar21;
                              *(int *)(param_2 + 0x4a8) = iVar21 + 1;
                            } while (iVar21 == 0);
                            uVar23 = *(uint *)(param_2 + 0x4b4);
                          }
                        } while( true );
                      }
                      pcVar28 = (char *)(*(int *)(param_2 + 0x80) +
                                        *(int *)(param_2 + 0x84) *
                                        (*(int *)(param_2 + 0x54) + *(int *)(param_2 + 0x4b4)) +
                                        *(int *)(param_2 + 0x50) * *(int *)(param_2 + 0x78));
                      iVar21 = (int)pcVar28 - *(int *)(param_2 + 0x84);
                      if (*(int *)(param_2 + 0x4b4) == 0) {
                        iVar21 = *(int *)(param_2 + 0x48c);
                      }
                      FUN_002bc4d4(param_2,param_2 + 4,pcVar28,**(undefined1 **)(param_2 + 0x488),
                                   *(undefined1 **)(param_2 + 0x488) + 1,iVar21,
                                   *(undefined4 *)(param_2 + 0x4ac),*(int *)(param_2 + 0x78));
                      iVar21 = *(int *)(param_2 + 0x4b4);
                      if ((*(int *)(param_2 + 0x6c) == 0x40) && (0 < iVar21)) {
                        if (*(int *)(param_2 + 0x5c) == 0x10) {
                          iVar32 = *(int *)(param_2 + 0x4ac);
                          iVar22 = *(int *)(param_2 + 0x60);
                          iVar39 = *(int *)(param_2 + 0x84);
                          if (1 < iVar32) {
                            iVar40 = 0;
                            do {
                              sVar1 = *(short *)(pcVar28 + iVar40 * 2 + (2 - iVar39));
                              *(short *)(pcVar28 + (iVar40 * 2 - iVar39)) =
                                   *(short *)(pcVar28 + (iVar40 * 2 - iVar39)) + sVar1;
                              *(short *)(pcVar28 + iVar40 * 2 + (4 - iVar39)) =
                                   sVar1 + *(short *)(pcVar28 + iVar40 * 2 + (4 - iVar39));
                              iVar40 = iVar40 + (iVar22 == 6) + 3;
                            } while (iVar40 < iVar32 / 2);
                          }
                        }
                        else {
                          iVar32 = *(int *)(param_2 + 0x4ac);
                          pcVar12 = pcVar28 + -*(int *)(param_2 + 0x84);
                          if (0 < iVar32) {
                            iVar22 = (*(int *)(param_2 + 0x60) == 6) + 3;
                            iVar21 = 0;
                            do {
                              iVar21 = iVar21 + iVar22;
                              *pcVar12 = *pcVar12 + pcVar12[1];
                              pcVar12[2] = pcVar12[1] + pcVar12[2];
                              pcVar12 = pcVar12 + iVar22;
                            } while (iVar21 < iVar32);
                            iVar21 = *(int *)(param_2 + 0x4b4);
                          }
                        }
                      }
                      *(int *)(param_2 + 0x4b4) = iVar21 + 1;
                      unaff_r5 = (uint *)0x0;
                      if ((iVar21 + 1 == *(int *)(param_2 + 0x4c)) &&
                         (*(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 4,
                         *(int *)(param_2 + 0x6c) == 0x40)) {
                        if (*(int *)(param_2 + 0x5c) == 0x10) {
                          iVar21 = *(int *)(param_2 + 0x4ac);
                          iVar32 = *(int *)(param_2 + 0x60);
                          if (1 < iVar21) {
                            unaff_r5 = (uint *)0x0;
                            do {
                              sVar1 = *(short *)(pcVar28 + (int)unaff_r5 * 2 + 2);
                              *(short *)(pcVar28 + (int)unaff_r5 * 2) =
                                   *(short *)(pcVar28 + (int)unaff_r5 * 2) + sVar1;
                              *(short *)(pcVar28 + (int)unaff_r5 * 2 + 4) =
                                   sVar1 + *(short *)(pcVar28 + (int)unaff_r5 * 2 + 4);
                              unaff_r5 = (uint *)((int)unaff_r5 + (iVar32 == 6) + 3);
                            } while ((int)unaff_r5 < iVar21 / 2);
                          }
                        }
                        else {
                          iVar21 = *(int *)(param_2 + 0x4ac);
                          if (0 < iVar21) {
                            iVar32 = (*(int *)(param_2 + 0x60) == 6) + 3;
                            unaff_r5 = (uint *)0x0;
                            do {
                              unaff_r5 = (uint *)((int)unaff_r5 + iVar32);
                              *pcVar28 = *pcVar28 + pcVar28[1];
                              pcVar28[2] = pcVar28[1] + pcVar28[2];
                              pcVar28 = pcVar28 + iVar32;
                            } while ((int)unaff_r5 < iVar21);
                          }
                        }
                      }
                    }
LAB_002bcb50:
                    *(undefined4 *)(param_2 + 0x4c8) = *(undefined4 *)(param_2 + 0x4a8);
                    *(undefined4 *)(param_2 + 0x4c4) = *(undefined4 *)(param_2 + 0x488);
                  }
                  if (uVar13 == 1) {
                    if (*(int *)(param_2 + 0x4bc) != 0) {
                      av_log(0,0x18,"%d undecompressed bytes left in buffer\n");
                    }
                    break;
                  }
                } while (*(int *)(param_2 + 0x4bc) != 0);
                pbVar3 = *(byte **)(param_2 + 0xc);
                iVar32 = *(int *)(param_2 + 0x10);
              }
              if ((uint)(iVar32 - (int)pbVar3) < 5) {
                puVar10 = (uint *)(pbVar3 + (iVar32 - (int)pbVar3));
              }
              else {
                puVar10 = (uint *)(pbVar3 + 4);
              }
              *(uint **)(param_2 + 0xc) = puVar10;
              goto LAB_002bca22;
            }
            if ((*(int *)(param_1 + 0x30) != 0x41504e47) || (bVar46)) goto LAB_002bcad0;
            goto LAB_002bca8a;
          }
          if ((*(uint *)(param_2 + 0x3c) & 2) != 0) {
            av_log(param_1,0x10,"pHYs after IDAT\n");
            goto LAB_002bd2d2;
          }
          puVar10 = *(uint **)(param_2 + 0xc);
          iVar32 = *(int *)(param_2 + 0x10);
          uVar35 = iVar32 - (int)puVar10;
          if ((int)uVar35 < 4) {
            *(undefined4 *)(param_1 + 0xe0) = 0;
            *(undefined4 *)(param_1 + 0xe4) = 0;
          }
          else {
            puVar14 = puVar10 + 1;
            *(uint **)(param_2 + 0xc) = puVar14;
            uVar35 = iVar32 - (int)puVar14;
            uVar13 = *puVar10;
            uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18;
            *(uint *)(param_1 + 0xe0) = uVar13;
            if ((int)uVar35 < 4) {
              *(undefined4 *)(param_1 + 0xe4) = 0;
              puVar10 = puVar14;
            }
            else {
              puVar14 = puVar10 + 2;
              *(uint **)(param_2 + 0xc) = puVar14;
              uVar23 = puVar10[1];
              uVar35 = iVar32 - (int)puVar14;
              uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                       | uVar23 >> 0x18;
              *(uint *)(param_1 + 0xe4) = uVar23;
              uVar13 = uVar23 | uVar13;
              puVar10 = puVar14;
            }
            if ((int)uVar13 < 0) {
              *(undefined4 *)(param_1 + 0xe0) = 0;
              *(undefined4 *)(param_1 + 0xe4) = 1;
            }
          }
          if (uVar35 < 2) {
            iVar21 = (int)puVar10 + uVar35;
          }
          else {
            iVar21 = (int)puVar10 + 1;
          }
          if ((uint)(iVar32 - iVar21) < 5) {
            puVar10 = (uint *)(iVar21 + (iVar32 - iVar21));
          }
          else {
            puVar10 = (uint *)(iVar21 + 4);
          }
          *(uint **)(param_2 + 0xc) = puVar10;
          unaff_r5 = (uint *)0x0;
        }
      }
    }
LAB_002bca22:
    iVar21 = iVar32 - (int)puVar10;
    if (iVar21 == 0) goto LAB_002bca2c;
    goto LAB_002bc996;
  }
  local_48 = 0xbebbb1b7;
LAB_002bca2c:
  if (*(int *)(param_1 + 0x30) == 0x41504e47) {
    unaff_r5 = *(uint **)(param_2 + 0x3c);
    if (((uint)unaff_r5 & 2) == 0) {
      return 0;
    }
  }
  else {
    av_log(param_1,0x10,"%d bytes left\n",0);
    if ((-1 < *(int *)(param_2 + 0x3c) << 0x1d) || (0 < *(int *)(param_1 + 0x2a8)))
    goto LAB_002bd2d2;
  }
LAB_002bcd0c:
  iVar21 = *(int *)(param_2 + 0x74);
  if (iVar21 < 5) {
    if (iVar21 == 1) {
      if ((*(int *)(param_2 + 0x60) == 3) &&
         (pbVar3 = (byte *)*param_3, 0 < *(int *)(param_2 + 0x44))) {
        iVar21 = 0;
        do {
          pbVar17 = *(byte **)(param_2 + 0x40);
          uVar35 = (uint)pbVar17 & 7;
          pbVar11 = (byte *)((uint)(pbVar17 + 7) & (int)pbVar17 >> 0x20);
          if (pbVar17 < (byte *)0xfffffff9) {
            pbVar11 = pbVar17;
          }
          bVar46 = uVar35 == 7;
          iVar32 = (int)pbVar11 >> 3;
          pbVar11 = pbVar17;
          if (bVar46) {
            uVar35 = (pbVar3[iVar32] & 3) >> 1;
            pbVar11 = pbVar3 + iVar32 * 8;
          }
          if (bVar46) {
            pbVar11[6] = (byte)uVar35;
            pbVar11 = *(byte **)(param_2 + 0x40);
            uVar35 = (uint)pbVar11 & 7;
          }
          if (5 < uVar35) {
            pbVar3[iVar32 * 8 + 5] = (byte)((pbVar3[iVar32] & 7) >> 2);
            pbVar11 = *(byte **)(param_2 + 0x40);
            uVar35 = (uint)pbVar11 & 7;
          }
          if (4 < uVar35) {
            pbVar3[iVar32 * 8 + 4] = (byte)((pbVar3[iVar32] & 0xf) >> 3);
            pbVar11 = *(byte **)(param_2 + 0x40);
          }
          if ((int)pbVar11 << 0x1d < 0) {
            pbVar3[iVar32 * 8 + 3] = (byte)((pbVar3[iVar32] & 0x1f) >> 4);
            pbVar11 = *(byte **)(param_2 + 0x40);
          }
          if (2 < ((uint)pbVar11 & 7)) {
            pbVar3[iVar32 * 8 + 2] = (byte)((pbVar3[iVar32] & 0x3f) >> 5);
            pbVar11 = *(byte **)(param_2 + 0x40);
          }
          if (((uint)pbVar11 & 6) != 0) {
            pbVar3[iVar32 * 8 + 1] = (byte)((pbVar3[iVar32] & 0x7f) >> 6);
            pbVar11 = *(byte **)(param_2 + 0x40);
          }
          if (((uint)pbVar11 & 7) != 0) {
            pbVar3[iVar32 * 8] = (byte)((int)(uint)pbVar3[iVar32] >> 7);
          }
          if (7 < (int)pbVar17) {
            pbVar11 = pbVar3 + iVar32;
            pbVar17 = pbVar3 + iVar32 * 8;
            do {
              pbVar11 = pbVar11 + -1;
              pbVar17[-1] = *pbVar11 & 1;
              pbVar17[-2] = (byte)((*pbVar11 & 3) >> 1);
              pbVar17[-3] = (byte)((*pbVar11 & 7) >> 2);
              pbVar17[-4] = (byte)((*pbVar11 & 0xf) >> 3);
              pbVar17[-5] = (byte)((*pbVar11 & 0x1f) >> 4);
              pbVar17[-6] = (byte)((*pbVar11 & 0x3f) >> 5);
              pbVar17[-7] = (byte)((*pbVar11 & 0x7f) >> 6);
              pbVar17 = pbVar17 + -8;
              *pbVar17 = *pbVar11 >> 7;
            } while (pbVar11 != pbVar3);
          }
          iVar21 = iVar21 + 1;
          pbVar3 = pbVar3 + *(int *)(param_2 + 0x84);
        } while (iVar21 < *(int *)(param_2 + 0x44));
      }
    }
    else if (iVar21 == 2) {
      pbVar3 = (byte *)*param_3;
      if (0 < *(int *)(param_2 + 0x44)) {
        iVar21 = 0;
        do {
          bVar34 = (byte)unaff_r5;
          pbVar17 = *(byte **)(param_2 + 0x40);
          pbVar11 = (byte *)((uint)(pbVar17 + 3) & (int)pbVar17 >> 0x20);
          if (pbVar17 < (byte *)0xfffffffd) {
            pbVar11 = pbVar17;
          }
          uVar35 = (uint)pbVar17 & 3;
          iVar32 = (int)pbVar11 >> 2;
          if (*(int *)(param_2 + 0x60) == 3) {
            pbVar11 = pbVar17;
            if (uVar35 == 3) {
              bVar34 = (byte)((pbVar3[iVar32] & 0xf) >> 2);
              pbVar11 = pbVar3 + iVar32 * 4;
            }
            if (uVar35 == 3) {
              pbVar11[2] = bVar34;
              pbVar11 = *(byte **)(param_2 + 0x40);
            }
            unaff_r5 = (uint *)((int)pbVar11 << 0x1e);
            if ((int)unaff_r5 < 0) {
              unaff_r5 = (uint *)((pbVar3[iVar32] & 0x3f) >> 4);
              pbVar3[iVar32 * 4 + 1] = (byte)unaff_r5;
              pbVar11 = *(byte **)(param_2 + 0x40);
            }
            if (((uint)pbVar11 & 3) != 0) {
              pbVar3[iVar32 * 4] = pbVar3[iVar32] >> 6;
            }
            if (3 < (int)pbVar17) {
              pbVar11 = pbVar3 + iVar32;
              pbVar17 = pbVar3 + iVar32 * 4;
              do {
                pbVar11 = pbVar11 + -1;
                pbVar17[-1] = *pbVar11 & 3;
                pbVar17[-2] = (byte)((*pbVar11 & 0xf) >> 2);
                pbVar17[-3] = (byte)((*pbVar11 & 0x3f) >> 4);
                pbVar17 = pbVar17 + -4;
                *pbVar17 = *pbVar11 >> 6;
              } while (pbVar11 != pbVar3);
            }
          }
          else {
            if (uVar35 == 3) {
              unaff_r5 = (uint *)(pbVar3 + iVar32 * 4);
              *(byte *)((int)unaff_r5 + 2) =
                   ((char)((pbVar3[iVar32] & 0xf) >> 2) + (pbVar3[iVar32] & 0xc)) * '\x11';
              pbVar11 = *(byte **)(param_2 + 0x40);
            }
            else {
              pbVar11 = pbVar17;
            }
            if ((int)pbVar11 << 0x1e < 0) {
              unaff_r5 = (uint *)(pbVar3 + iVar32 * 4);
              *(char *)((int)unaff_r5 + 1) = (char)((pbVar3[iVar32] & 0x3f) >> 4) * 'U';
              pbVar11 = *(byte **)(param_2 + 0x40);
            }
            if (((uint)pbVar11 & 3) != 0) {
              pbVar3[iVar32 * 4] = (pbVar3[iVar32] >> 6) * 'U';
            }
            if (3 < (int)pbVar17) {
              pbVar11 = pbVar3 + iVar32;
              pbVar17 = pbVar3 + iVar32 * 4;
              do {
                pbVar11 = pbVar11 + -1;
                pbVar17[-1] = (*pbVar11 & 3) * 'U';
                unaff_r5 = (uint *)(*pbVar11 & 0xc);
                pbVar17[-2] = ((char)((*pbVar11 & 0xf) >> 2) + (char)unaff_r5) * '\x11';
                pbVar17[-3] = (char)((*pbVar11 & 0x3f) >> 4) * 'U';
                pbVar17 = pbVar17 + -4;
                *pbVar17 = (*pbVar11 >> 6) * 'U';
              } while (pbVar3 != pbVar11);
            }
          }
          iVar21 = iVar21 + 1;
          pbVar3 = pbVar3 + *(int *)(param_2 + 0x84);
        } while (iVar21 < *(int *)(param_2 + 0x44));
      }
    }
    else if ((iVar21 == 4) && (pbVar3 = (byte *)*param_3, 0 < *(int *)(param_2 + 0x44))) {
      iVar21 = 0;
      do {
        iVar22 = *(int *)(param_2 + 0x40);
        iVar32 = iVar22 / 2;
        if (*(int *)(param_2 + 0x60) == 3) {
          if (iVar22 << 0x1f < 0) {
            pbVar3[iVar32 * 2] = pbVar3[iVar32] >> 4;
          }
          if (1 < iVar22) {
            pbVar11 = pbVar3 + iVar32;
            pbVar17 = pbVar11 + iVar32;
            do {
              pbVar11 = pbVar11 + -1;
              pbVar17[-1] = *pbVar11 & 0xf;
              pbVar17 = pbVar17 + -2;
              *pbVar17 = *pbVar11 >> 4;
            } while (pbVar3 != pbVar11);
          }
        }
        else {
          if (iVar22 << 0x1f < 0) {
            pbVar3[iVar32 * 2] = (pbVar3[iVar32] & 0xf0) + (pbVar3[iVar32] >> 4);
          }
          if (1 < iVar22) {
            pbVar11 = pbVar3 + iVar32;
            pbVar17 = pbVar11 + iVar32;
            do {
              pbVar11 = pbVar11 + -1;
              pbVar17[-1] = (*pbVar11 & 0xf) + *pbVar11 * '\x10';
              pbVar17 = pbVar17 + -2;
              *pbVar17 = (*pbVar11 & 0xf0) + (*pbVar11 >> 4);
            } while (pbVar3 != pbVar11);
          }
        }
        iVar21 = iVar21 + 1;
        pbVar3 = pbVar3 + *(int *)(param_2 + 0x84);
      } while (iVar21 < *(int *)(param_2 + 0x44));
    }
  }
  cVar44 = *(char *)(param_2 + 0x58);
  if (cVar44 == '\x02') {
    piVar15 = *(int **)(param_2 + 0x18);
  }
  else {
    piVar15 = *(int **)(param_2 + 0x24);
  }
  if ((((*piVar15 != 0) && ((*param_4 & 1) == 0)) && (*(int *)(param_1 + 0x34) != 0x474e504d)) &&
     ((piVar15[0x11] == param_3[0x11] && (piVar15[0x12] == param_3[0x12])))) {
    if (piVar15[0x14] == param_3[0x14]) {
      if (*(int *)(param_1 + 0x30) == 0x41504e47) {
        piVar15 = *(int **)(param_2 + 0x24);
        iVar21 = *piVar15;
        if (cVar44 == '\x02') {
          piVar15 = *(int **)(param_2 + 0x18);
        }
        iVar22 = *param_3;
        iVar32 = iVar21;
        if (cVar44 == '\x02') {
          iVar32 = *piVar15;
        }
        iVar39 = av_image_get_linesize(param_3[0x14],*(undefined4 *)(param_2 + 0x40),0);
        iVar40 = *(int *)(param_2 + 0x78) * *(int *)(param_2 + 0x40);
        if (iVar39 <= iVar40) {
          iVar40 = av_image_get_linesize(param_3[0x14],*(int *)(param_2 + 0x40),0);
        }
        if ((*(char *)(param_2 + 0x59) == '\x01') && (1 < *(int *)(param_1 + 0x8c) - 0x1bU)) {
          uVar5 = av_get_pix_fmt_name();
          avpriv_request_sample(param_1,"Blending with pixel format %s",uVar5);
          local_48 = 0xbaa8beb0;
LAB_002bd2d2:
          av_dict_free(local_2c);
          FUN_002c2348(param_2 + 0x30,0x7fffffff,0);
          return local_48;
        }
        FUN_002c23b4(param_2 + 0x24,0x7fffffff,0);
        if (*(char *)(param_2 + 0x58) == '\x02') {
          FUN_002c23b4(param_2 + 0x18,0x7fffffff,0);
        }
        iVar18 = *(int *)(param_2 + 0x54);
        iVar39 = iVar18;
        if (0 < iVar18) {
          iVar4 = 0;
          do {
            if (0 < iVar40) {
              puVar29 = (undefined1 *)(iVar21 + -1);
              puVar19 = (undefined1 *)(iVar22 + -1);
              do {
                puVar29 = puVar29 + 1;
                puVar19 = puVar19 + 1;
                *puVar19 = *puVar29;
              } while (puVar29 != (undefined1 *)(iVar21 + iVar40 + -1));
              iVar18 = *(int *)(param_2 + 0x54);
              iVar39 = iVar18;
            }
            iVar4 = iVar4 + 1;
            iVar22 = iVar22 + *(int *)(param_2 + 0x84);
            iVar21 = iVar21 + *(int *)(param_2 + 0x84);
          } while (iVar4 < iVar18);
        }
        if ((*(char *)(param_2 + 0x58) == '\x01') || (*(char *)(param_2 + 0x59) != '\x01')) {
          iVar4 = *(int *)(param_2 + 0x4c);
          if (0 < iVar4) {
            do {
              iVar32 = *(int *)(param_2 + 0x50);
              iVar18 = *(int *)(param_2 + 0x78);
              if (0 < iVar18 * iVar32) {
                puVar29 = (undefined1 *)(iVar22 + -1);
                puVar19 = (undefined1 *)(iVar21 + -1);
                do {
                  puVar30 = puVar19 + (2 - iVar21);
                  puVar29 = puVar29 + 1;
                  *puVar29 = puVar19[1];
                  iVar32 = *(int *)(param_2 + 0x50);
                  iVar18 = *(int *)(param_2 + 0x78);
                  puVar19 = puVar19 + 1;
                } while ((int)puVar30 < iVar18 * iVar32);
              }
              iVar18 = iVar18 * (*(int *)(param_2 + 0x48) + iVar32);
              if (iVar18 < iVar40) {
                iVar18 = iVar18 + -1;
                puVar29 = (undefined1 *)(iVar21 + iVar18);
                puVar19 = (undefined1 *)(iVar18 + iVar22);
                do {
                  puVar29 = puVar29 + 1;
                  puVar19 = puVar19 + 1;
                  *puVar19 = *puVar29;
                } while ((undefined1 *)(iVar21 + iVar40 + -1) != puVar29);
              }
              iVar18 = *(int *)(param_2 + 0x54);
              iVar39 = iVar39 + 1;
              iVar4 = *(int *)(param_2 + 0x4c);
              iVar22 = iVar22 + *(int *)(param_2 + 0x84);
              iVar21 = iVar21 + *(int *)(param_2 + 0x84);
            } while (iVar39 < iVar18 + iVar4);
          }
        }
        else {
          bVar46 = *(int *)(param_1 + 0x8c) == 0x1c;
          iVar4 = *(int *)(param_2 + 0x4c);
          if (bVar46) {
            iVar6 = 2;
            iVar7 = 3;
            iVar8 = 1;
          }
          else {
            iVar6 = 1;
            iVar7 = 0;
            iVar8 = 2;
          }
          iVar32 = *(int *)(param_2 + 0x84) * iVar18 + iVar32;
          if (bVar46) {
            iVar9 = 0;
          }
          else {
            iVar9 = 3;
          }
          if (0 < iVar4) {
            do {
              iVar18 = *(int *)(param_2 + 0x50);
              iVar4 = *(int *)(param_2 + 0x78);
              if (iVar4 * iVar18 < 1) {
                iVar31 = 0;
              }
              else {
                puVar29 = (undefined1 *)(iVar21 + -1);
                puVar19 = (undefined1 *)(iVar22 + -1);
                iVar31 = 0;
                do {
                  puVar29 = puVar29 + 1;
                  iVar31 = iVar31 + 1;
                  puVar19 = puVar19 + 1;
                  *puVar19 = *puVar29;
                  iVar18 = *(int *)(param_2 + 0x50);
                  iVar4 = *(int *)(param_2 + 0x78);
                } while (iVar31 < iVar4 * iVar18);
              }
              iVar18 = *(int *)(param_2 + 0x48) + iVar18;
              if (iVar31 < iVar4 * iVar18) {
                do {
                  iVar41 = iVar31 + iVar7;
                  bVar34 = *(byte *)(iVar22 + iVar41);
                  uVar35 = (uint)bVar34;
                  if (uVar35 == 0) {
                    *(undefined1 *)(iVar22 + iVar9 + iVar31) =
                         *(undefined1 *)(iVar32 + iVar9 + iVar31);
                    *(undefined1 *)(iVar22 + iVar8 + iVar31) =
                         *(undefined1 *)(iVar32 + iVar8 + iVar31);
                    *(undefined1 *)(iVar22 + iVar6 + iVar31) =
                         *(undefined1 *)(iVar32 + iVar6 + iVar31);
                    *(undefined1 *)(iVar22 + iVar41) = 0xff;
                    iVar4 = *(int *)(param_2 + 0x78);
                    iVar18 = *(int *)(param_2 + 0x48) + *(int *)(param_2 + 0x50);
                  }
                  else if (uVar35 != 0xff) {
                    iVar43 = 0xff - uVar35;
                    iVar4 = iVar9 + iVar31;
                    iVar18 = iVar8 + iVar31;
                    *(char *)(iVar22 + iVar4) =
                         (char)((iVar43 * (uint)*(byte *)(iVar32 + iVar4) +
                                 (int)(short)(ushort)*(byte *)(iVar22 + iVar4) *
                                 (int)(short)(ushort)bVar34 + 0x80) * 0x101 >> 0x10);
                    *(char *)(iVar22 + iVar18) =
                         (char)((iVar43 * (uint)*(byte *)(iVar32 + iVar18) +
                                 (int)(short)(ushort)*(byte *)(iVar22 + iVar18) *
                                 (int)(short)(ushort)bVar34 + 0x80) * 0x101 >> 0x10);
                    iVar18 = iVar6 + iVar31;
                    *(char *)(iVar22 + iVar18) =
                         (char)((iVar43 * (uint)*(byte *)(iVar32 + iVar18) +
                                 (int)(short)(ushort)*(byte *)(iVar22 + iVar18) *
                                 (int)(short)(ushort)bVar34 + 0x80) * 0x101 >> 0x10);
                    *(undefined1 *)(iVar22 + iVar41) = 0xff;
                    iVar4 = *(int *)(param_2 + 0x78);
                    iVar18 = *(int *)(param_2 + 0x48) + *(int *)(param_2 + 0x50);
                  }
                  iVar31 = iVar31 + iVar4;
                } while (iVar31 < iVar4 * iVar18);
              }
              if (iVar31 < iVar40) {
                puVar29 = (undefined1 *)(iVar21 + iVar31 + -1);
                puVar19 = (undefined1 *)(iVar31 + -1 + iVar22);
                do {
                  puVar29 = puVar29 + 1;
                  puVar19 = puVar19 + 1;
                  *puVar19 = *puVar29;
                } while (puVar29 != (undefined1 *)(iVar21 + iVar40 + -1));
              }
              iVar18 = *(int *)(param_2 + 0x54);
              iVar39 = iVar39 + 1;
              iVar4 = *(int *)(param_2 + 0x4c);
              iVar31 = *(int *)(param_2 + 0x84);
              iVar22 = iVar22 + iVar31;
              iVar21 = iVar21 + iVar31;
              iVar32 = iVar32 + iVar31;
            } while (iVar39 < iVar18 + iVar4);
          }
        }
        iVar18 = iVar18 + iVar4;
        if ((iVar18 < *(int *)(param_2 + 0x44)) && (0 < iVar40)) {
          do {
            puVar29 = (undefined1 *)(iVar21 + -1);
            puVar19 = (undefined1 *)(iVar22 + -1);
            do {
              puVar29 = puVar29 + 1;
              puVar19 = puVar19 + 1;
              *puVar19 = *puVar29;
            } while ((undefined1 *)(iVar21 + iVar40 + -1) != puVar29);
            iVar18 = iVar18 + 1;
            iVar22 = iVar22 + *(int *)(param_2 + 0x84);
            iVar21 = iVar21 + *(int *)(param_2 + 0x84);
          } while (iVar18 < *(int *)(param_2 + 0x44));
        }
      }
      else {
        iVar39 = **(int **)(param_2 + 0x24);
        iVar22 = *param_3;
        iVar21 = av_image_get_linesize(piVar15[0x14],*(undefined4 *)(param_2 + 0x40),0);
        iVar32 = *(int *)(param_2 + 0x78) * *(int *)(param_2 + 0x40);
        if (iVar21 <= iVar32) {
          iVar32 = av_image_get_linesize(param_3[0x14],*(int *)(param_2 + 0x40),0);
        }
        FUN_002c23b4(param_2 + 0x24,0x7fffffff,0);
        if ((0 < *(int *)(param_2 + 0x44)) && (0 < iVar32)) {
          iVar21 = 0;
          do {
            pcVar28 = (char *)(iVar22 + -1);
            pcVar12 = (char *)(iVar39 + -1);
            do {
              pcVar28 = pcVar28 + 1;
              pcVar12 = pcVar12 + 1;
              *pcVar28 = *pcVar28 + *pcVar12;
            } while (pcVar28 != (char *)(iVar22 + iVar32 + -1));
            iVar21 = iVar21 + 1;
            iVar22 = iVar22 + *(int *)(param_2 + 0x84);
            iVar39 = iVar39 + *(int *)(param_2 + 0x84);
          } while (iVar21 < *(int *)(param_2 + 0x44));
        }
      }
    }
  }
  FUN_002c2348(param_2 + 0x30,0x7fffffff);
  av_frame_set_metadata(param_3,local_2c[0]);
  return 0;
}
