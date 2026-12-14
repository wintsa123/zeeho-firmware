// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_error、png_malloc、FUN_4206a9c4、FUN_4206aae4、FUN_4206aa30，使用字符串 "NULL row buffer"，并访问全局量 LAB_4205f054，按多分支选择处理路径。
// 名称：FUN_4205f008
// 地址：0x4205f008
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_4205f008(int param_1,uint *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  byte bVar12;
  uint uVar13;
  uint *puVar14;
  char *pcVar15;
  int iVar16;
  short sVar17;
  byte *pbVar18;
  char cVar19;
  byte bVar20;
  char cVar21;
  int iVar22;
  uint uVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  undefined1 *puVar30;
  undefined2 uVar31;
  uint uVar32;
  byte *pbVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  undefined1 *puVar38;
  bool bVar39;
  bool bVar40;
  byte *local_3c;
  byte *local_38;
  uint auStack_34 [4];

  iVar28 = *(int *)(param_1 + 0x26c);
  if (iVar28 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"NULL row buffer");
  }
  if ((*(uint *)(param_1 + 0x1c0) & 0x4040) == 0x4000) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Uninitialized row");
  }
  uVar13 = *(uint *)(param_1 + 0x1c4);
  if ((int)(uVar13 << 0x13) < 0) {
    if ((char)param_2[2] == '\x03') {
      uVar13 = (uint)*(ushort *)(param_1 + 0x290);
      if (((uVar13 != 0) && (*(char *)(param_1 + 0x298) == '\b')) &&
         (*(int *)(param_1 + 0x398) == 0)) {
        uVar11 = png_malloc(param_1,0x400);
        *(undefined4 *)(param_1 + 0x398) = uVar11;
        FUN_4206a9c4(param_1);
        iVar28 = *(int *)(param_1 + 0x26c);
        uVar13 = (uint)*(ushort *)(param_1 + 0x290);
        if ((char)param_2[2] != '\x03') goto LAB_4205f054;
      }
      bVar20 = *(byte *)((int)param_2 + 9);
      iVar22 = iVar28 + 1;
      iVar29 = *(int *)(param_1 + 0x284);
      iVar16 = *(int *)(param_1 + 0x2f8);
      uVar23 = *param_2;
      if (bVar20 < 8) {
        if (bVar20 == 2) {
          local_38 = (byte *)(iVar28 + uVar23);
          local_3c = (byte *)(iVar22 + (uVar23 - 1 >> 2));
          uVar32 = (~(uVar23 + 3) & 3) << 1;
          if (uVar23 != 0) {
            uVar34 = 0;
            do {
              bVar40 = uVar32 != 6;
              uVar34 = uVar34 + 1;
              uVar35 = uVar32 & 0xff;
              if (bVar40) {
                uVar32 = uVar32 + 2;
              }
              *local_38 = (byte)((int)(uint)*local_3c >> uVar35) & 3;
              if (!bVar40) {
                uVar32 = 0;
                local_3c = local_3c + -1;
              }
              local_38 = local_38 + -1;
            } while (uVar23 != uVar34);
          }
        }
        else if (bVar20 == 4) {
          local_38 = (byte *)(iVar28 + uVar23);
          uVar32 = (uVar23 & 1) << 2;
          local_3c = (byte *)(iVar22 + (uVar23 - 1 >> 1));
          if (uVar23 != 0) {
            uVar34 = 0;
            do {
              bVar40 = uVar32 != 4;
              uVar34 = uVar34 + 1;
              uVar35 = uVar32 & 0xff;
              if (bVar40) {
                uVar32 = uVar32 + 4;
              }
              *local_38 = (byte)((int)(uint)*local_3c >> uVar35) & 0xf;
              if (!bVar40) {
                uVar32 = 0;
                local_3c = local_3c + -1;
              }
              local_38 = local_38 + -1;
            } while (uVar23 != uVar34);
          }
        }
        else if (bVar20 == 1) {
          local_38 = (byte *)(iVar28 + uVar23);
          local_3c = (byte *)(iVar22 + (uVar23 - 1 >> 3));
          uVar32 = ~(uVar23 + 7) & 7;
          if (uVar23 != 0) {
            uVar34 = 0;
            do {
              uVar34 = uVar34 + 1;
              if (((int)(uint)*local_3c >> (uVar32 & 0xff) & 1U) == 0) {
                *local_38 = 0;
              }
              else {
                *local_38 = 1;
              }
              if (uVar32 == 7) {
                uVar32 = 0;
                local_3c = local_3c + -1;
              }
              else {
                uVar32 = uVar32 + 1;
              }
              local_38 = local_38 + -1;
            } while (uVar23 != uVar34);
          }
        }
        param_2[1] = uVar23;
        *(undefined1 *)((int)param_2 + 9) = 8;
        *(undefined1 *)((int)param_2 + 0xb) = 8;
      }
      else if (bVar20 != 8) goto LAB_4205f054;
      local_3c = (byte *)(iVar28 + uVar23);
      if (uVar13 == 0) {
        local_38 = (byte *)(iVar28 + uVar23 * 3);
        uVar13 = FUN_4206aae4(param_1,param_2,iVar22,&local_3c,&local_38);
        if (uVar13 < uVar23) {
          do {
            uVar13 = uVar13 + 1;
            *local_38 = *(byte *)((uint)*local_3c * 3 + iVar29 + 2);
            pbVar10 = local_38 + -2;
            local_38[-1] = *(byte *)((uint)*local_3c * 3 + iVar29 + 1);
            local_38 = local_38 + -3;
            *pbVar10 = *(byte *)(iVar29 + (uint)*local_3c * 3);
            local_3c = local_3c + -1;
          } while (uVar23 != uVar13);
        }
        param_2[1] = uVar23 * 3;
        param_2[2] = 0x18030802;
      }
      else {
        local_38 = (byte *)(iVar28 + uVar23 * 4);
        uVar32 = 0;
        if (*(int *)(param_1 + 0x398) != 0) {
          uVar32 = FUN_4206aa30(param_1,param_2,iVar22,&local_3c,&local_38);
        }
        if (uVar32 < uVar23) {
          do {
            pbVar10 = local_38;
            if (*local_3c < uVar13) {
              *local_38 = *(byte *)(iVar16 + (uint)*local_3c);
            }
            else {
              *local_38 = 0xff;
            }
            local_38 = local_38 + -1;
            uVar32 = uVar32 + 1;
            *local_38 = *(byte *)((uint)*local_3c * 3 + iVar29 + 2);
            pbVar10[-2] = *(byte *)((uint)*local_3c * 3 + iVar29 + 1);
            local_38 = pbVar10 + -4;
            pbVar10[-3] = *(byte *)(iVar29 + (uint)*local_3c * 3);
            local_3c = local_3c + -1;
          } while (uVar23 != uVar32);
        }
        param_2[1] = uVar23 * 4;
        param_2[2] = 0x20040806;
      }
    }
    else {
      if ((*(short *)(param_1 + 0x290) != 0) && ((int)(uVar13 << 6) < 0)) {
        FUN_4205d3a0(param_2,iVar28 + 1,param_1 + 0x2fc);
        uVar13 = *(uint *)(param_1 + 0x1c4);
        goto LAB_4205f058;
      }
      FUN_4205d3a0(param_2,iVar28 + 1,0);
    }
LAB_4205f054:
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
LAB_4205f058:
  if (((uVar13 & 0x40080) == 0x40000) && ((param_2[2] & 0xfd) == 4)) {
    FUN_420660b0(param_2,*(int *)(param_1 + 0x26c) + 1,0);
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
  if (((uVar13 & 0x600000) != 0) && (bVar20 = (byte)param_2[2], (bVar20 & 3) == 2)) {
    uVar23 = (uint)*(ushort *)(param_1 + 0x394);
    cVar19 = *(char *)((int)param_2 + 9);
    uVar34 = (uint)*(ushort *)(param_1 + 0x392);
    iVar28 = 0x8000 - (uVar23 + uVar34);
    pbVar10 = (byte *)(*(int *)(param_1 + 0x26c) + 1);
    uVar32 = *param_2;
    if (cVar19 == '\b') {
      iVar22 = *(int *)(param_1 + 0x2dc);
      if ((iVar22 == 0) || (iVar29 = *(int *)(param_1 + 0x2e0), iVar29 == 0)) {
        if (uVar32 == 0) goto LAB_42060d30;
        uVar35 = 0;
        uVar13 = 0;
        pbVar18 = pbVar10;
        do {
          bVar12 = *pbVar10;
          uVar9 = (uint)bVar12;
          if (uVar9 != pbVar10[2] || uVar9 != pbVar10[1]) {
            uVar35 = 1;
            bVar12 = (byte)((iVar28 * (uint)pbVar10[2] + uVar34 * uVar9 + uVar23 * pbVar10[1] &
                            0x7fffff) >> 0xf);
          }
          pbVar24 = pbVar18 + 1;
          *pbVar18 = bVar12;
          if ((bVar20 & 4) == 0) {
            pbVar10 = pbVar10 + 3;
          }
          else {
            pbVar33 = pbVar10 + 3;
            pbVar10 = pbVar10 + 4;
            *pbVar24 = *pbVar33;
            pbVar24 = pbVar18 + 2;
          }
          uVar13 = uVar13 + 1;
          pbVar18 = pbVar24;
        } while (uVar32 != uVar13);
        uVar13 = *(uint *)(param_1 + 0x1c4);
        bVar20 = (byte)param_2[2];
        cVar19 = *(char *)((int)param_2 + 9);
      }
      else {
        if (uVar32 == 0) goto LAB_42060d30;
        uVar35 = 0;
        uVar13 = 0;
        pbVar18 = pbVar10;
        do {
          bVar12 = *pbVar10;
          uVar9 = (uint)bVar12;
          if (uVar9 == pbVar10[2] && uVar9 == pbVar10[1]) {
            if (*(int *)(param_1 + 0x2d4) != 0) {
              bVar12 = *(byte *)(*(int *)(param_1 + 0x2d4) + uVar9);
            }
            *pbVar18 = bVar12;
          }
          else {
            uVar35 = 1;
            *pbVar18 = *(byte *)(iVar22 + (iVar28 * (uint)*(byte *)(iVar29 + (uint)pbVar10[2]) +
                                           uVar34 * *(byte *)(iVar29 + uVar9) +
                                           uVar23 * *(byte *)(iVar29 + (uint)pbVar10[1]) + 0x4000 >>
                                          0xf));
          }
          pbVar24 = pbVar18 + 1;
          if ((bVar20 & 4) == 0) {
            pbVar10 = pbVar10 + 3;
            pbVar18 = pbVar24;
          }
          else {
            pbVar33 = pbVar10 + 3;
            pbVar10 = pbVar10 + 4;
            pbVar18 = pbVar18 + 2;
            *pbVar24 = *pbVar33;
          }
          uVar13 = uVar13 + 1;
        } while (uVar32 != uVar13);
        uVar13 = *(uint *)(param_1 + 0x1c4);
        bVar20 = (byte)param_2[2];
        cVar19 = *(char *)((int)param_2 + 9);
      }
    }
    else {
      iVar22 = *(int *)(param_1 + 0x2e8);
      if ((iVar22 == 0) || (iVar29 = *(int *)(param_1 + 0x2e4), iVar29 == 0)) {
        if (uVar32 == 0) goto LAB_42060d30;
        uVar35 = 0;
        uVar13 = 0;
        pbVar18 = pbVar10;
        do {
          uVar9 = (uint)CONCAT11(*pbVar10,pbVar10[1]);
          if (uVar9 != CONCAT11(pbVar10[4],pbVar10[5]) || uVar9 != CONCAT11(pbVar10[2],pbVar10[3]))
          {
            uVar35 = 1;
          }
          uVar9 = iVar28 * (uint)CONCAT11(pbVar10[4],pbVar10[5]) +
                  uVar34 * uVar9 + uVar23 * CONCAT11(pbVar10[2],pbVar10[3]) + 0x4000;
          *pbVar18 = (byte)((uVar9 & 0x7fffffff) >> 0x17);
          pbVar18[1] = (byte)(uVar9 >> 0xf);
          if ((bVar20 & 4) == 0) {
            pbVar24 = pbVar10 + 6;
            pbVar33 = pbVar18 + 2;
          }
          else {
            pbVar33 = pbVar18 + 4;
            pbVar24 = pbVar10 + 8;
            pbVar18[2] = pbVar10[6];
            pbVar18[3] = pbVar10[7];
          }
          uVar13 = uVar13 + 1;
          pbVar10 = pbVar24;
          pbVar18 = pbVar33;
        } while (uVar32 != uVar13);
        uVar13 = *(uint *)(param_1 + 0x1c4);
        bVar20 = (byte)param_2[2];
        cVar19 = *(char *)((int)param_2 + 9);
      }
      else if (uVar32 == 0) {
LAB_42060d30:
        uVar35 = uVar32;
      }
      else {
        uVar35 = 0;
        uVar13 = 0;
        pbVar18 = pbVar10;
        do {
          bVar12 = *pbVar10;
          bVar1 = pbVar10[1];
          sVar17 = CONCAT11(bVar12,bVar1);
          if (sVar17 == CONCAT11(pbVar10[2],pbVar10[3]) && sVar17 == CONCAT11(pbVar10[4],pbVar10[5])
             ) {
            if (*(int *)(param_1 + 0x2d8) != 0) {
              sVar17 = *(short *)(*(int *)(*(int *)(param_1 + 0x2d8) +
                                          ((int)(uint)bVar1 >> (*(uint *)(param_1 + 0x2cc) & 0xff))
                                          * 4) + (uint)bVar12 * 2);
            }
            pbVar18[1] = (byte)sVar17;
            *pbVar18 = (byte)((ushort)sVar17 >> 8);
            if ((bVar20 & 4) != 0) goto LAB_4205f578;
LAB_4205f4d2:
            pbVar24 = pbVar10 + 6;
            pbVar33 = pbVar18 + 2;
          }
          else {
            uVar27 = *(uint *)(param_1 + 0x2cc);
            uVar35 = 1;
            uVar9 = iVar28 * (uint)*(ushort *)
                                    (*(int *)(iVar22 + ((int)(uint)pbVar10[5] >> (uVar27 & 0xff)) *
                                                       4) + (uint)pbVar10[4] * 2) +
                    uVar34 * *(ushort *)
                              (*(int *)(iVar22 + ((int)(uint)bVar1 >> (uVar27 & 0xff)) * 4) +
                              (uint)bVar12 * 2) +
                    uVar23 * *(ushort *)
                              (*(int *)(iVar22 + ((int)(uint)pbVar10[3] >> (uVar27 & 0xff)) * 4) +
                              (uint)pbVar10[2] * 2) + 0x4000;
            uVar31 = *(undefined2 *)
                      (*(int *)(iVar29 + ((int)((uVar9 & 0x7fffff) >> 0xf) >> (uVar27 & 0xff)) * 4)
                      + ((uVar9 & 0x7fffffff) >> 0x17) * 2);
            pbVar18[1] = (byte)uVar31;
            *pbVar18 = (byte)((ushort)uVar31 >> 8);
            if ((bVar20 & 4) == 0) goto LAB_4205f4d2;
LAB_4205f578:
            pbVar33 = pbVar18 + 4;
            pbVar24 = pbVar10 + 8;
            pbVar18[2] = pbVar10[6];
            pbVar18[3] = pbVar10[7];
          }
          uVar13 = uVar13 + 1;
          pbVar10 = pbVar24;
          pbVar18 = pbVar33;
        } while (uVar32 != uVar13);
        uVar13 = *(uint *)(param_1 + 0x1c4);
        bVar20 = (byte)param_2[2];
        cVar19 = *(char *)((int)param_2 + 9);
      }
    }
    *(byte *)(param_2 + 2) = bVar20 & 0xfd;
    cVar21 = *(char *)((int)param_2 + 10) + -2;
    *(char *)((int)param_2 + 10) = cVar21;
    bVar20 = cVar21 * cVar19;
    *(byte *)((int)param_2 + 0xb) = bVar20;
    if (bVar20 < 8) {
      uVar32 = bVar20 * uVar32 + 7 >> 3;
    }
    else {
      uVar32 = (bVar20 >> 3) * uVar32;
    }
    param_2[1] = uVar32;
    if (uVar35 != 0) {
      uVar23 = uVar13 & 0x600000;
      *(undefined1 *)(param_1 + 0x390) = 1;
      if (uVar23 == 0x400000) {
        png_warning(param_1,"png_do_rgb_to_gray found nongray pixel");
        uVar13 = *(uint *)(param_1 + 0x1c4);
        uVar23 = uVar13 & 0x600000;
      }
      if (uVar23 == 0x200000) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"png_do_rgb_to_gray found nongray pixel");
      }
    }
  }
  if (((int)(uVar13 << 0x11) < 0) && (-1 < *(int *)(param_1 + 0x1bc) << 0x14)) {
    FUN_4205d270(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar13 = *(uint *)(param_1 + 0x1c4);
    if (-1 < (int)(uVar13 << 0x18)) goto LAB_4205f07c;
LAB_4205f352:
    pbVar10 = *(byte **)(param_1 + 0x26c);
    pbVar18 = pbVar10 + 1;
    uVar23 = *(uint *)(param_1 + 0x1c0) & 0x2000;
    iVar22 = *(int *)(param_1 + 0x2d4);
    iVar29 = *(int *)(param_1 + 0x2dc);
    iVar37 = *(int *)(param_1 + 0x2e0);
    iVar36 = *(int *)(param_1 + 0x2d8);
    iVar16 = *(int *)(param_1 + 0x2e4);
    iVar28 = *(int *)(param_1 + 0x2e8);
    uVar34 = *(uint *)(param_1 + 0x2cc);
    uVar32 = *param_2;
    switch((char)param_2[2]) {
    case '\0':
      switch(*(undefined1 *)((int)param_2 + 9)) {
      case 1:
        if (uVar32 != 0) {
          uVar5 = *(ushort *)(param_1 + 0x304);
          uVar13 = 0;
          uVar23 = 7;
          do {
            if (((int)(uint)*pbVar18 >> (uVar23 & 0xff) & 1U) == (uint)uVar5) {
              *pbVar18 = (char)*(undefined2 *)(param_1 + 0x2b4) << (uVar23 & 0xff) |
                         (byte)(0x7f7f >> (7 - uVar23 & 0xff)) & *pbVar18;
            }
            if (uVar23 == 0) {
              pbVar18 = pbVar18 + 1;
              uVar23 = 7;
            }
            else {
              uVar23 = uVar23 - 1;
            }
            uVar13 = uVar13 + 1;
          } while (uVar32 != uVar13);
          goto LAB_4205f5d8;
        }
        break;
      case 2:
        if (iVar22 == 0) {
          if (uVar32 != 0) {
            uVar5 = *(ushort *)(param_1 + 0x304);
            uVar23 = 6;
            uVar13 = 0;
            do {
              if (((int)(uint)*pbVar18 >> (uVar23 & 0xff) & 3U) == (uint)uVar5) {
                *pbVar18 = (char)*(undefined2 *)(param_1 + 0x2b4) << (uVar23 & 0xff) |
                           (byte)(0x3f3f >> (6 - uVar23 & 0xff)) & *pbVar18;
              }
              if (uVar23 == 0) {
                pbVar18 = pbVar18 + 1;
                uVar23 = 6;
              }
              else {
                uVar23 = uVar23 - 2;
              }
              uVar13 = uVar13 + 1;
            } while (uVar32 != uVar13);
            goto LAB_4205f5d8;
          }
        }
        else if (uVar32 != 0) {
          uVar5 = *(ushort *)(param_1 + 0x304);
          uVar13 = 0;
          uVar23 = 6;
          do {
            bVar20 = *pbVar18;
            uVar34 = (int)(uint)bVar20 >> (uVar23 & 0xff) & 3;
            if (uVar34 == uVar5) {
              bVar20 = (char)*(undefined2 *)(param_1 + 0x2b4) << (uVar23 & 0xff) |
                       (byte)(0x3f3f >> (6 - uVar23 & 0xff)) & bVar20;
            }
            else {
              bVar20 = (*(byte *)(iVar22 + (uVar34 << 4 | uVar34 << 2 | uVar34 | uVar34 << 6)) >> 6)
                       << (uVar23 & 0xff) | (byte)(0x3f3f >> (6 - uVar23 & 0xff)) & bVar20;
            }
            *pbVar18 = bVar20;
            if (uVar23 == 0) {
              pbVar18 = pbVar18 + 1;
              uVar23 = 6;
            }
            else {
              uVar23 = uVar23 - 2;
            }
            uVar13 = uVar13 + 1;
          } while (uVar32 != uVar13);
LAB_4205f5d8:
          uVar13 = *(uint *)(param_1 + 0x1c4);
          goto switchD_4205f386_caseD_1;
        }
        break;
      default:
        goto switchD_4205f386_caseD_1;
      case 4:
        if (iVar22 == 0) {
          if (uVar32 != 0) {
            uVar5 = *(ushort *)(param_1 + 0x304);
            uVar23 = 4;
            uVar13 = 0;
            do {
              if (((int)(uint)*pbVar18 >> (uVar23 & 0xff) & 0xfU) == (uint)uVar5) {
                *pbVar18 = (char)*(undefined2 *)(param_1 + 0x2b4) << (uVar23 & 0xff) |
                           (byte)(0xf0f >> (4 - uVar23 & 0xff)) & *pbVar18;
              }
              if (uVar23 == 0) {
                pbVar18 = pbVar18 + 1;
                uVar23 = 4;
              }
              else {
                uVar23 = uVar23 - 4;
              }
              uVar13 = uVar13 + 1;
            } while (uVar32 != uVar13);
            goto LAB_4205f5d8;
          }
        }
        else if (uVar32 != 0) {
          uVar5 = *(ushort *)(param_1 + 0x304);
          uVar13 = 0;
          uVar23 = 4;
          do {
            bVar20 = *pbVar18;
            uVar34 = (int)(uint)bVar20 >> (uVar23 & 0xff) & 0xf;
            if (uVar34 == uVar5) {
              bVar20 = (char)*(undefined2 *)(param_1 + 0x2b4) << (uVar23 & 0xff) |
                       (byte)(0xf0f >> (4 - uVar23 & 0xff)) & bVar20;
            }
            else {
              bVar20 = (*(byte *)(iVar22 + (uVar34 | uVar34 << 4)) >> 4) << (uVar23 & 0xff) |
                       (byte)(0xf0f >> (4 - uVar23 & 0xff)) & bVar20;
            }
            *pbVar18 = bVar20;
            if (uVar23 == 0) {
              pbVar18 = pbVar18 + 1;
              uVar23 = 4;
            }
            else {
              uVar23 = uVar23 - 4;
            }
            uVar13 = uVar13 + 1;
          } while (uVar32 != uVar13);
          goto LAB_4205f5d8;
        }
        break;
      case 8:
        if (iVar22 == 0) {
          if (uVar32 != 0) {
            uVar5 = *(ushort *)(param_1 + 0x304);
            pbVar18 = pbVar10 + uVar32;
            do {
              pbVar10 = pbVar10 + 1;
              if (*pbVar10 == uVar5) {
                *pbVar10 = (byte)*(undefined2 *)(param_1 + 0x2b4);
              }
            } while (pbVar18 != pbVar10);
            goto LAB_4205f5d8;
          }
        }
        else if (uVar32 != 0) {
          uVar5 = *(ushort *)(param_1 + 0x304);
          pbVar18 = pbVar10 + uVar32;
          do {
            pbVar10 = pbVar10 + 1;
            if ((uint)*pbVar10 == (uint)uVar5) {
              bVar20 = *(byte *)(param_1 + 0x2b4);
            }
            else {
              bVar20 = *(byte *)(iVar22 + (uint)*pbVar10);
            }
            *pbVar10 = bVar20;
          } while (pbVar18 != pbVar10);
          goto LAB_4205f5d8;
        }
        break;
      case 0x10:
        if (iVar36 == 0) {
          if (uVar32 != 0) {
            sVar17 = *(short *)(param_1 + 0x304);
            uVar13 = 0;
            pbVar10 = pbVar10 + 3;
            do {
              uVar13 = uVar13 + 1;
              if (CONCAT11(pbVar10[-2],pbVar10[-1]) == sVar17) {
                uVar31 = *(undefined2 *)(param_1 + 0x2b4);
                pbVar10[-1] = (byte)uVar31;
                pbVar10[-2] = (byte)((ushort)uVar31 >> 8);
              }
              pbVar10 = pbVar10 + 2;
            } while (uVar32 != uVar13);
            goto LAB_4205f5d8;
          }
        }
        else if (uVar32 != 0) {
          sVar17 = *(short *)(param_1 + 0x304);
          uVar13 = 0;
          pbVar10 = pbVar10 + 3;
          do {
            uVar13 = uVar13 + 1;
            if (CONCAT11(pbVar10[-2],pbVar10[-1]) == sVar17) {
              uVar31 = *(undefined2 *)(param_1 + 0x2b4);
            }
            else {
              uVar31 = *(undefined2 *)
                        (*(int *)(iVar36 + ((int)(uint)pbVar10[-1] >> (uVar34 & 0xff)) * 4) +
                        (uint)pbVar10[-2] * 2);
            }
            pbVar10[-1] = (byte)uVar31;
            pbVar10[-2] = (byte)((ushort)uVar31 >> 8);
            pbVar10 = pbVar10 + 2;
          } while (uVar32 != uVar13);
          goto LAB_4205f5d8;
        }
      }
      break;
    default:
switchD_4205f386_caseD_1:
      if ((uVar13 & 0x602000) == 0x2000) {
        if (-1 < (int)(uVar13 << 0x18)) goto LAB_4205f76c;
        goto LAB_4205f5f4;
      }
      goto LAB_4205f08e;
    case '\x02':
      if (*(char *)((int)param_2 + 9) == '\b') {
        if (iVar22 == 0) {
          if (uVar32 != 0) {
            uVar5 = *(ushort *)(param_1 + 0x2fe);
            pbVar18 = pbVar10 + 4;
            do {
              if (((pbVar18[-3] == uVar5) && ((ushort)pbVar18[-2] == *(ushort *)(param_1 + 0x300)))
                 && ((ushort)pbVar18[-1] == *(ushort *)(param_1 + 0x302))) {
                pbVar18[-3] = (byte)*(undefined2 *)(param_1 + 0x2ae);
                pbVar18[-2] = (byte)*(undefined2 *)(param_1 + 0x2b0);
                pbVar18[-1] = (byte)*(undefined2 *)(param_1 + 0x2b2);
              }
              pbVar18 = pbVar18 + 3;
            } while (pbVar10 + uVar32 * 3 + 4 != pbVar18);
            goto LAB_4205f5d8;
          }
        }
        else if (uVar32 != 0) {
          uVar5 = *(ushort *)(param_1 + 0x2fe);
          pbVar18 = pbVar10 + 4;
          do {
            if ((uint)pbVar18[-3] == (uint)uVar5) {
              uVar13 = (uint)pbVar18[-1];
              if (((uint)*(ushort *)(param_1 + 0x300) != (uint)pbVar18[-2]) ||
                 (*(ushort *)(param_1 + 0x302) != uVar13)) goto LAB_4206006a;
              pbVar18[-3] = (byte)*(undefined2 *)(param_1 + 0x2ae);
              pbVar18[-2] = (byte)*(undefined2 *)(param_1 + 0x2b0);
              pbVar18[-1] = (byte)*(undefined2 *)(param_1 + 0x2b2);
            }
            else {
              uVar13 = (uint)pbVar18[-1];
LAB_4206006a:
              pbVar18[-3] = *(byte *)(iVar22 + (uint)pbVar18[-3]);
              pbVar18[-2] = *(byte *)(iVar22 + (uint)pbVar18[-2]);
              pbVar18[-1] = *(byte *)(iVar22 + uVar13);
            }
            pbVar18 = pbVar18 + 3;
          } while (pbVar10 + uVar32 * 3 + 4 != pbVar18);
          goto LAB_4205f5d8;
        }
      }
      else if (iVar36 == 0) {
        if (uVar32 != 0) {
          sVar17 = *(short *)(param_1 + 0x2fe);
          pbVar10 = pbVar10 + 7;
          uVar13 = 0;
          do {
            if (((CONCAT11(pbVar10[-6],pbVar10[-5]) == sVar17) &&
                (*(short *)(param_1 + 0x300) == CONCAT11(pbVar10[-4],pbVar10[-3]))) &&
               (*(short *)(param_1 + 0x302) == CONCAT11(pbVar10[-2],pbVar10[-1]))) {
              uVar31 = *(undefined2 *)(param_1 + 0x2ae);
              pbVar10[-5] = (byte)uVar31;
              pbVar10[-6] = (byte)((ushort)uVar31 >> 8);
              uVar31 = *(undefined2 *)(param_1 + 0x2b0);
              pbVar10[-3] = (byte)uVar31;
              pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
              uVar31 = *(undefined2 *)(param_1 + 0x2b2);
              pbVar10[-1] = (byte)uVar31;
              pbVar10[-2] = (byte)((ushort)uVar31 >> 8);
            }
            uVar13 = uVar13 + 1;
            pbVar10 = pbVar10 + 6;
          } while (uVar32 != uVar13);
          goto LAB_4205f5d8;
        }
      }
      else if (uVar32 != 0) {
        sVar17 = *(short *)(param_1 + 0x2fe);
        pbVar10 = pbVar10 + 7;
        uVar13 = 0;
        do {
          if (((CONCAT11(pbVar10[-6],pbVar10[-5]) == sVar17) &&
              (*(short *)(param_1 + 0x300) == CONCAT11(pbVar10[-4],pbVar10[-3]))) &&
             (*(short *)(param_1 + 0x302) == CONCAT11(pbVar10[-2],pbVar10[-1]))) {
            uVar31 = *(undefined2 *)(param_1 + 0x2ae);
            pbVar10[-5] = (byte)uVar31;
            pbVar10[-6] = (byte)((ushort)uVar31 >> 8);
            uVar31 = *(undefined2 *)(param_1 + 0x2b0);
            pbVar10[-3] = (byte)uVar31;
            pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
            uVar31 = *(undefined2 *)(param_1 + 0x2b2);
            pbVar10[-1] = (byte)uVar31;
            pbVar10[-2] = (byte)((ushort)uVar31 >> 8);
          }
          else {
            uVar31 = *(undefined2 *)
                      (*(int *)(iVar36 + ((int)(uint)pbVar10[-5] >> (uVar34 & 0xff)) * 4) +
                      (uint)pbVar10[-6] * 2);
            pbVar10[-5] = (byte)uVar31;
            pbVar10[-6] = (byte)((ushort)uVar31 >> 8);
            uVar31 = *(undefined2 *)
                      (*(int *)(iVar36 + ((int)(uint)pbVar10[-3] >> (uVar34 & 0xff)) * 4) +
                      (uint)pbVar10[-4] * 2);
            pbVar10[-3] = (byte)uVar31;
            pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
            uVar31 = *(undefined2 *)
                      (*(int *)(iVar36 + ((int)(uint)pbVar10[-1] >> (uVar34 & 0xff)) * 4) +
                      (uint)pbVar10[-2] * 2);
            pbVar10[-1] = (byte)uVar31;
            pbVar10[-2] = (byte)((ushort)uVar31 >> 8);
          }
          uVar13 = uVar13 + 1;
          pbVar10 = pbVar10 + 6;
        } while (uVar32 != uVar13);
        uVar13 = *(uint *)(param_1 + 0x1c4);
        goto switchD_4205f386_caseD_1;
      }
      break;
    case '\x04':
      if (*(char *)((int)param_2 + 9) == '\b') {
        if (iVar22 == 0 || (iVar37 == 0 || iVar29 == 0)) {
          if (uVar32 != 0) {
            pbVar10 = pbVar10 + 3;
            uVar13 = 0;
            do {
              uVar23 = (uint)pbVar10[-1];
              if (uVar23 == 0) {
                pbVar10[-2] = (byte)*(undefined2 *)(param_1 + 0x2b4);
              }
              else if (uVar23 != 0xff) {
                uVar23 = (int)*(short *)(param_1 + 0x2b4) * (0xff - uVar23) +
                         pbVar10[-2] * uVar23 + 0x80;
                pbVar10[-2] = (byte)(((uVar23 & 0xffff) >> 8) + (uVar23 & 0xffff) >> 8);
              }
              uVar13 = uVar13 + 1;
              pbVar10 = pbVar10 + 2;
            } while (uVar32 != uVar13);
            goto LAB_4205f5d8;
          }
        }
        else if (uVar32 != 0) {
          pbVar10 = pbVar10 + 3;
          uVar13 = 0;
          do {
            uVar34 = (uint)pbVar10[-1];
            if (uVar34 == 0xff) {
              pbVar10[-2] = *(byte *)(iVar22 + (uint)pbVar10[-2]);
            }
            else if (uVar34 == 0) {
              pbVar10[-2] = (byte)*(undefined2 *)(param_1 + 0x2b4);
            }
            else {
              uVar34 = *(byte *)(iVar37 + (uint)pbVar10[-2]) * uVar34 +
                       (int)*(short *)(param_1 + 0x2be) * (int)(short)(0xff - (ushort)pbVar10[-1]) +
                       0x80;
              uVar34 = ((uVar34 & 0xffff) >> 8) + (uVar34 & 0xffff) >> 8 & 0xff;
              if (uVar23 == 0) {
                uVar34 = (uint)*(byte *)(iVar29 + uVar34);
              }
              pbVar10[-2] = (byte)uVar34;
            }
            uVar13 = uVar13 + 1;
            pbVar10 = pbVar10 + 2;
          } while (uVar32 != uVar13);
          goto LAB_4205f5d8;
        }
      }
      else if (iVar28 == 0 || (iVar36 == 0 || iVar16 == 0)) {
        pbVar10 = pbVar10 + 5;
        uVar23 = 0;
        if (uVar32 != 0) {
          do {
            uVar13 = (uint)CONCAT11(pbVar10[-2],pbVar10[-1]);
            if (uVar13 == 0) {
              uVar31 = *(undefined2 *)(param_1 + 0x2b4);
              pbVar10[-3] = (byte)uVar31;
              pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
            }
            else if (uVar13 != 0xffff) {
              uVar13 = (0xffff - uVar13) * (uint)*(ushort *)(param_1 + 0x2b4) +
                       uVar13 * CONCAT11(pbVar10[-4],pbVar10[-3]) + 0x8000;
              iVar28 = uVar13 + (uVar13 >> 0x10);
              pbVar10[-3] = (byte)((uint)iVar28 >> 0x10);
              pbVar10[-4] = (byte)((uint)iVar28 >> 0x18);
            }
            uVar23 = uVar23 + 1;
            pbVar10 = pbVar10 + 4;
          } while (uVar32 != uVar23);
          goto LAB_4205f5d8;
        }
      }
      else if (uVar32 != 0) {
        pbVar10 = pbVar10 + 5;
        uVar13 = 0;
        do {
          uVar35 = (uint)CONCAT11(pbVar10[-2],pbVar10[-1]);
          if (uVar35 == 0xffff) {
            uVar31 = *(undefined2 *)
                      (*(int *)(iVar36 + ((int)(uint)pbVar10[-3] >> (uVar34 & 0xff)) * 4) +
                      (uint)pbVar10[-4] * 2);
            pbVar10[-3] = (byte)uVar31;
            pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
          }
          else if (uVar35 == 0) {
            uVar31 = *(undefined2 *)(param_1 + 0x2b4);
            pbVar10[-3] = (byte)uVar31;
            pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
          }
          else {
            uVar35 = uVar35 * *(ushort *)
                               (*(int *)(iVar28 + ((int)(uint)pbVar10[-3] >> (uVar34 & 0xff)) * 4) +
                               (uint)pbVar10[-4] * 2) +
                     (0xffff - uVar35) * (uint)*(ushort *)(param_1 + 0x2be) + 0x8000;
            uVar35 = uVar35 + (uVar35 >> 0x10);
            uVar31 = (undefined2)(uVar35 >> 0x10);
            if (uVar23 == 0) {
              uVar31 = *(undefined2 *)
                        (*(int *)(iVar16 + ((int)(uVar35 >> 0x10 & 0xff) >> (uVar34 & 0xff)) * 4) +
                        (uVar35 >> 0x18) * 2);
            }
            pbVar10[-3] = (byte)uVar31;
            pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
          }
          uVar13 = uVar13 + 1;
          pbVar10 = pbVar10 + 4;
        } while (uVar32 != uVar13);
        uVar13 = *(uint *)(param_1 + 0x1c4);
        goto switchD_4205f386_caseD_1;
      }
      break;
    case '\x06':
      if (*(char *)((int)param_2 + 9) == '\b') {
        if (iVar22 == 0 || (iVar37 == 0 || iVar29 == 0)) {
          if (uVar32 != 0) {
            pbVar10 = pbVar10 + 5;
            uVar13 = 0;
            do {
              uVar23 = (uint)pbVar10[-1];
              if (uVar23 == 0) {
                pbVar10[-4] = (byte)*(undefined2 *)(param_1 + 0x2ae);
                pbVar10[-3] = (byte)*(undefined2 *)(param_1 + 0x2b0);
                pbVar10[-2] = (byte)*(undefined2 *)(param_1 + 0x2b2);
              }
              else if (uVar23 != 0xff) {
                sVar17 = 0xff - (ushort)pbVar10[-1];
                uVar34 = (int)*(short *)(param_1 + 0x2ae) * (int)sVar17 +
                         pbVar10[-4] * uVar23 + 0x80;
                pbVar10[-4] = (byte)(((uVar34 & 0xffff) >> 8) + (uVar34 & 0xffff) >> 8);
                uVar34 = (int)*(short *)(param_1 + 0x2b0) * (int)sVar17 +
                         pbVar10[-3] * uVar23 + 0x80;
                pbVar10[-3] = (byte)(((uVar34 & 0xffff) >> 8) + (uVar34 & 0xffff) >> 8);
                uVar23 = (int)*(short *)(param_1 + 0x2b2) * (int)sVar17 +
                         pbVar10[-2] * uVar23 + 0x80;
                pbVar10[-2] = (byte)(((uVar23 & 0xffff) >> 8) + (uVar23 & 0xffff) >> 8);
              }
              uVar13 = uVar13 + 1;
              pbVar10 = pbVar10 + 4;
            } while (uVar32 != uVar13);
            goto LAB_4205f5d8;
          }
        }
        else if (uVar32 != 0) {
          pbVar10 = pbVar10 + 5;
          uVar13 = 0;
          do {
            bVar20 = pbVar10[-1];
            uVar34 = (uint)bVar20;
            if (uVar34 == 0xff) {
              pbVar10[-4] = *(byte *)(iVar22 + (uint)pbVar10[-4]);
              pbVar10[-3] = *(byte *)(iVar22 + (uint)pbVar10[-3]);
              pbVar10[-2] = *(byte *)(iVar22 + (uint)pbVar10[-2]);
            }
            else if (uVar34 == 0) {
              pbVar10[-4] = (byte)*(undefined2 *)(param_1 + 0x2ae);
              pbVar10[-3] = (byte)*(undefined2 *)(param_1 + 0x2b0);
              pbVar10[-2] = (byte)*(undefined2 *)(param_1 + 0x2b2);
            }
            else {
              sVar17 = 0xff - (ushort)bVar20;
              uVar34 = *(byte *)(iVar37 + (uint)pbVar10[-4]) * uVar34 +
                       (int)*(short *)(param_1 + 0x2b8) * (int)sVar17 + 0x80;
              uVar34 = ((uVar34 & 0xffff) >> 8) + (uVar34 & 0xffff) >> 8 & 0xff;
              if (uVar23 == 0) {
                uVar34 = (uint)*(byte *)(iVar29 + uVar34);
              }
              pbVar10[-4] = (byte)uVar34;
              uVar34 = (uint)*(byte *)(iVar37 + (uint)pbVar10[-3]) * (uint)bVar20 +
                       (int)*(short *)(param_1 + 0x2ba) * (int)sVar17 + 0x80;
              uVar34 = ((uVar34 & 0xffff) >> 8) + (uVar34 & 0xffff) >> 8 & 0xff;
              if (uVar23 == 0) {
                uVar34 = (uint)*(byte *)(iVar29 + uVar34);
              }
              pbVar10[-3] = (byte)uVar34;
              uVar34 = (uint)*(byte *)(iVar37 + (uint)pbVar10[-2]) * (uint)bVar20 +
                       (int)*(short *)(param_1 + 700) * (int)sVar17 + 0x80;
              bVar20 = (byte)(((uVar34 & 0xffff) >> 8) + (uVar34 & 0xffff) >> 8);
              if (uVar23 == 0) {
                bVar20 = *(byte *)(iVar29 + (uint)bVar20);
              }
              pbVar10[-2] = bVar20;
            }
            uVar13 = uVar13 + 1;
            pbVar10 = pbVar10 + 4;
          } while (uVar32 != uVar13);
          uVar13 = *(uint *)(param_1 + 0x1c4);
          goto switchD_4205f386_caseD_1;
        }
      }
      else if (iVar28 == 0 || (iVar36 == 0 || iVar16 == 0)) {
        pbVar10 = pbVar10 + 9;
        uVar23 = 0;
        if (uVar32 != 0) {
          do {
            uVar13 = (uint)CONCAT11(pbVar10[-2],pbVar10[-1]);
            if (uVar13 == 0) {
              uVar31 = *(undefined2 *)(param_1 + 0x2ae);
              pbVar10[-7] = (byte)uVar31;
              pbVar10[-8] = (byte)((ushort)uVar31 >> 8);
              uVar31 = *(undefined2 *)(param_1 + 0x2b0);
              pbVar10[-5] = (byte)uVar31;
              pbVar10[-6] = (byte)((ushort)uVar31 >> 8);
              uVar31 = *(undefined2 *)(param_1 + 0x2b2);
              pbVar10[-3] = (byte)uVar31;
              pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
            }
            else if (uVar13 != 0xffff) {
              iVar22 = 0xffff - uVar13;
              uVar34 = iVar22 * (uint)*(ushort *)(param_1 + 0x2ae) +
                       uVar13 * CONCAT11(pbVar10[-8],pbVar10[-7]) + 0x8000;
              iVar28 = uVar34 + (uVar34 >> 0x10);
              pbVar10[-7] = (byte)((uint)iVar28 >> 0x10);
              pbVar10[-8] = (byte)((uint)iVar28 >> 0x18);
              uVar34 = iVar22 * (uint)*(ushort *)(param_1 + 0x2b0) +
                       uVar13 * CONCAT11(pbVar10[-6],pbVar10[-5]) + 0x8000;
              iVar28 = uVar34 + (uVar34 >> 0x10);
              pbVar10[-5] = (byte)((uint)iVar28 >> 0x10);
              pbVar10[-6] = (byte)((uint)iVar28 >> 0x18);
              uVar13 = iVar22 * (uint)*(ushort *)(param_1 + 0x2b2) +
                       uVar13 * CONCAT11(pbVar10[-4],pbVar10[-3]) + 0x8000;
              iVar28 = uVar13 + (uVar13 >> 0x10);
              pbVar10[-3] = (byte)((uint)iVar28 >> 0x10);
              pbVar10[-4] = (byte)((uint)iVar28 >> 0x18);
            }
            uVar23 = uVar23 + 1;
            pbVar10 = pbVar10 + 8;
          } while (uVar32 != uVar23);
          goto LAB_4205f5d8;
        }
      }
      else if (uVar32 != 0) {
        pbVar10 = pbVar10 + 9;
        uVar13 = 0;
        do {
          uVar35 = (uint)CONCAT11(pbVar10[-2],pbVar10[-1]);
          if (uVar35 == 0xffff) {
            uVar31 = *(undefined2 *)
                      (*(int *)(iVar36 + ((int)(uint)pbVar10[-7] >> (uVar34 & 0xff)) * 4) +
                      (uint)pbVar10[-8] * 2);
            pbVar10[-7] = (byte)uVar31;
            pbVar10[-8] = (byte)((ushort)uVar31 >> 8);
            uVar31 = *(undefined2 *)
                      (*(int *)(iVar36 + ((int)(uint)pbVar10[-5] >> (uVar34 & 0xff)) * 4) +
                      (uint)pbVar10[-6] * 2);
            pbVar10[-5] = (byte)uVar31;
            pbVar10[-6] = (byte)((ushort)uVar31 >> 8);
            uVar31 = *(undefined2 *)
                      (*(int *)(iVar36 + ((int)(uint)pbVar10[-3] >> (uVar34 & 0xff)) * 4) +
                      (uint)pbVar10[-4] * 2);
            pbVar10[-3] = (byte)uVar31;
            pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
          }
          else if (uVar35 == 0) {
            uVar31 = *(undefined2 *)(param_1 + 0x2ae);
            pbVar10[-7] = (byte)uVar31;
            pbVar10[-8] = (byte)((ushort)uVar31 >> 8);
            uVar31 = *(undefined2 *)(param_1 + 0x2b0);
            pbVar10[-5] = (byte)uVar31;
            pbVar10[-6] = (byte)((ushort)uVar31 >> 8);
            uVar31 = *(undefined2 *)(param_1 + 0x2b2);
            pbVar10[-3] = (byte)uVar31;
            pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
          }
          else {
            iVar22 = 0xffff - uVar35;
            uVar9 = uVar35 * *(ushort *)
                              (*(int *)(iVar28 + ((int)(uint)pbVar10[-7] >> (uVar34 & 0xff)) * 4) +
                              (uint)pbVar10[-8] * 2) +
                    iVar22 * (uint)*(ushort *)(param_1 + 0x2b8) + 0x8000;
            uVar9 = uVar9 + (uVar9 >> 0x10);
            uVar31 = (undefined2)(uVar9 >> 0x10);
            if (uVar23 == 0) {
              uVar31 = *(undefined2 *)
                        (*(int *)(iVar16 + ((int)(uVar9 >> 0x10 & 0xff) >> (uVar34 & 0xff)) * 4) +
                        (uVar9 >> 0x18) * 2);
            }
            pbVar10[-7] = (byte)uVar31;
            pbVar10[-8] = (byte)((ushort)uVar31 >> 8);
            uVar9 = uVar35 * *(ushort *)
                              (*(int *)(iVar28 + ((int)(uint)pbVar10[-5] >> (uVar34 & 0xff)) * 4) +
                              (uint)pbVar10[-6] * 2) +
                    iVar22 * (uint)*(ushort *)(param_1 + 0x2ba) + 0x8000;
            uVar9 = uVar9 + (uVar9 >> 0x10);
            uVar31 = (undefined2)(uVar9 >> 0x10);
            if (uVar23 == 0) {
              uVar31 = *(undefined2 *)
                        (*(int *)(iVar16 + ((int)(uVar9 >> 0x10 & 0xff) >> (uVar34 & 0xff)) * 4) +
                        (uVar9 >> 0x18) * 2);
            }
            pbVar10[-5] = (byte)uVar31;
            pbVar10[-6] = (byte)((ushort)uVar31 >> 8);
            uVar35 = uVar35 * *(ushort *)
                               (*(int *)(iVar28 + ((int)(uint)pbVar10[-3] >> (uVar34 & 0xff)) * 4) +
                               (uint)pbVar10[-4] * 2) +
                     iVar22 * (uint)*(ushort *)(param_1 + 700) + 0x8000;
            uVar35 = uVar35 + (uVar35 >> 0x10);
            uVar31 = (undefined2)(uVar35 >> 0x10);
            if (uVar23 == 0) {
              uVar31 = *(undefined2 *)
                        (*(int *)(iVar16 + ((int)(uVar35 >> 0x10 & 0xff) >> (uVar34 & 0xff)) * 4) +
                        (uVar35 >> 0x18) * 2);
            }
            pbVar10[-3] = (byte)uVar31;
            pbVar10[-4] = (byte)((ushort)uVar31 >> 8);
          }
          uVar13 = uVar13 + 1;
          pbVar10 = pbVar10 + 8;
        } while (uVar32 != uVar13);
        uVar13 = *(uint *)(param_1 + 0x1c4);
        goto switchD_4205f386_caseD_1;
      }
    }
    if ((uVar13 & 0x602000) == 0x2000) {
LAB_4205f5f4:
      if ((*(short *)(param_1 + 0x290) == 0) &&
         (uVar13 = (uint)*(byte *)(param_1 + 0x297), -1 < (int)(uVar13 << 0x1d))) goto LAB_4205f770;
      goto LAB_4205f604;
    }
  }
  else {
    if ((int)(uVar13 << 0x18) < 0) goto LAB_4205f352;
LAB_4205f07c:
    if ((uVar13 & 0x602000) != 0x2000) goto LAB_4205f08e;
LAB_4205f76c:
    uVar13 = (uint)*(byte *)(param_1 + 0x297);
LAB_4205f770:
    if (uVar13 != 3) {
      if (*(byte *)((int)param_2 + 9) < 9) {
        if ((*(int *)(param_1 + 0x2d4) != 0) && ((byte)param_2[2] < 7)) {
          return *param_2;
        }
      }
      else if ((*(int *)(param_1 + 0x2d8) != 0 && *(byte *)((int)param_2 + 9) == 0x10) &&
              ((byte)param_2[2] < 7)) {
        return *param_2;
      }
    }
LAB_4205f604:
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
LAB_4205f08e:
  if (((~uVar13 & 0x40080) == 0) && ((param_2[2] & 0xfd) == 4)) {
    FUN_420660b0(param_2,*(int *)(param_1 + 0x26c) + 1,0);
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
  if (((int)(uVar13 << 8) < 0) && (bVar20 = (byte)param_2[2], (int)((uint)bVar20 << 0x1d) < 0)) {
    uVar23 = *param_2;
    if (*(char *)((int)param_2 + 9) == '\b') {
      iVar28 = *(int *)(param_1 + 0x2dc);
      if (iVar28 == 0) goto LAB_4205f264;
      if ((bVar20 & 2) == 0) {
        iVar22 = 2;
      }
      else {
        iVar22 = 4;
      }
      iVar29 = *(int *)(param_1 + 0x26c) + iVar22;
      if (uVar23 != 0) {
        iVar16 = 0;
        do {
          uVar23 = uVar23 - 1;
          *(undefined1 *)(iVar29 + iVar16) =
               *(undefined1 *)(iVar28 + (uint)*(byte *)(iVar29 + iVar16));
          iVar16 = iVar16 + iVar22;
        } while (uVar23 != 0);
        goto LAB_4205f270;
      }
      goto LAB_4205f0a0;
    }
    if ((*(char *)((int)param_2 + 9) == '\x10') && (iVar28 = *(int *)(param_1 + 0x2e4), iVar28 != 0)
       ) {
      bVar40 = (bVar20 & 2) != 0;
      if (bVar40) {
        iVar22 = 7;
        iVar29 = 8;
      }
      else {
        iVar22 = 3;
        iVar29 = 0x10;
      }
      iVar22 = iVar22 + *(int *)(param_1 + 0x26c);
      if (!bVar40) {
        iVar29 = 4;
      }
      if (uVar23 == 0) goto LAB_4205f0a0;
      uVar13 = *(uint *)(param_1 + 0x2cc);
      iVar16 = iVar22 + 1;
      do {
        uVar23 = uVar23 - 1;
        uVar31 = *(undefined2 *)
                  (*(int *)(iVar28 + ((int)(uint)*(byte *)(iVar22 + 1) >> (uVar13 & 0xff)) * 4) +
                  (uint)*(byte *)(iVar16 + -1) * 2);
        *(char *)(iVar16 + -1) = (char)((ushort)uVar31 >> 8);
        *(char *)(iVar22 + 1) = (char)uVar31;
        iVar16 = iVar16 + iVar29;
        iVar22 = iVar22 + iVar29;
      } while (uVar23 != 0);
    }
    else {
LAB_4205f264:
      png_warning(param_1,"png_do_encode_alpha: unexpected call");
    }
LAB_4205f270:
    uVar13 = *(uint *)(param_1 + 0x1c4);
    if ((int)(uVar13 << 5) < 0) goto LAB_4205f27a;
LAB_4205f0a6:
    if ((-1 < (int)(uVar13 << 0x15)) || (*(char *)((int)param_2 + 9) != '\x10'))
    goto joined_r0x4205f0ae;
    puVar25 = *(undefined1 **)(param_1 + 0x26c);
    puVar26 = puVar25 + 1;
    puVar38 = puVar26 + param_2[1];
    if (puVar26 < puVar38) {
      iVar28 = 1 - (int)puVar25;
      do {
        iVar22 = (int)puVar25 * 2;
        puVar26 = puVar26 + 2;
        puVar25 = puVar25 + 1;
        *puVar25 = *(undefined1 *)(iVar28 + iVar22);
      } while (puVar26 < puVar38);
      uVar13 = *(uint *)(param_1 + 0x1c4);
    }
    uVar23 = *param_2;
    *(undefined1 *)((int)param_2 + 9) = 8;
    *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 3;
    param_2[1] = uVar23 * *(byte *)((int)param_2 + 10);
    if ((int)(uVar13 << 0x19) < 0) {
      iVar22 = *(int *)(param_1 + 0x26c);
      iVar28 = *(int *)(param_1 + 0x34c);
      iVar29 = *(int *)(param_1 + 0x350);
LAB_4205fe1c:
      pbVar10 = (byte *)(iVar22 + 1);
      cVar19 = (char)param_2[2];
      if (cVar19 == '\x02') {
        if (iVar28 == 0) goto LAB_4205f2da;
        pbVar18 = pbVar10;
        iVar22 = iVar22 + 4;
        if (uVar23 != 0) {
          do {
            pbVar24 = pbVar18 + 1;
            *pbVar18 = *(byte *)(iVar28 + (((int)(uint)*(byte *)(iVar22 + -2) >> 3) << 5 |
                                           ((int)(uint)*(byte *)(iVar22 + -3) >> 3) << 10 |
                                          (uint)(*(byte *)(iVar22 + -1) >> 3)));
            pbVar18 = pbVar24;
            iVar22 = iVar22 + 3;
          } while (pbVar24 != pbVar10 + uVar23);
        }
LAB_4205ff62:
        bVar20 = *(byte *)((int)param_2 + 9);
        *(undefined1 *)(param_2 + 2) = 3;
        *(undefined1 *)((int)param_2 + 10) = 1;
        *(byte *)((int)param_2 + 0xb) = bVar20;
        if (bVar20 < 8) {
          uVar23 = uVar23 * bVar20 + 7 >> 3;
        }
        else {
          uVar23 = uVar23 * (bVar20 >> 3);
        }
        param_2[1] = uVar23;
      }
      else {
        if (cVar19 == '\x06') {
          if (iVar28 != 0) {
            if (uVar23 != 0) {
              pbVar18 = pbVar10;
              iVar22 = iVar22 + 5;
              do {
                pbVar24 = pbVar18 + 1;
                *pbVar18 = *(byte *)(iVar28 + (((int)(uint)*(byte *)(iVar22 + -3) >> 3) << 5 |
                                               ((int)(uint)*(byte *)(iVar22 + -4) >> 3) << 10 |
                                              (uint)(*(byte *)(iVar22 + -2) >> 3)));
                pbVar18 = pbVar24;
                iVar22 = iVar22 + 4;
              } while (pbVar24 != pbVar10 + uVar23);
            }
            goto LAB_4205ff62;
          }
        }
        else if ((iVar29 != 0 && cVar19 == '\x03') && (uVar23 != 0)) {
          pbVar18 = pbVar10;
          do {
            pbVar24 = pbVar18 + 1;
            *pbVar18 = *(byte *)(iVar29 + (uint)*pbVar18);
            pbVar18 = pbVar24;
          } while (pbVar24 != pbVar10 + uVar23);
        }
LAB_4205f2da:
        uVar23 = param_2[1];
      }
      if (uVar23 == 0) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"png_do_quantize returned rowbytes=0");
      }
      uVar13 = *(uint *)(param_1 + 0x1c4);
      goto joined_r0x4205f0b4;
    }
    if ((int)(uVar13 << 0x16) < 0) goto LAB_4205f2f4;
  }
  else {
LAB_4205f0a0:
    if (-1 < (int)(uVar13 << 5)) goto LAB_4205f0a6;
LAB_4205f27a:
    if (*(char *)((int)param_2 + 9) == '\x10') {
      uVar32 = *(uint *)(param_1 + 0x26c);
      uVar23 = param_2[1];
      pcVar6 = (char *)(uVar32 + 1);
      if (pcVar6 < pcVar6 + uVar23) {
        pcVar7 = pcVar6;
        pcVar15 = pcVar6;
        do {
          bVar20 = *(byte *)(~uVar32 + (int)pcVar15 * 2);
          pcVar8 = pcVar7 + 2;
          *pcVar15 = bVar20 + (char)((((uint)(byte)pcVar7[1] - (uint)bVar20) + 0x80) * 0xffff >>
                                    0x18);
          pcVar7 = pcVar8;
          pcVar15 = pcVar15 + 1;
        } while (pcVar8 < pcVar6 + uVar23);
        uVar13 = *(uint *)(param_1 + 0x1c4);
      }
      *(undefined1 *)((int)param_2 + 9) = 8;
      *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 3;
      param_2[1] = (uint)*(byte *)((int)param_2 + 10) * *param_2;
    }
joined_r0x4205f0ae:
    if ((int)(uVar13 << 0x19) < 0) {
      if (*(char *)((int)param_2 + 9) == '\b') {
        iVar22 = *(int *)(param_1 + 0x26c);
        iVar28 = *(int *)(param_1 + 0x34c);
        iVar29 = *(int *)(param_1 + 0x350);
        uVar23 = *param_2;
        goto LAB_4205fe1c;
      }
      goto LAB_4205f2da;
    }
joined_r0x4205f0b4:
    if (((int)(uVar13 << 0x16) < 0) && (*(char *)((int)param_2 + 9) == '\b')) {
LAB_4205f2f4:
      if ((char)param_2[2] != '\x03') {
        uVar23 = param_2[1];
        puVar25 = (undefined1 *)(*(int *)(param_1 + 0x26c) + uVar23 + 1);
        puVar38 = puVar25 + uVar23;
        if (puVar25 < puVar38) {
          do {
            puVar25 = puVar25 + -1;
            uVar2 = *puVar25;
            puVar38[-1] = uVar2;
            puVar38 = puVar38 + -2;
            *puVar38 = uVar2;
          } while (puVar25 < puVar38);
          uVar23 = param_2[1];
          uVar13 = *(uint *)(param_1 + 0x1c4);
        }
        param_2[1] = uVar23 << 1;
        *(undefined1 *)((int)param_2 + 9) = 0x10;
        *(char *)((int)param_2 + 0xb) = *(char *)((int)param_2 + 10) << 4;
      }
    }
  }
  if (((int)(uVar13 << 0x11) < 0) && (*(int *)(param_1 + 0x1bc) << 0x14 < 0)) {
    FUN_4205d270(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar13 = *(uint *)(param_1 + 0x1c4);
    if (-1 < (int)(uVar13 << 0x1a)) goto LAB_4205f0c0;
LAB_4205f168:
    FUN_42065fb4(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar13 = *(uint *)(param_1 + 0x1c4);
    if (-1 < (int)(uVar13 << 0xc)) goto LAB_4205f0c4;
LAB_4205f17c:
    bVar20 = (byte)param_2[2];
    iVar28 = *(int *)(param_1 + 0x26c);
    uVar23 = *param_2;
    pbVar10 = (byte *)(iVar28 + 1);
    if (bVar20 != 6) {
      if (bVar20 != 4) goto LAB_4205f0c4;
      pbVar18 = (byte *)(uint)*(byte *)((int)param_2 + 9);
      if (pbVar18 == (byte *)0x8) {
        if (uVar23 == 0) goto LAB_42060d72;
        uVar13 = 0;
        pbVar10 = pbVar10 + param_2[1];
        do {
          uVar13 = uVar13 + 1;
          pbVar10[-1] = ~pbVar10[-1];
          pbVar10 = pbVar10 + -2;
        } while (uVar23 != uVar13);
        goto LAB_4205f1ce;
      }
      if (uVar23 != 0) {
        uVar13 = 0;
        pbVar10 = pbVar10 + param_2[1];
        do {
          uVar13 = uVar13 + 1;
          pbVar10[-1] = ~pbVar10[-1];
          pbVar10[-2] = ~pbVar10[-2];
          pbVar10 = pbVar10 + -4;
        } while (uVar23 != uVar13);
        goto LAB_4205f1ce;
      }
LAB_42060d72:
      if (-1 < (int)(uVar13 << 0x1c)) goto LAB_4205f0ca;
LAB_4205f1f8:
      iVar22 = 1;
      pbVar24 = pbVar18 + -(uint)*(byte *)(param_1 + 0x2f4);
      local_38 = pbVar24;
      goto LAB_4205f202;
    }
    pbVar18 = (byte *)(uint)*(byte *)((int)param_2 + 9);
    if (pbVar18 == (byte *)0x8) {
      if (uVar23 != 0) {
        uVar13 = 0;
        pbVar10 = pbVar10 + param_2[1];
        do {
          uVar13 = uVar13 + 1;
          pbVar10[-1] = ~pbVar10[-1];
          pbVar10 = pbVar10 + -4;
        } while (uVar23 != uVar13);
        goto LAB_4205f1ce;
      }
LAB_4205f8be:
      if (-1 < (int)(uVar13 << 0x1c)) goto LAB_4205f0ca;
      goto LAB_4205f8c6;
    }
    if (uVar23 == 0) goto LAB_4205f8be;
    uVar13 = 0;
    pbVar10 = pbVar10 + param_2[1];
    do {
      uVar13 = uVar13 + 1;
      pbVar10[-1] = ~pbVar10[-1];
      pbVar10[-2] = ~pbVar10[-2];
      pbVar10 = pbVar10 + -8;
    } while (uVar23 != uVar13);
LAB_4205f1ce:
    uVar13 = *(uint *)(param_1 + 0x1c4);
    if ((int)(uVar13 << 0x1c) < 0) goto LAB_4205f1d8;
LAB_4205f0ca:
    if ((int)(uVar13 << 0x1d) < 0) {
      iVar28 = *(int *)(param_1 + 0x26c);
      pbVar18 = (byte *)(uint)*(byte *)((int)param_2 + 9);
      pbVar10 = (byte *)(iVar28 + 1);
LAB_4205f738:
      if (pbVar18 < (byte *)0x8) {
        uVar13 = *param_2;
        if (pbVar18 == (byte *)0x2) {
          pbVar10 = pbVar10 + (uVar13 - 1 >> 2);
          uVar23 = (~(uVar13 + 3) & 3) << 1;
          if (uVar13 != 0) {
            pbVar18 = (byte *)(iVar28 + uVar13 + 1);
            do {
              bVar20 = *pbVar10;
              bVar40 = uVar23 == 6;
              if (bVar40) {
                pbVar10 = pbVar10 + -1;
              }
              uVar32 = uVar23 & 0xff;
              if (!bVar40) {
                uVar23 = uVar23 + 2;
              }
              if (bVar40) {
                uVar23 = 0;
              }
              pbVar18 = pbVar18 + -1;
              *pbVar18 = (byte)((int)(uint)bVar20 >> uVar32) & 3;
            } while ((byte *)((1 - uVar13) + iVar28 + uVar13) != pbVar18);
          }
        }
        else if (pbVar18 == (byte *)0x4) {
          pbVar10 = pbVar10 + (uVar13 - 1 >> 1);
          if ((uVar13 & 1) == 0) {
            iVar22 = 0;
          }
          else {
            iVar22 = 4;
          }
          if (uVar13 != 0) {
            pbVar18 = (byte *)(iVar28 + uVar13 + 1);
            do {
              pbVar18 = pbVar18 + -1;
              *pbVar18 = (byte)((int)(uint)*pbVar10 >> iVar22) & 0xf;
              if (iVar22 == 0) {
                iVar22 = 4;
              }
              else {
                pbVar10 = pbVar10 + -1;
                iVar22 = 0;
              }
            } while ((byte *)((1 - uVar13) + iVar28 + uVar13) != pbVar18);
          }
        }
        else if (pbVar18 == (byte *)0x1) {
          pbVar10 = pbVar10 + (uVar13 - 1 >> 3);
          uVar23 = ~(uVar13 + 7) & 7;
          if (uVar13 != 0) {
            pbVar18 = (byte *)(iVar28 + uVar13 + 1);
            do {
              bVar20 = *pbVar10;
              bVar40 = uVar23 == 7;
              if (bVar40) {
                pbVar10 = pbVar10 + -1;
              }
              uVar32 = uVar23 & 0xff;
              if (!bVar40) {
                uVar23 = uVar23 + 1;
              }
              if (bVar40) {
                uVar23 = 0;
              }
              pbVar18 = pbVar18 + -1;
              *pbVar18 = (byte)((int)(uint)bVar20 >> uVar32) & 1;
            } while ((byte *)((1 - uVar13) + iVar28 + uVar13) != pbVar18);
          }
        }
        *(undefined1 *)((int)param_2 + 9) = 8;
        *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 10) << 3;
        param_2[1] = uVar13 * *(byte *)((int)param_2 + 10);
      }
    }
    if ((char)param_2[2] == '\x03') {
LAB_4205f3f0:
      if (-1 < *(int *)(param_1 + 0x28c)) {
        FUN_42066308(param_1,param_2);
      }
    }
    iVar22 = *(int *)(param_1 + 0x1c4);
  }
  else {
    if ((int)(uVar13 << 0x1a) < 0) goto LAB_4205f168;
LAB_4205f0c0:
    if ((int)(uVar13 << 0xc) < 0) goto LAB_4205f17c;
LAB_4205f0c4:
    if (-1 < (int)(uVar13 << 0x1c)) goto LAB_4205f0ca;
LAB_4205f1d8:
    bVar20 = (byte)param_2[2];
    iVar28 = *(int *)(param_1 + 0x26c);
    pbVar10 = (byte *)(iVar28 + 1);
    if (bVar20 == 3) {
      if ((int)(uVar13 << 0x1d) < 0) {
        pbVar18 = (byte *)(uint)*(byte *)((int)param_2 + 9);
        goto LAB_4205f738;
      }
      goto LAB_4205f3f0;
    }
    pbVar18 = (byte *)(uint)*(byte *)((int)param_2 + 9);
    if ((bVar20 & 2) == 0) goto LAB_4205f1f8;
LAB_4205f8c6:
    iVar22 = 3;
    pbVar24 = pbVar18 + -(uint)*(byte *)(param_1 + 0x2f1);
    local_38 = pbVar24;
    auStack_34[0] = (int)pbVar18 - (uint)*(byte *)(param_1 + 0x2f2);
    auStack_34[1] = (int)pbVar18 - (uint)*(byte *)(param_1 + 0x2f3);
LAB_4205f202:
    iVar29 = iVar22;
    if ((bVar20 & 4) != 0) {
      iVar29 = iVar22 + 1;
      auStack_34[iVar22 + -1] = (int)pbVar18 - (uint)*(byte *)(param_1 + 0x2f5);
    }
    bVar40 = false;
    puVar14 = auStack_34;
    local_38 = pbVar24;
    while( true ) {
      bVar39 = pbVar24 == (byte *)0x0;
      pbVar33 = pbVar24;
      if (0 < (int)pbVar24) {
        pbVar33 = pbVar18 + -(int)pbVar24;
        bVar39 = pbVar18 == pbVar24;
      }
      if (bVar39 || (int)pbVar33 < 0 != (0 < (int)pbVar24 && SBORROW4((int)pbVar18,(int)pbVar24))) {
        puVar14[-1] = 0;
      }
      else {
        bVar40 = true;
      }
      if (auStack_34 + iVar29 + -1 == puVar14) break;
      pbVar24 = (byte *)*puVar14;
      puVar14 = puVar14 + 1;
    }
    if (bVar40) {
      switch(pbVar18) {
      case (byte *)0x2:
        uVar13 = param_2[1];
        pbVar18 = pbVar10;
        if (pbVar10 < pbVar10 + uVar13) {
          do {
            pbVar24 = pbVar18 + 1;
            *pbVar18 = *pbVar18 >> 1 & 0x55;
            pbVar18 = pbVar24;
          } while (pbVar10 + uVar13 != pbVar24);
        }
        break;
      case (byte *)0x4:
        uVar13 = param_2[1];
        iVar28 = 0xf >> ((uint)local_38 & 0xff);
        pbVar18 = pbVar10;
        if (pbVar10 < pbVar10 + uVar13) {
          do {
            pbVar24 = pbVar18 + 1;
            *pbVar18 = (byte)((int)(uint)*pbVar18 >> ((uint)local_38 & 0xff)) &
                       ((byte)iVar28 | (byte)(iVar28 << 4));
            pbVar18 = pbVar24;
          } while (pbVar10 + uVar13 != pbVar24);
        }
        break;
      case (byte *)0x8:
        uVar13 = param_2[1];
        if (pbVar10 < pbVar10 + uVar13) {
          pbVar18 = pbVar10 + -1;
          iVar28 = 0;
          do {
            pbVar18 = pbVar18 + 1;
            iVar22 = iVar28 + 1;
            if (iVar29 <= iVar22) {
              iVar22 = 0;
            }
            *pbVar18 = (byte)((int)(uint)*pbVar18 >> (auStack_34[iVar28 + -1] & 0xff));
            iVar28 = iVar22;
          } while (pbVar10 + uVar13 + -1 != pbVar18);
        }
        break;
      case (byte *)0x10:
        uVar13 = param_2[1];
        if (pbVar10 < pbVar10 + uVar13) {
          pbVar18 = pbVar10 + 2;
          iVar28 = 0;
          do {
            iVar22 = iVar28 + 1;
            pbVar24 = pbVar18 + 2;
            if (iVar29 <= iVar22) {
              iVar22 = 0;
            }
            iVar28 = (int)(uint)CONCAT11(pbVar18[-2],pbVar18[-1]) >>
                     (auStack_34[iVar28 + -1] & 0xff);
            pbVar18[-1] = (byte)iVar28;
            pbVar18[-2] = (byte)((uint)iVar28 >> 8);
            pbVar18 = pbVar24;
            iVar28 = iVar22;
          } while (pbVar10 + (uVar13 - 1 & 0xfffffffe) + 4 != pbVar24);
        }
      }
      uVar13 = *(uint *)(param_1 + 0x1c4);
      goto LAB_4205f0ca;
    }
    iVar22 = *(int *)(param_1 + 0x1c4);
    if (iVar22 << 0x1d < 0) {
      pbVar10 = (byte *)(iVar28 + 1);
      goto LAB_4205f738;
    }
  }
  if (iVar22 << 0x1f < 0) {
    FUN_4206622c(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar22 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar22 << 0xf < 0) {
    FUN_42066064(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar22 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar22 << 0x10 < 0) {
    iVar28 = *(int *)(param_1 + 0x26c);
    uVar13 = *(uint *)(param_1 + 0x1c0);
    uVar23 = *param_2;
    uVar3 = (undefined1)*(undefined2 *)(param_1 + 0x2a2);
    puVar25 = (undefined1 *)(iVar28 + 1);
    uVar2 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x2a2) >> 8);
    if ((char)param_2[2] == '\0') {
      if (*(char *)((int)param_2 + 9) == '\b') {
        if ((int)(uVar13 << 0x18) < 0) {
          puVar25 = puVar25 + uVar23;
          puVar38 = puVar25 + uVar23;
          if (uVar23 < 2) {
            uVar13 = uVar23 << 1;
          }
          else {
            puVar26 = puVar38;
            do {
              puVar26[-1] = uVar3;
              puVar25 = puVar25 + -1;
              puVar26 = puVar26 + -2;
              *puVar26 = *puVar25;
            } while (puVar25 != (undefined1 *)(iVar28 + 2));
            uVar13 = uVar23 * 2;
            puVar38 = puVar38 + uVar23 * -2 + 2;
          }
          puVar38[-1] = uVar3;
          iVar22 = *(int *)(param_1 + 0x1c4);
          param_2[1] = uVar13;
          *(undefined2 *)((int)param_2 + 10) = 0x1002;
        }
        else {
          puVar38 = puVar25 + uVar23;
          puVar26 = puVar38 + uVar23;
          if (uVar23 != 0) {
            do {
              puVar38 = puVar38 + -1;
              puVar26[-1] = *puVar38;
              puVar26 = puVar26 + -2;
              *puVar26 = uVar3;
            } while (puVar25 != puVar38);
            iVar22 = *(int *)(param_1 + 0x1c4);
          }
          param_2[1] = uVar23 << 1;
          *(undefined2 *)((int)param_2 + 10) = 0x1002;
        }
      }
      else {
        if (*(char *)((int)param_2 + 9) != '\x10') goto LAB_4205f0f6;
        iVar28 = uVar23 * 2;
        puVar25 = puVar25 + iVar28;
        if ((uVar13 & 0x80) == 0) {
          puVar38 = puVar25 + iVar28;
          uVar13 = 0;
          if (uVar23 != 0) {
            do {
              uVar13 = uVar13 + 1;
              puVar38[-1] = puVar25[-1];
              puVar25 = puVar25 + -2;
              uVar4 = *puVar25;
              puVar38[-3] = uVar3;
              puVar38[-2] = uVar4;
              puVar38 = puVar38 + -4;
              *puVar38 = uVar2;
            } while (uVar23 != uVar13);
            iVar22 = *(int *)(param_1 + 0x1c4);
          }
          param_2[1] = uVar23 << 2;
          *(undefined2 *)((int)param_2 + 10) = 0x2002;
        }
        else {
          puVar38 = puVar25 + iVar28;
          if (uVar23 < 2) {
            uVar13 = uVar23 << 2;
          }
          else {
            uVar13 = 1;
            puVar26 = puVar38;
            do {
              puVar26[-1] = uVar3;
              uVar13 = uVar13 + 1;
              puVar26[-2] = uVar2;
              puVar26[-3] = puVar25[-1];
              puVar25 = puVar25 + -2;
              puVar26 = puVar26 + -4;
              *puVar26 = *puVar25;
            } while (uVar23 != uVar13);
            uVar13 = uVar23 * 4;
            puVar38 = puVar38 + uVar23 * -4 + 4;
          }
          puVar38[-1] = uVar3;
          puVar38[-2] = uVar2;
          param_2[1] = uVar13;
          iVar22 = *(int *)(param_1 + 0x1c4);
          *(undefined2 *)((int)param_2 + 10) = 0x2002;
        }
      }
    }
    else if ((char)param_2[2] == '\x02') {
      if (*(char *)((int)param_2 + 9) == '\b') {
        if ((int)(uVar13 << 0x18) < 0) {
          puVar25 = puVar25 + uVar23 * 3;
          puVar38 = puVar25 + uVar23;
          if (uVar23 < 2) {
            uVar13 = uVar23 << 2;
          }
          else {
            puVar30 = puVar25 + uVar23 * -3 + 3;
            puVar26 = puVar38;
            do {
              puVar26[-1] = uVar3;
              puVar26[-2] = puVar25[-1];
              puVar26[-3] = puVar25[-2];
              puVar25 = puVar25 + -3;
              puVar26 = puVar26 + -4;
              *puVar26 = *puVar25;
            } while (puVar30 != puVar25);
            uVar13 = uVar23 * 4;
            puVar38 = puVar38 + uVar23 * -4 + 4;
          }
          puVar38[-1] = uVar3;
          iVar22 = *(int *)(param_1 + 0x1c4);
          param_2[1] = uVar13;
          *(undefined2 *)((int)param_2 + 10) = 0x2004;
        }
        else {
          puVar25 = puVar25 + uVar23 * 3;
          puVar38 = puVar25 + uVar23;
          if (uVar23 != 0) {
            puVar26 = puVar25 + uVar23 * -3;
            do {
              puVar38[-1] = puVar25[-1];
              puVar38[-2] = puVar25[-2];
              puVar25 = puVar25 + -3;
              puVar38[-3] = *puVar25;
              puVar38 = puVar38 + -4;
              *puVar38 = uVar3;
            } while (puVar26 != puVar25);
            iVar22 = *(int *)(param_1 + 0x1c4);
          }
          param_2[1] = uVar23 << 2;
          *(undefined2 *)((int)param_2 + 10) = 0x2004;
        }
      }
      else {
        if (*(char *)((int)param_2 + 9) != '\x10') goto LAB_4205f0f6;
        if ((uVar13 & 0x80) == 0) {
          puVar25 = puVar25 + uVar23 * 6;
          puVar38 = puVar25 + uVar23 * 2;
          if (uVar23 != 0) {
            uVar13 = 0;
            do {
              uVar13 = uVar13 + 1;
              puVar38[-1] = puVar25[-1];
              puVar38[-2] = puVar25[-2];
              puVar38[-3] = puVar25[-3];
              puVar38[-4] = puVar25[-4];
              puVar38[-5] = puVar25[-5];
              puVar25 = puVar25 + -6;
              uVar4 = *puVar25;
              puVar38[-7] = uVar3;
              puVar38[-6] = uVar4;
              puVar38 = puVar38 + -8;
              *puVar38 = uVar2;
            } while (uVar23 != uVar13);
            iVar22 = *(int *)(param_1 + 0x1c4);
          }
          param_2[1] = uVar23 << 3;
          *(undefined2 *)((int)param_2 + 10) = 0x4004;
        }
        else {
          puVar25 = puVar25 + uVar23 * 6;
          puVar38 = puVar25 + uVar23 * 2;
          if (uVar23 < 2) {
            uVar13 = uVar23 << 3;
          }
          else {
            uVar13 = 1;
            puVar26 = puVar38;
            do {
              puVar26[-1] = uVar3;
              uVar13 = uVar13 + 1;
              puVar26[-2] = uVar2;
              puVar26[-3] = puVar25[-1];
              puVar26[-4] = puVar25[-2];
              puVar26[-5] = puVar25[-3];
              puVar26[-6] = puVar25[-4];
              puVar26[-7] = puVar25[-5];
              puVar25 = puVar25 + -6;
              puVar26 = puVar26 + -8;
              *puVar26 = *puVar25;
            } while (uVar23 != uVar13);
            uVar13 = uVar23 * 8;
            puVar38 = puVar38 + uVar23 * -8 + 8;
          }
          puVar38[-1] = uVar3;
          puVar38[-2] = uVar2;
          param_2[1] = uVar13;
          iVar22 = *(int *)(param_1 + 0x1c4);
          *(undefined2 *)((int)param_2 + 10) = 0x4004;
        }
      }
    }
  }
  if (iVar22 << 0xe < 0) {
    uVar13 = *param_2;
    iVar28 = *(int *)(param_1 + 0x26c) + 1;
    if ((char)param_2[2] == '\x06') {
      puVar25 = (undefined1 *)(iVar28 + param_2[1]);
      if (*(char *)((int)param_2 + 9) == '\b') {
        if (uVar13 == 0) goto LAB_4205f0f6;
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
          uVar2 = puVar25[-1];
          puVar25[-1] = puVar25[-2];
          puVar25[-2] = puVar25[-3];
          puVar25[-3] = puVar25[-4];
          puVar25 = puVar25 + -4;
          *puVar25 = uVar2;
        } while (uVar13 != uVar23);
      }
      else {
        if (uVar13 == 0) goto LAB_4205f0f6;
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
          uVar2 = puVar25[-7];
          uVar3 = puVar25[-5];
          uVar4 = puVar25[-3];
          puVar25[-7] = puVar25[-1];
          puVar25[-5] = uVar2;
          uVar2 = puVar25[-2];
          puVar25[-3] = uVar3;
          puVar25[-1] = uVar4;
          puVar25[-2] = puVar25[-4];
          puVar25[-4] = puVar25[-6];
          puVar25[-6] = puVar25[-8];
          puVar25 = puVar25 + -8;
          *puVar25 = uVar2;
        } while (uVar13 != uVar23);
      }
    }
    else {
      if ((char)param_2[2] != '\x04') goto LAB_4205f0f6;
      puVar25 = (undefined1 *)(iVar28 + param_2[1]);
      if (*(char *)((int)param_2 + 9) == '\b') {
        if (uVar13 == 0) goto LAB_4205f0f6;
        uVar23 = 0;
        do {
          uVar2 = puVar25[-1];
          uVar23 = uVar23 + 1;
          puVar25[-1] = puVar25[-2];
          puVar25 = puVar25 + -2;
          *puVar25 = uVar2;
        } while (uVar13 != uVar23);
      }
      else {
        if (uVar13 == 0) goto LAB_4205f0f6;
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
          uVar2 = puVar25[-3];
          uVar3 = puVar25[-2];
          puVar25[-3] = puVar25[-1];
          puVar25[-1] = uVar2;
          puVar25[-2] = puVar25[-4];
          puVar25 = puVar25 + -4;
          *puVar25 = uVar3;
        } while (uVar13 != uVar23);
      }
    }
    iVar22 = *(int *)(param_1 + 0x1c4);
  }
LAB_4205f0f6:
  uVar13 = iVar22 << 0x1b;
  if ((int)uVar13 < 0) {
    uVar13 = FUN_4206602c(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar22 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar22 << 0xb < 0) {
    if (*(code **)(param_1 + 0x1ac) != (code *)0x0) {
      uVar13 = (**(code **)(param_1 + 0x1ac))(param_1,param_2,*(int *)(param_1 + 0x26c) + 1);
    }
    cVar19 = *(char *)(param_1 + 0x1b8);
    if (cVar19 == '\0') {
      cVar19 = *(char *)((int)param_2 + 9);
    }
    else {
      *(char *)((int)param_2 + 9) = cVar19;
    }
    cVar21 = *(char *)(param_1 + 0x1b9);
    if (cVar21 == '\0') {
      cVar21 = *(char *)((int)param_2 + 10);
    }
    else {
      *(char *)((int)param_2 + 10) = cVar21;
    }
    bVar20 = cVar19 * cVar21;
    *(byte *)((int)param_2 + 0xb) = bVar20;
    if (bVar20 < 8) {
      uVar23 = *param_2 * (uint)bVar20 + 7 >> 3;
    }
    else {
      uVar23 = *param_2 * (uint)(bVar20 >> 3);
    }
    param_2[1] = uVar23;
  }
  return uVar13;
}
