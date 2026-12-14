// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7f94、FUN_001ccd04、FUN_001c00a8、SBORROW4，操作全局量 LAB_001c15cc、LAB_001c0fd2，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c0ccc
// 地址：0x1c0ccc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c0ccc(int param_1,uint param_2,uint param_3,uint param_4)

{
  short sVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  uint local_70;
  undefined4 local_60;
  int local_5c;
  int local_50;
  undefined4 local_3c;

  iVar7 = *(int *)(param_1 + 0xb4);
  iVar13 = *(int *)(iVar7 + 0x3364);
  uVar19 = *(uint *)(iVar7 + 0x331c);
  iVar20 = (int)param_2 >> (uVar19 & 0xff);
  iVar8 = iVar13 * ((int)param_3 >> (uVar19 & 0xff));
  uVar10 = *(uint *)(iVar7 + 0x3310);
  iVar17 = *(int *)(param_1 + 0xda0);
  iVar14 = *(int *)(iVar17 + 0x10);
  iVar11 = *(int *)(iVar7 + 0x335c);
  iVar9 = *(int *)(param_1 + 0x88);
  cVar2 = *(char *)((iVar8 + iVar20) * 0xc + iVar14 + 10);
  if ((0 < (int)param_3) && ((param_3 & 7) == 0)) {
    if (*(char *)(param_1 + 0xbd6) == '\0') {
      iVar12 = *(int *)(iVar9 + 0x7a4c);
      if (-1 < iVar12 << 0x1d) {
        if ((*(char *)(*(int *)(param_1 + 0xb8) + 0x35) == '\0') && (iVar12 << 0x1c < 0))
        goto LAB_001c15cc;
        goto LAB_001c0fd2;
      }
      FUN_003e7f94(param_3,1 << (*(uint *)(iVar7 + 0x3318) & 0xff));
      if (extraout_r1 != 0) goto LAB_001c1564;
    }
    else {
      if (*(char *)(*(int *)(param_1 + 0xb8) + 0x35) == '\0') {
        iVar12 = *(int *)(iVar9 + 0x7a4c);
        if (iVar12 << 0x1c < 0) {
LAB_001c15cc:
          FUN_003e7f94(param_3,1 << (*(uint *)(iVar7 + 0x3318) & 0xff));
          if (extraout_r1_01 == 0) goto LAB_001c0d46;
        }
      }
      else {
        iVar12 = *(int *)(iVar9 + 0x7a4c);
      }
      if (iVar12 << 0x1d < 0) {
LAB_001c1564:
        local_3c = FUN_001ccd04(param_1,iVar17,param_2,param_3 - 1);
      }
      else {
LAB_001c0fd2:
        local_3c = *(undefined4 *)(iVar17 + 0x14);
      }
      iVar7 = 1 << (param_4 & 0xff);
      if (0 < iVar7) {
        uVar21 = param_2;
        do {
          uVar6 = 2;
          iVar12 = (int)uVar21 >> (uVar19 & 0xff);
          iVar17 = (iVar8 + iVar12) * 0xc + iVar14;
          iVar12 = (iVar12 + ((int)(param_3 - 1) >> (uVar19 & 0xff)) * iVar13) * 0xc + iVar14;
          if (((*(char *)(iVar17 + 10) != '\0') &&
              (iVar18 = (int)uVar21 >> (uVar10 & 0xff), *(char *)(iVar12 + 10) != '\0')) &&
             (uVar6 = 1,
             *(char *)(*(int *)(param_1 + 0x1dd4) + ((int)(param_3 - 1) >> (uVar10 & 0xff)) * iVar11
                      + iVar18) == '\0' &&
             *(char *)(*(int *)(param_1 + 0x1dd4) + ((int)param_3 >> (uVar10 & 0xff)) * iVar11 +
                      iVar18) == '\0')) {
            uVar6 = FUN_001c00a8(param_1 + 0xda0,iVar17,iVar12,local_3c);
          }
          iVar17 = *(int *)(param_1 + 0x16bc) * param_3 + uVar21;
          uVar21 = uVar21 + 4;
          *(undefined1 *)(*(int *)(param_1 + 0x1dbc) + (iVar17 >> 2)) = uVar6;
        } while (param_2 + 4 + (iVar7 - 1U & 0xfffffffc) != uVar21);
      }
    }
  }
LAB_001c0d46:
  if (((int)param_2 < 1) || ((param_2 & 7) != 0)) goto LAB_001c0d52;
  if (*(char *)(param_1 + 0xbd6) == '\0') {
    iVar7 = *(int *)(iVar9 + 0x7a4c);
    if (iVar7 << 0x1f < 0) {
      FUN_003e7f94(param_2,1 << (*(uint *)(*(int *)(param_1 + 0xb4) + 0x3318) & 0xff));
      if (extraout_r1_00 == 0) goto LAB_001c0d52;
      goto LAB_001c15a0;
    }
    if ((*(char *)(*(int *)(param_1 + 0xb8) + 0x35) == '\0') && (iVar7 << 0x1e < 0))
    goto LAB_001c15f4;
LAB_001c0ed6:
    local_60 = *(undefined4 *)(*(int *)(param_1 + 0xda0) + 0x14);
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0xb8) + 0x35) == '\0') {
      iVar7 = *(int *)(iVar9 + 0x7a4c);
      if (iVar7 << 0x1e < 0) {
LAB_001c15f4:
        FUN_003e7f94(param_2,1 << (*(uint *)(*(int *)(param_1 + 0xb4) + 0x3318) & 0xff));
        if (extraout_r1_02 == 0) goto LAB_001c0d52;
      }
    }
    else {
      iVar7 = *(int *)(iVar9 + 0x7a4c);
    }
    if (-1 < iVar7 << 0x1f) goto LAB_001c0ed6;
LAB_001c15a0:
    local_60 = FUN_001ccd04(param_1,*(undefined4 *)(param_1 + 0xda0),param_2 - 1,param_3);
  }
  iVar7 = 1 << (param_4 & 0xff);
  if (0 < iVar7) {
    uVar21 = param_3;
    do {
      uVar6 = 2;
      iVar9 = iVar13 * ((int)uVar21 >> (uVar19 & 0xff));
      iVar8 = (iVar20 + iVar9) * 0xc + iVar14;
      iVar9 = (iVar9 + ((int)(param_2 - 1) >> (uVar19 & 0xff))) * 0xc + iVar14;
      if (((*(char *)(iVar8 + 10) != '\0') && (*(char *)(iVar9 + 10) != '\0')) &&
         (uVar6 = 1, iVar17 = iVar11 * ((int)uVar21 >> (uVar10 & 0xff)) + *(int *)(param_1 + 0x1dd4)
         , *(char *)(iVar17 + ((int)(param_2 - 1) >> (uVar10 & 0xff))) == '\0' &&
           *(char *)(iVar17 + ((int)param_2 >> (uVar10 & 0xff))) == '\0')) {
        uVar6 = FUN_001c00a8(param_1 + 0xda0,iVar8,iVar9,local_60);
      }
      iVar8 = *(int *)(param_1 + 0x16bc) * uVar21;
      uVar21 = uVar21 + 4;
      *(undefined1 *)(*(int *)(param_1 + 0x1dc0) + ((int)(iVar8 + param_2) >> 2)) = uVar6;
    } while (param_3 + 4 + (iVar7 - 1U & 0xfffffffc) != uVar21);
  }
LAB_001c0d52:
  bVar25 = cVar2 != '\0';
  iVar7 = 0;
  if (bVar25) {
    iVar7 = uVar19 - param_4;
  }
  if (iVar7 < 0 != (bVar25 && SBORROW4(uVar19,param_4))) {
    iVar8 = 1 << (param_4 & 0xff);
    iVar7 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
    if (8 < iVar8) {
      local_50 = param_3 + 7;
      do {
        uVar10 = param_2;
        do {
          iVar9 = (int)uVar10 >> (uVar19 & 0xff);
          iVar11 = (iVar13 * (local_50 + 1 >> (uVar19 & 0xff)) + iVar9) * 0xc;
          iVar17 = (iVar9 + iVar13 * (local_50 >> (uVar19 & 0xff))) * 0xc;
          iVar9 = iVar14 + iVar11;
          iVar20 = iVar14 + iVar17;
          if (*(char *)(iVar9 + 10) == 3) {
            if (*(char *)(iVar20 + 10) != '\x03') goto LAB_001c0e92;
            iVar12 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
            iVar18 = *(int *)(iVar7 + (*(char *)(iVar20 + 8) + 0x10) * 4);
            iVar22 = *(int *)(iVar12 + (*(char *)(iVar9 + 8) + 0x10) * 4);
            if (iVar22 != iVar18) {
              iVar15 = *(int *)(iVar7 + *(char *)(iVar20 + 9) * 4 + 0x104);
LAB_001c1312:
              if ((iVar22 == iVar15) &&
                 (iVar18 == *(int *)(iVar12 + *(char *)(iVar9 + 9) * 4 + 0x104))) {
                iVar11 = (int)*(short *)(iVar20 + 4) - (int)*(short *)(iVar14 + iVar11);
                if (iVar11 < 0) {
                  iVar11 = -iVar11;
                }
                if (iVar11 < 4) {
                  iVar11 = (int)*(short *)(iVar20 + 6) - (int)*(short *)(iVar9 + 2);
                  if (iVar11 < 0) {
                    iVar11 = -iVar11;
                  }
                  if (iVar11 < 4) {
                    iVar11 = (int)*(short *)(iVar14 + iVar17) - (int)*(short *)(iVar9 + 4);
                    if (iVar11 < 0) {
                      iVar11 = -iVar11;
                    }
                    if (3 < iVar11) goto LAB_001c0e92;
LAB_001c1368:
                    sVar4 = *(short *)(iVar20 + 2);
                    goto LAB_001c136c;
                  }
                }
              }
              goto LAB_001c0e92;
            }
            iVar23 = *(int *)(iVar12 + *(char *)(iVar9 + 9) * 4 + 0x104);
            iVar15 = *(int *)(iVar7 + *(char *)(iVar20 + 9) * 4 + 0x104);
            if ((iVar22 == iVar23) && (iVar22 == iVar15)) {
              iVar12 = (int)*(short *)(iVar14 + iVar17) - (int)*(short *)(iVar14 + iVar11);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (3 < iVar12) {
                iVar12 = (int)*(short *)(iVar20 + 4);
LAB_001c1508:
                iVar12 = iVar12 - *(short *)(iVar14 + iVar11);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 4) {
                  iVar11 = (int)*(short *)(iVar20 + 6) - (int)*(short *)(iVar9 + 2);
                  if (iVar11 < 0) {
                    iVar11 = -iVar11;
                  }
                  if (iVar11 < 4) {
                    iVar11 = (int)*(short *)(iVar14 + iVar17) - (int)*(short *)(iVar9 + 4);
                    if (iVar11 < 0) {
                      iVar11 = -iVar11;
                    }
                    if (iVar11 < 4) goto LAB_001c1368;
                  }
                }
                goto LAB_001c0e92;
              }
              iVar12 = (int)*(short *)(iVar20 + 4);
              iVar18 = (int)*(short *)(iVar20 + 2) - (int)*(short *)(iVar9 + 2);
              if (iVar18 < 0) {
                iVar18 = -iVar18;
              }
              if (3 < iVar18) goto LAB_001c1508;
              iVar18 = iVar12 - *(short *)(iVar9 + 4);
              if (iVar18 < 0) {
                iVar18 = -iVar18;
              }
              if (3 < iVar18) goto LAB_001c1508;
              iVar18 = (int)*(short *)(iVar20 + 6) - (int)*(short *)(iVar9 + 6);
              if (iVar18 < 0) {
                iVar18 = -iVar18;
              }
              if (3 < iVar18) goto LAB_001c1508;
              uVar6 = 0;
            }
            else {
              if (iVar23 != iVar15) goto LAB_001c1312;
              iVar11 = (int)*(short *)(iVar14 + iVar17) - (int)*(short *)(iVar14 + iVar11);
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (3 < iVar11) goto LAB_001c0e92;
              iVar11 = (int)*(short *)(iVar20 + 2) - (int)*(short *)(iVar9 + 2);
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (3 < iVar11) goto LAB_001c0e92;
              iVar11 = (int)*(short *)(iVar20 + 4) - (int)*(short *)(iVar9 + 4);
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (3 < iVar11) goto LAB_001c0e92;
              sVar4 = *(short *)(iVar20 + 6);
LAB_001c136c:
              iVar9 = (int)sVar4 - (int)*(short *)(iVar9 + 6);
LAB_001c0e3e:
              if (iVar9 < 0) {
                iVar9 = -iVar9;
              }
              if (iVar9 < 4) {
                uVar6 = 0;
              }
              else {
                uVar6 = 1;
              }
            }
          }
          else {
            if (*(byte *)(iVar20 + 10) != 3) {
              if ((int)*(char *)(iVar9 + 10) << 0x1f < 0) {
                sVar5 = *(short *)(iVar14 + iVar11);
                sVar4 = *(short *)(iVar9 + 2);
                iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0xda0) + 0x14) +
                                (*(char *)(iVar9 + 8) + 0x10) * 4);
              }
              else {
                sVar5 = *(short *)(iVar9 + 4);
                sVar4 = *(short *)(iVar9 + 6);
                iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0xda0) + 0x14) +
                                 *(char *)(iVar9 + 9) * 4 + 0x104);
              }
              if ((*(byte *)(iVar20 + 10) & 1) == 0) {
                sVar1 = *(short *)(iVar20 + 4);
                sVar3 = *(short *)(iVar20 + 6);
                iVar11 = *(int *)(iVar7 + *(char *)(iVar20 + 9) * 4 + 0x104);
              }
              else {
                sVar1 = *(short *)(iVar14 + iVar17);
                sVar3 = *(short *)(iVar20 + 2);
                iVar11 = *(int *)(iVar7 + (*(char *)(iVar20 + 8) + 0x10) * 4);
              }
              if (iVar9 == iVar11) {
                iVar9 = (int)sVar5 - (int)sVar1;
                if (iVar9 < 0) {
                  iVar9 = -iVar9;
                }
                if (iVar9 < 4) {
                  iVar9 = (int)sVar4 - (int)sVar3;
                  goto LAB_001c0e3e;
                }
              }
            }
LAB_001c0e92:
            uVar6 = 1;
          }
          iVar9 = *(int *)(param_1 + 0x16bc) * (local_50 + 1) + uVar10;
          uVar10 = uVar10 + 4;
          *(undefined1 *)(*(int *)(param_1 + 0x1dbc) + (iVar9 >> 2)) = uVar6;
        } while ((iVar8 - 1U & 0xfffffffc) + param_2 + 4 != uVar10);
        local_50 = local_50 + 8;
      } while ((iVar8 - 9U & 0xfffffff8) + param_3 + 0xf != local_50);
      local_70 = param_3;
      do {
        iVar11 = iVar13 * ((int)local_70 >> (uVar19 & 0xff));
        iVar9 = param_2 + 7;
        do {
          iVar22 = iVar9 + 1;
          iVar20 = ((iVar9 >> (uVar19 & 0xff)) + iVar11) * 0xc;
          iVar12 = ((iVar22 >> (uVar19 & 0xff)) + iVar11) * 0xc;
          iVar18 = iVar14 + iVar20;
          iVar17 = iVar14 + iVar12;
          if (*(char *)(iVar17 + 10) == 3) {
            if (*(char *)(iVar18 + 10) != '\x03') goto LAB_001c1208;
            iVar15 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
            iVar24 = *(int *)(iVar15 + (*(char *)(iVar17 + 8) + 0x10) * 4);
            iVar23 = *(int *)(iVar7 + (*(char *)(iVar18 + 8) + 0x10) * 4);
            if (iVar24 != iVar23) {
              local_5c = *(int *)(iVar7 + *(char *)(iVar18 + 9) * 4 + 0x104);
LAB_001c1282:
              if ((iVar24 == local_5c) &&
                 (iVar23 == *(int *)(iVar15 + *(char *)(iVar17 + 9) * 4 + 0x104))) {
                iVar12 = (int)*(short *)(iVar18 + 4) - (int)*(short *)(iVar14 + iVar12);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 4) {
                  iVar12 = (int)*(short *)(iVar18 + 6) - (int)*(short *)(iVar17 + 2);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  if (iVar12 < 4) {
                    iVar20 = (int)*(short *)(iVar14 + iVar20) - (int)*(short *)(iVar17 + 4);
                    if (iVar20 < 0) {
                      iVar20 = -iVar20;
                    }
                    if (3 < iVar20) goto LAB_001c1208;
LAB_001c12d4:
                    sVar4 = *(short *)(iVar18 + 2);
                    goto LAB_001c12d8;
                  }
                }
              }
              goto LAB_001c1208;
            }
            iVar16 = *(int *)(iVar15 + *(char *)(iVar17 + 9) * 4 + 0x104);
            local_5c = *(int *)(iVar7 + *(char *)(iVar18 + 9) * 4 + 0x104);
            if ((iVar24 == iVar16) && (iVar24 == local_5c)) {
              iVar15 = (int)*(short *)(iVar14 + iVar20) - (int)*(short *)(iVar14 + iVar12);
              if (iVar15 < 0) {
                iVar15 = -iVar15;
              }
              if (3 < iVar15) {
                iVar15 = (int)*(short *)(iVar18 + 4);
LAB_001c1492:
                iVar15 = iVar15 - *(short *)(iVar14 + iVar12);
                if (iVar15 < 0) {
                  iVar15 = -iVar15;
                }
                if (iVar15 < 4) {
                  iVar12 = (int)*(short *)(iVar18 + 6) - (int)*(short *)(iVar17 + 2);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  if (iVar12 < 4) {
                    iVar20 = (int)*(short *)(iVar14 + iVar20) - (int)*(short *)(iVar17 + 4);
                    if (iVar20 < 0) {
                      iVar20 = -iVar20;
                    }
                    if (iVar20 < 4) goto LAB_001c12d4;
                  }
                }
                goto LAB_001c1208;
              }
              iVar15 = (int)*(short *)(iVar18 + 4);
              iVar23 = (int)*(short *)(iVar18 + 2) - (int)*(short *)(iVar17 + 2);
              if (iVar23 < 0) {
                iVar23 = -iVar23;
              }
              if (3 < iVar23) goto LAB_001c1492;
              iVar23 = iVar15 - *(short *)(iVar17 + 4);
              if (iVar23 < 0) {
                iVar23 = -iVar23;
              }
              if (3 < iVar23) goto LAB_001c1492;
              iVar23 = (int)*(short *)(iVar18 + 6) - (int)*(short *)(iVar17 + 6);
              if (iVar23 < 0) {
                iVar23 = -iVar23;
              }
              if (3 < iVar23) goto LAB_001c1492;
              uVar6 = 0;
            }
            else {
              if (iVar16 != local_5c) goto LAB_001c1282;
              iVar20 = (int)*(short *)(iVar14 + iVar20) - (int)*(short *)(iVar14 + iVar12);
              if (iVar20 < 0) {
                iVar20 = -iVar20;
              }
              if (3 < iVar20) goto LAB_001c1208;
              iVar20 = (int)*(short *)(iVar18 + 2) - (int)*(short *)(iVar17 + 2);
              if (iVar20 < 0) {
                iVar20 = -iVar20;
              }
              if (3 < iVar20) goto LAB_001c1208;
              iVar20 = (int)*(short *)(iVar18 + 4) - (int)*(short *)(iVar17 + 4);
              if (iVar20 < 0) {
                iVar20 = -iVar20;
              }
              if (3 < iVar20) goto LAB_001c1208;
              sVar4 = *(short *)(iVar18 + 6);
LAB_001c12d8:
              iVar17 = (int)sVar4 - (int)*(short *)(iVar17 + 6);
LAB_001c11b2:
              if (iVar17 < 0) {
                iVar17 = -iVar17;
              }
              if (iVar17 < 4) {
                uVar6 = 0;
              }
              else {
                uVar6 = 1;
              }
            }
          }
          else {
            if (*(byte *)(iVar18 + 10) != 3) {
              if ((int)*(char *)(iVar17 + 10) << 0x1f < 0) {
                sVar5 = *(short *)(iVar14 + iVar12);
                sVar4 = *(short *)(iVar17 + 2);
                iVar17 = *(int *)(*(int *)(*(int *)(param_1 + 0xda0) + 0x14) +
                                 (*(char *)(iVar17 + 8) + 0x10) * 4);
              }
              else {
                sVar5 = *(short *)(iVar17 + 4);
                sVar4 = *(short *)(iVar17 + 6);
                iVar17 = *(int *)(*(int *)(*(int *)(param_1 + 0xda0) + 0x14) +
                                  *(char *)(iVar17 + 9) * 4 + 0x104);
              }
              if ((*(byte *)(iVar18 + 10) & 1) == 0) {
                sVar1 = *(short *)(iVar18 + 4);
                sVar3 = *(short *)(iVar18 + 6);
                iVar20 = *(int *)(iVar7 + *(char *)(iVar18 + 9) * 4 + 0x104);
              }
              else {
                sVar3 = *(short *)(iVar18 + 2);
                sVar1 = *(short *)(iVar14 + iVar20);
                iVar20 = *(int *)(iVar7 + (*(char *)(iVar18 + 8) + 0x10) * 4);
              }
              if (iVar17 == iVar20) {
                iVar17 = (int)sVar5 - (int)sVar1;
                if (iVar17 < 0) {
                  iVar17 = -iVar17;
                }
                if (iVar17 < 4) {
                  iVar17 = (int)sVar4 - (int)sVar3;
                  goto LAB_001c11b2;
                }
              }
            }
LAB_001c1208:
            uVar6 = 1;
          }
          iVar9 = iVar9 + 8;
          *(undefined1 *)
           (*(int *)(param_1 + 0x1dc0) +
           ((int)(*(int *)(param_1 + 0x16bc) * local_70 + iVar22) >> 2)) = uVar6;
        } while (iVar9 != (iVar8 - 9U & 0xfffffff8) + param_2 + 0xf);
        local_70 = local_70 + 4;
      } while ((iVar8 - 1U & 0xfffffffc) + param_3 + 4 != local_70);
    }
  }
  return;
}
