// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 xmlSchemaInitTypes、xmlSchemaWhiteSpaceReplace、xmlSchemaCollapseString、FUN_00089cc8、xmlStrdup，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 DAT_000d7b18，按多分支选择处理路径。
// 名称：FUN_0008c410
// 地址：0x8c410
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_0008c410(int param_1,byte *param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined *puVar11;
  byte *pbVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  byte **ppbVar16;
  code *pcVar17;
  int *piVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  uint in_fpscr;
  double dVar26;
  double dVar27;
  double dVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  byte *local_70;
  uint local_6c;
  undefined4 local_68;
  undefined2 local_64;
  byte *local_60 [6];
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (DAT_000d7b18 == 0) {
    xmlSchemaInitTypes();
  }
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == (byte *)0x0) {
    param_2 = &DAT_000befd6;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_5 == 0) {
    iVar14 = *(int *)(param_1 + 0x58);
    pbVar19 = (byte *)0x0;
    if ((iVar14 != 1) && (1 < iVar14 - 0x2dU)) {
      if (iVar14 == 2) {
        pbVar19 = (byte *)xmlSchemaWhiteSpaceReplace();
      }
      else {
        pbVar19 = (byte *)xmlSchemaCollapseString(param_2);
      }
      if (pbVar19 != (byte *)0x0) {
        param_2 = pbVar19;
      }
    }
  }
  else {
    pbVar19 = (byte *)0x0;
  }
  iVar14 = *(int *)(param_1 + 0x58);
  switch(iVar14) {
  case 0:
    goto switchD_0008c486_caseD_0;
  case 1:
    if ((param_7 != 0) && (param_3 != (int *)0x0)) {
      if ((param_6 != 0) && (pbVar19 != (byte *)0x0)) {
        param_2 = pbVar19;
      }
      uVar4 = 1;
LAB_0008c638:
      iVar14 = FUN_00089cc8(uVar4);
      if (iVar14 == 0) goto switchD_0008c486_caseD_0;
      uVar4 = xmlStrdup(param_2);
      *(undefined4 *)(iVar14 + 8) = uVar4;
      goto LAB_0008c784;
    }
    break;
  case 2:
    if (param_6 == 0) {
      if (param_3 != (int *)0x0) goto LAB_0008c68e;
      break;
    }
    pbVar19 = (byte *)xmlSchemaWhiteSpaceReplace(param_2);
    if (pbVar19 == (byte *)0x0) {
      if (param_3 == (int *)0x0) {
        return 0;
      }
LAB_0008c68e:
      uVar4 = 2;
      goto LAB_0008c638;
    }
    if (param_3 != (int *)0x0) {
      param_2 = pbVar19;
      goto LAB_0008c68e;
    }
    goto LAB_0008da96;
  case 3:
    local_68 = local_60;
    if (*param_2 == 0) goto LAB_0008c78e;
    do {
      bVar13 = *param_2;
      pbVar9 = param_2 + 1;
      pbVar20 = param_2;
      if (0x17 < (byte)(bVar13 - 9)) {
        if (bVar13 == 0x2d) {
          bVar13 = 1;
          goto LAB_0008c6ce;
        }
        if (bVar13 == 0x2b) {
          pbVar20 = pbVar9;
        }
        break;
      }
      param_2 = pbVar9;
    } while ((int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f) < 0);
    bVar13 = 0;
    pbVar9 = pbVar20;
LAB_0008c6ce:
    if (*pbVar9 == 0) goto LAB_0008c78e;
    bVar25 = false;
    while( true ) {
      if (*pbVar9 != 0x30) break;
      bVar25 = true;
      pbVar9 = pbVar9 + 1;
    }
    uVar21 = 0;
    if (*pbVar9 != 0) {
      uVar15 = 0;
      do {
        pbVar20 = pbVar9 + 1;
        if (9 < *pbVar9 - 0x30) {
          uVar21 = uVar15;
          if (*pbVar9 == 0x2e) {
            pbVar9 = pbVar9 + 1;
            goto LAB_0008c728;
          }
          break;
        }
        bVar23 = uVar15 != 0x17;
        ppbVar16 = (byte **)((int)local_68 + 1);
        *(byte *)local_68 = *pbVar9;
        uVar15 = uVar15 + 1;
        pbVar9 = pbVar20;
        uVar21 = uVar15;
        local_68 = ppbVar16;
      } while (bVar23);
    }
    uVar15 = 0xffffffff;
    goto LAB_0008c74e;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    local_60[0] = param_2;
    while (((byte)(*local_60[0] - 9) < 0x18 &&
           ((int)((0x800013U >> (uint)(byte)(*local_60[0] - 9)) << 0x1f) < 0))) {
      local_60[0] = local_60[0] + 1;
    }
    piVar5 = (int *)FUN_00089cc8(0);
    if (piVar5 == (int *)0x0) {
LAB_0008cebc:
      uVar21 = 0xffffffff;
      goto LAB_0008cd38;
    }
    if (*local_60[0] == 0x2d) {
      if (local_60[0][1] != 0x2d) goto LAB_0008ca38;
      if (local_60[0][2] == 0x2d) {
        pbVar9 = local_60[0] + 2;
        if (iVar14 != 6) {
          local_60[0] = local_60[0] + 3;
          iVar22 = FUN_000895c4(piVar5 + 2,local_60);
          pbVar9 = local_60[0];
          if ((iVar22 == 0) &&
             ((((bVar13 = *local_60[0], bVar13 == 0 || (bVar13 == 0x5a)) || (bVar13 == 0x2b)) ||
              (bVar13 == 0x2d)))) {
            iVar22 = FUN_00089710(piVar5 + 2);
            pbVar9 = local_60[0];
            if ((iVar22 == 0) && (*local_60[0] == 0)) {
              iVar22 = 5;
              goto LAB_0008c8c4;
            }
          }
        }
      }
      else {
        piVar18 = piVar5 + 2;
        local_60[0] = local_60[0] + 2;
        iVar22 = FUN_00089588(piVar18,local_60);
        pbVar9 = local_60[0];
        if (iVar22 == 0) {
          if (*local_60[0] == 0x2d) {
            local_60[0] = local_60[0] + 1;
            iVar22 = FUN_000895c4(piVar18);
            if ((iVar22 == 0) && (bVar13 = *local_60[0], bVar13 != 0x3a)) {
              uVar2 = *(ushort *)(piVar5 + 3);
              uVar21 = piVar5[2];
              bVar1 = *(byte *)(piVar5 + 3);
              if ((((uVar21 & 3) == 0) && (FUN_000a663c(uVar21,100), extraout_r1 != 0)) ||
                 (FUN_000a663c(uVar21,400), extraout_r1_00 == 0)) {
                if (*(uint *)(&DAT_000bab54 + (bVar1 & 0xf) * 4) < (uVar2 & 0x1ff) >> 4) {
                  bVar25 = false;
                }
                else {
                  bVar25 = true;
                }
              }
              else {
                bVar25 = (uVar2 & 0x1ff) >> 4 <= (uint)(&DAT_000bab84)[bVar1 & 0xf];
              }
              if (bVar25) {
                if ((((bVar13 == 0) || (bVar13 == 0x5a)) || (bVar13 == 0x2b)) ||
                   (pbVar9 = local_60[0], bVar13 == 0x2d)) {
                  iVar22 = FUN_00089710(piVar18,local_60);
                  pbVar9 = local_60[0];
                  if ((iVar22 == 0) && (*local_60[0] == 0)) {
                    iVar22 = 7;
                    goto LAB_0008c8c4;
                  }
                }
                goto LAB_0008cb88;
              }
            }
          }
          bVar13 = *pbVar9;
          if (((bVar13 == 0) || (bVar13 == 0x5a)) || ((bVar13 == 0x2b || (bVar13 == 0x2d)))) {
            local_60[0] = pbVar9;
            iVar22 = FUN_00089710(piVar18,local_60);
            pbVar9 = local_60[0];
            if ((iVar22 == 0) && (*local_60[0] == 0)) {
              iVar22 = 6;
              goto LAB_0008c8c4;
            }
          }
        }
      }
    }
    else if (*local_60[0] - 0x30 < 10) {
      iVar22 = FUN_00089600(piVar5 + 2,local_60);
      if (((iVar22 != 0) ||
          ((((bVar13 = *local_60[0], bVar13 != 0 && (bVar13 != 0x5a)) && (bVar13 != 0x2b)) &&
           (bVar13 != 0x2d)))) || (iVar22 = FUN_00089710(piVar5 + 2), iVar22 != 0))
      goto LAB_0008ca38;
      pbVar9 = local_60[0];
      if (*local_60[0] != 0) goto LAB_0008cb88;
      iVar22 = 4;
LAB_0008c8c4:
      *piVar5 = iVar22;
      pbVar9 = local_60[0];
      if (iVar14 == *piVar5) {
        if (param_3 == (int *)0x0) goto LAB_0008ccd0;
        *param_3 = (int)piVar5;
        goto switchD_0008c486_default;
      }
    }
    else {
LAB_0008ca38:
      uVar21 = (uint)*param_2;
      if (uVar21 - 0x30 < 10) {
LAB_0008ca4e:
        bVar25 = false;
        pbVar20 = param_2;
      }
      else {
        if (uVar21 != 0x2d) {
          pbVar9 = param_2;
          if (uVar21 != 0x2b) goto LAB_0008cb88;
          goto LAB_0008ca4e;
        }
        pbVar20 = param_2 + 1;
        bVar25 = true;
      }
      local_60[0] = pbVar20;
      while( true ) {
        if (9 < (*local_60[0] - 0x30 & 0xff)) break;
        piVar5[2] = piVar5[2] * 10 + (*local_60[0] - 0x30);
        local_60[0] = local_60[0] + 1;
      }
      pbVar9 = param_2;
      if ((3 < (int)local_60[0] - (int)pbVar20) &&
         (((int)local_60[0] - (int)pbVar20 == 4 || (pbVar9 = param_2, *pbVar20 != 0x30)))) {
        if (bVar25) {
          piVar5[2] = -piVar5[2];
        }
        pbVar9 = param_2;
        if (piVar5[2] != 0) {
          piVar18 = piVar5 + 2;
          bVar13 = *local_60[0];
          if ((((bVar13 == 0) || (bVar13 == 0x5a)) || ((bVar13 == 0x2b || (bVar13 == 0x2d)))) &&
             (iVar22 = FUN_00089710(piVar18,local_60), iVar22 == 0)) {
            pbVar9 = local_60[0];
            if (*local_60[0] == 0) {
              iVar22 = 8;
              goto LAB_0008c8c4;
            }
          }
          else {
            pbVar9 = local_60[0];
            if (*local_60[0] == 0x2d) {
              local_60[0] = local_60[0] + 1;
              iVar22 = FUN_00089588(piVar18,local_60);
              pbVar9 = local_60[0];
              if (iVar22 == 0) {
                bVar13 = *local_60[0];
                if (((((bVar13 == 0) || (bVar13 == 0x5a)) || (bVar13 == 0x2b)) || (bVar13 == 0x2d))
                   && (iVar22 = FUN_00089710(piVar18,local_60), iVar22 == 0)) {
                  pbVar9 = local_60[0];
                  if (*local_60[0] == 0) {
                    iVar22 = 9;
                    goto LAB_0008c8c4;
                  }
                }
                else {
                  pbVar9 = local_60[0];
                  if (*local_60[0] == 0x2d) {
                    local_60[0] = local_60[0] + 1;
                    iVar22 = FUN_000895c4(piVar18,local_60);
                    pbVar9 = local_60[0];
                    if (((iVar22 == 0) && (uVar21 = piVar5[2], uVar21 != 0)) &&
                       (((*(byte *)(piVar5 + 3) & 0xf) != 0 &&
                        (uVar15 = *(byte *)(piVar5 + 3) & 0xf, uVar15 < 0xd)))) {
                      uVar2 = *(ushort *)(piVar5 + 3);
                      iVar22 = uVar15 - 1;
                      if ((((uVar21 & 3) == 0) && (FUN_000a663c(uVar21,100), extraout_r1_01 != 0))
                         || (FUN_000a663c(uVar21,400), extraout_r1_02 == 0)) {
                        pbVar9 = local_60[0];
                        if ((uVar2 & 0x1ff) >> 4 <= *(uint *)(&DAT_000bab58 + iVar22 * 4))
                        goto LAB_0008cba4;
                      }
                      else {
                        pbVar9 = local_60[0];
                        if ((uVar2 & 0x1ff) >> 4 <= *(uint *)(&DAT_000bab88 + iVar22 * 4)) {
LAB_0008cba4:
                          bVar13 = *local_60[0];
                          if (((((bVar13 == 0) || (bVar13 == 0x5a)) || (bVar13 == 0x2b)) ||
                              (bVar13 == 0x2d)) &&
                             (iVar22 = FUN_00089710(piVar18,local_60), iVar22 == 0)) {
                            pbVar9 = local_60[0];
                            if (*local_60[0] == 0) {
                              iVar22 = 10;
                              goto LAB_0008c8c4;
                            }
                          }
                          else {
                            pbVar9 = local_60[0];
                            if (*local_60[0] == 0x54) {
                              local_60[0] = local_60[0] + 1;
                              iVar22 = FUN_00089600(piVar18,local_60);
                              pbVar9 = local_60[0];
                              if (iVar22 == 0) {
                                iVar22 = FUN_00089710(piVar18);
                                while( true ) {
                                  uVar21 = (uint)(byte)(*local_60[0] - 9);
                                  pbVar9 = local_60[0];
                                  if (0x17 < uVar21) break;
                                  if (-1 < (int)((0x800013U >> uVar21) << 0x1f)) goto LAB_0008cb88;
                                  local_60[0] = local_60[0] + 1;
                                }
                                if (((iVar22 == 0) && (*local_60[0] == 0)) &&
                                   ((uVar21 = piVar5[2], uVar21 != 0 &&
                                    (((*(byte *)(piVar5 + 3) & 0xf) != 0 &&
                                     (uVar15 = *(byte *)(piVar5 + 3) & 0xf, uVar15 < 0xd)))))) {
                                  uVar2 = *(ushort *)(piVar5 + 3);
                                  iVar22 = uVar15 - 1;
                                  if ((((uVar21 & 3) == 0) &&
                                      (FUN_000a663c(uVar21,100), extraout_r1_03 != 0)) ||
                                     (FUN_000a663c(uVar21,400), extraout_r1_04 == 0)) {
                                    pbVar9 = local_60[0];
                                    if ((uVar2 & 0x1ff) >> 4 <=
                                        *(uint *)(&DAT_000bab58 + iVar22 * 4)) goto LAB_0008cc54;
                                  }
                                  else {
                                    pbVar9 = local_60[0];
                                    if ((uVar2 & 0x1ff) >> 4 <=
                                        *(uint *)(&DAT_000bab88 + iVar22 * 4)) {
LAB_0008cc54:
                                      pbVar9 = local_60[0];
                                      if (((((*(byte *)((int)piVar5 + 0xd) & 0x3f) >> 1 < 0x18) &&
                                           ((piVar5[3] & 0xfffffU) >> 0xe < 0x3c)) &&
                                          (0.0 <= *(double *)(piVar5 + 4))) &&
                                         ((*(double *)(piVar5 + 4) < 60.0 &&
                                          ((((*(ushort *)(piVar5 + 6) & 0x1fff) >> 1) + 0x347 &
                                           0xfff) < 0x68f)))) {
                                        iVar22 = 0xb;
                                        goto LAB_0008c8c4;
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
    }
LAB_0008cb88:
    local_60[0] = pbVar9;
LAB_0008cb8a:
    xmlSchemaFreeValue(piVar5);
    goto LAB_0008cd34;
  case 0xc:
    local_68 = (byte **)0x48444d59;
    local_64 = 0x534d;
    local_60[0] = (byte *)0x0;
    local_60[1] = (byte *)0x0;
    local_60[2] = (byte *)0x0;
    local_60[3] = (byte *)0x0;
    local_60[4] = (byte *)0x0;
    local_60[5] = (byte *)0x40f51800;
    uStack_48._0_4_ = 0;
    uStack_48._4_4_ = 0x40ac2000;
    local_40 = 0;
    uStack_3c = 0x404e0000;
    uStack_38 = 0;
    uStack_34 = 0x3ff00000;
    local_30 = 0;
    uStack_2c = 0;
    do {
      pbVar9 = param_2;
      uVar21 = (uint)(byte)(*pbVar9 - 9);
      if (0x17 < uVar21) {
        if (*pbVar9 == 0x2d) {
          bVar25 = true;
          pbVar9 = pbVar9 + 1;
        }
        else {
          bVar25 = false;
        }
        goto LAB_0008cd2e;
      }
      param_2 = pbVar9 + 1;
    } while ((int)((0x800013U >> uVar21) << 0x1f) < 0);
    bVar25 = false;
LAB_0008cd2e:
    if ((*pbVar9 == 0x50) && (pbVar9[1] != 0)) {
      piVar5 = (int *)FUN_00089cc8(0xc);
      if (piVar5 == (int *)0x0) goto LAB_0008cebc;
      iVar14 = 0;
      pbVar9 = pbVar9 + 1;
      uVar21 = 0;
LAB_0008cd7c:
      if (*pbVar9 != 0) {
        if (5 < uVar21) goto LAB_0008cb8a;
        if (*pbVar9 == 0x54) {
          if (3 < uVar21) goto LAB_0008cd34;
          pbVar9 = pbVar9 + 1;
          uVar21 = 3;
        }
        else if (uVar21 == 3) goto LAB_0008cb8a;
        if (9 < *pbVar9 - 0x30) goto LAB_0008cb8a;
        dVar26 = 0.0;
        while( true ) {
          uVar15 = *pbVar9 - 0x30;
          if (9 < (uVar15 & 0xff)) break;
          dVar28 = (double)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          dVar26 = dVar28 + dVar26 * 10.0;
          pbVar9 = pbVar9 + 1;
        }
        if ((iVar14 == 0) && (*pbVar9 == 0x2e)) {
          dVar28 = 1.0;
          if (pbVar9[1] - 0x30 < 10) {
            iVar14 = 1;
            pbVar9 = pbVar9 + 1;
          }
          else {
            iVar14 = -1;
            pbVar9 = pbVar9 + 1;
          }
          while( true ) {
            if (9 < (*pbVar9 - 0x30 & 0xff)) break;
            dVar28 = dVar28 / 10.0;
            dVar27 = (double)VectorSignedToFloat(*pbVar9 - 0x30,(byte)(in_fpscr >> 0x16) & 3);
            dVar26 = dVar26 + dVar27 * dVar28;
            pbVar9 = pbVar9 + 1;
          }
          if (iVar14 == -1) goto LAB_0008cb8a;
        }
        if (*pbVar9 == 0) goto LAB_0008cb8a;
        while (*(byte *)((int)&local_68 + uVar21) != *pbVar9) {
          uVar21 = uVar21 + 1;
          if ((uVar21 == 3) || (uVar21 == 6)) goto LAB_0008cb8a;
        }
        if (iVar14 == 0) {
          if (uVar21 == 0) {
            iVar22 = (int)(longlong)dVar26 * 0xc;
          }
          else {
            if (uVar21 != 1) goto LAB_0008ce26;
            iVar22 = piVar5[2] + (int)(longlong)dVar26;
          }
          piVar5[2] = iVar22;
        }
        else {
          if (uVar21 != 5) goto LAB_0008cb8a;
LAB_0008ce26:
          *(double *)(piVar5 + 4) =
               *(double *)(piVar5 + 4) + dVar26 * *(double *)(local_60 + uVar21 * 2);
          uVar21 = uVar21 + 1;
        }
        do {
          pbVar9 = pbVar9 + 1;
          if (0x17 < (byte)(*pbVar9 - 9)) break;
        } while ((int)((0x800013U >> (uint)(byte)(*pbVar9 - 9)) << 0x1f) < 0);
        goto LAB_0008cd7c;
      }
      if (bVar25) {
        piVar5[2] = -piVar5[2];
        piVar5[3] = -piVar5[3];
        *(double *)(piVar5 + 4) = -*(double *)(piVar5 + 4);
      }
      if (param_3 != (int *)0x0) {
        *param_3 = (int)piVar5;
        goto switchD_0008c486_default;
      }
LAB_0008ccd0:
      xmlSchemaFreeValue(piVar5);
      goto switchD_0008c486_default;
    }
LAB_0008cd34:
    uVar21 = 1;
    goto LAB_0008cd38;
  case 0xd:
  case 0xe:
    pbVar9 = param_2;
    do {
      pbVar20 = pbVar9;
      bVar13 = *pbVar20;
      if (0x17 < (byte)(bVar13 - 9)) {
        if (bVar13 != 0x4e) {
          if (bVar13 == 0x2d) {
            bVar25 = true;
            pbVar20 = pbVar20 + 1;
          }
          else {
            bVar25 = false;
          }
          goto LAB_0008c5e4;
        }
        if ((pbVar20[1] != 0x61) || (pbVar20[2] != 0x4e)) break;
        if (pbVar20[3] != 0) goto LAB_0008c78e;
        if (param_3 == (int *)0x0) goto LAB_0008c680;
        if (param_1 == DAT_000d7b50) {
          iVar8 = FUN_00089cc8(0xd);
          if (iVar8 == 0) goto LAB_0008cf78;
          iVar14 = 0x2f4;
          goto LAB_0008cf30;
        }
        iVar8 = FUN_00089cc8(0xe);
        if (iVar8 == 0) goto LAB_0008cf78;
        iVar14 = 0x2f4;
        goto LAB_0008cf52;
      }
      pbVar9 = pbVar20 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f) < 0);
    bVar25 = false;
LAB_0008c5e4:
    if (((*pbVar20 != 0x49) || (pbVar20[1] != 0x4e)) || (pbVar20[2] != 0x46)) {
      if ((!bVar25) && (*pbVar20 == 0x2b)) {
        pbVar20 = pbVar20 + 1;
      }
      bVar13 = *pbVar20;
      if (((bVar13 != 0) && (bVar13 != 0x2b)) && (bVar13 != 0x2d)) {
        pbVar9 = pbVar20;
        do {
          pbVar12 = pbVar9;
          pbVar9 = pbVar12 + 1;
        } while (*pbVar12 - 0x30 < 10);
        if (*pbVar12 == 0x2e) {
          pbVar3 = pbVar12 + 1;
          do {
            pbVar9 = pbVar3;
            pbVar6 = pbVar9 + ~(uint)pbVar12;
            pbVar3 = pbVar9 + 1;
          } while (*pbVar9 - 0x30 < 10);
        }
        else {
          pbVar6 = (byte *)0x0;
          pbVar9 = pbVar12;
        }
        if (pbVar6 != (byte *)0x0 || pbVar12 != pbVar20) {
          if ((*pbVar9 & 0xdf) == 0x45) {
            if ((pbVar9[1] == 0x2d) || (pbVar9[1] == 0x2b)) {
              pbVar20 = pbVar9 + 2;
            }
            else {
              pbVar20 = pbVar9 + 1;
            }
            do {
              pbVar9 = pbVar20;
              pbVar20 = pbVar9 + 1;
            } while (*pbVar9 - 0x30 < 10);
          }
          pbVar9 = pbVar9 + -1;
          do {
            pbVar9 = pbVar9 + 1;
            uVar21 = (uint)(byte)(*pbVar9 - 9);
            if (0x17 < uVar21) {
              if (*pbVar9 == 0) {
                if (param_3 == (int *)0x0) goto LAB_0008c680;
                if (param_1 == DAT_000d7b50) {
                  iVar14 = FUN_00089cc8(0xd);
                  if (iVar14 == 0) goto switchD_0008c486_caseD_0;
                  puVar11 = &DAT_000baab7;
                }
                else {
                  iVar14 = FUN_00089cc8(0xe);
                  if (iVar14 == 0) goto switchD_0008c486_caseD_0;
                  puVar11 = &DAT_000baaba;
                }
                iVar22 = __isoc99_sscanf(param_2,puVar11,iVar14 + 8);
                if (iVar22 == 1) goto LAB_0008c784;
                xmlSchemaFreeValue(iVar14);
              }
              break;
            }
          } while ((int)((0x800013U >> uVar21) << 0x1f) < 0);
        }
      }
      goto LAB_0008c78e;
    }
    if (pbVar20[3] != 0) goto LAB_0008c78e;
    if (param_3 == (int *)0x0) break;
    if (param_1 == DAT_000d7b50) {
      iVar8 = FUN_00089cc8(0xd);
      if (iVar8 == 0) goto LAB_0008cf78;
      if (bVar25) {
        iVar14 = 0x23c;
      }
      else {
        iVar14 = 0x2d8;
      }
LAB_0008cf30:
      *(float *)(iVar8 + 8) = (float)**(double **)((int)&__DT_PLTGOT + iVar14);
    }
    else {
      iVar8 = FUN_00089cc8(0xe);
      if (iVar8 == 0) {
LAB_0008cf78:
        xmlSchemaFreeValue();
        goto switchD_0008c486_caseD_0;
      }
      if (bVar25) {
        iVar14 = 0x23c;
      }
      else {
        iVar14 = 0x2d8;
      }
LAB_0008cf52:
      uVar4 = (*(undefined4 **)((int)&__DT_PLTGOT + iVar14))[1];
      *(undefined4 *)(iVar8 + 8) = **(undefined4 **)((int)&__DT_PLTGOT + iVar14);
      *(undefined4 *)(iVar8 + 0xc) = uVar4;
    }
LAB_0008cf40:
    *param_3 = iVar8;
    break;
  case 0xf:
    do {
      bVar13 = *param_2;
      if (0x17 < (byte)(bVar13 - 9)) {
        if (bVar13 == 0x30) {
          param_2 = param_2 + 1;
LAB_0008c5b8:
          uVar4 = 0;
        }
        else {
          if (bVar13 == 0x31) {
            param_2 = param_2 + 1;
          }
          else {
            if (bVar13 != 0x74) {
              if (((bVar13 == 0x66) && (param_2[1] == 0x61)) &&
                 ((param_2[2] == 0x6c && ((param_2[3] == 0x73 && (param_2[4] == 0x65)))))) {
                param_2 = param_2 + 5;
                goto LAB_0008c5b8;
              }
              break;
            }
            if (((param_2[1] != 0x72) || (param_2[2] != 0x75)) || (param_2[3] != 0x65)) break;
            param_2 = param_2 + 4;
          }
          uVar4 = 1;
        }
        if (*param_2 == 0) goto LAB_0008d0b2;
        param_2 = param_2 + -1;
        goto LAB_0008d09e;
      }
      param_2 = param_2 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f) < 0);
    goto LAB_0008c78e;
  case 0x10:
    if (param_3 != (int *)0x0) {
      uVar4 = 0x10;
      goto LAB_0008c638;
    }
    break;
  case 0x11:
    pbVar19 = (byte *)xmlSchemaCollapseString(param_2);
    if (pbVar19 != (byte *)0x0) {
      param_2 = pbVar19;
    }
    iVar14 = xmlCheckLanguageID(param_2);
    if (iVar14 != 1) goto LAB_0008c78e;
    if (param_3 != (int *)0x0) {
      uVar4 = 0x11;
      goto LAB_0008c638;
    }
    break;
  case 0x12:
    iVar14 = xmlValidateNMToken(param_2,1);
    if (iVar14 != 0) goto LAB_0008c78e;
    if (param_3 != (int *)0x0) {
      uVar4 = 0x12;
      goto LAB_0008c638;
    }
    break;
  case 0x13:
    iVar14 = FUN_0008c2e6(DAT_000d7bb4,param_2,param_3,param_4);
    uVar21 = (uint)(iVar14 < 1);
    goto LAB_0008cd38;
  case 0x14:
    uVar21 = xmlValidateName(param_2,1);
    if (uVar21 != 0) goto LAB_0008cd38;
    if (param_3 == (int *)0x0) goto switchD_0008c486_default;
    iVar8 = FUN_00089cc8(0x14);
    if (iVar8 == 0) goto switchD_0008c486_caseD_0;
    do {
      pbVar20 = param_2;
      pbVar9 = pbVar20;
      if (0x17 < (byte)(*pbVar20 - 9)) break;
      param_2 = pbVar20 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pbVar20 - 9)) << 0x1f) < 0);
    do {
      pbVar12 = pbVar9;
      bVar13 = *pbVar12;
      if (((bVar13 & 0xdf) == 0) || (bVar13 - 9 < 2)) break;
      pbVar9 = pbVar12 + 1;
    } while (bVar13 != 0xd);
    uVar4 = xmlStrndup(pbVar20,(int)pbVar12 - (int)pbVar20);
LAB_0008d1ea:
    *(undefined4 *)(iVar8 + 8) = uVar4;
LAB_0008d1ec:
    *param_3 = iVar8;
    goto LAB_0008cd38;
  case 0x15:
    uVar21 = xmlValidateQName(param_2,1);
    if (uVar21 != 0) goto LAB_0008cd38;
    if (param_4 == 0) {
      if (param_3 != (int *)0x0) {
        iVar14 = 0;
        iVar22 = 0;
        goto LAB_0008d254;
      }
      goto switchD_0008c486_default;
    }
    iVar14 = xmlSplitQName2(param_2,local_60);
    iVar22 = xmlSearchNs(*(undefined4 *)(param_4 + 0x20),param_4,local_60[0]);
    if (iVar22 == 0) {
      iVar22 = 0;
      if (local_60[0] != (byte *)0x0) {
        (*xmlFree)();
        if (iVar14 != 0) {
LAB_0008d23a:
          (*xmlFree)(iVar14);
        }
        goto LAB_0008c78e;
      }
    }
    else {
      iVar22 = *(int *)(iVar22 + 8);
      if (local_60[0] != (byte *)0x0) {
        (*xmlFree)();
      }
    }
    if (param_3 == (int *)0x0) {
      if (iVar14 != 0) {
        (*xmlFree)(iVar14);
        goto LAB_0008cd38;
      }
      goto switchD_0008c486_default;
    }
LAB_0008d254:
    iVar8 = FUN_00089cc8(0x15);
    if (iVar8 != 0) {
      if (iVar14 == 0) {
        uVar4 = xmlStrdup(param_2);
        *(undefined4 *)(iVar8 + 8) = uVar4;
      }
      else {
        *(int *)(iVar8 + 8) = iVar14;
      }
      if (iVar22 != 0) {
        uVar4 = xmlStrdup(iVar22);
        *(undefined4 *)(iVar8 + 0xc) = uVar4;
      }
      *param_3 = iVar8;
      goto LAB_0008cd38;
    }
    if (iVar14 == 0) goto switchD_0008c486_caseD_0;
LAB_0008d26e:
    (*xmlFree)(iVar14);
switchD_0008c486_caseD_0:
    if (pbVar19 != (byte *)0x0) {
      (*xmlFree)(pbVar19);
    }
    return 0xffffffff;
  case 0x16:
    uVar21 = xmlValidateNCName(param_2,1);
    if (uVar21 != 0) goto LAB_0008cd38;
    if (param_3 != (int *)0x0) {
      iVar8 = FUN_00089cc8(0x16);
      if (iVar8 == 0) goto switchD_0008c486_caseD_0;
      uVar4 = xmlStrdup(param_2);
      goto LAB_0008d1ea;
    }
  default:
switchD_0008c486_default:
    uVar21 = 0;
LAB_0008cd38:
    if (pbVar19 != (byte *)0x0) {
      (*xmlFree)(pbVar19);
    }
    return uVar21;
  case 0x17:
    uVar21 = xmlValidateNCName(param_2,1);
    if (uVar21 != 0) goto LAB_0008cd38;
    if (param_3 != (int *)0x0) {
      iVar14 = FUN_00089cc8(0x17);
      if (iVar14 == 0) goto switchD_0008c486_caseD_0;
      uVar4 = xmlStrdup(param_2);
      *(undefined4 *)(iVar14 + 8) = uVar4;
      *param_3 = iVar14;
    }
    if (((param_4 != 0) && (*(int *)(param_4 + 4) == 2)) && (*(int *)(param_4 + 0x28) != 2)) {
      iVar14 = FUN_00089f78(param_2);
      if (iVar14 == 0) {
        iVar22 = xmlAddID(0,*(undefined4 *)(param_4 + 0x20),param_2,param_4);
      }
      else {
        iVar22 = xmlAddID(0,*(undefined4 *)(param_4 + 0x20),iVar14,param_4);
        (*xmlFree)(iVar14);
      }
      if (iVar22 != 0) {
        uVar4 = 2;
        goto LAB_0008d384;
      }
      goto LAB_0008d370;
    }
    goto switchD_0008c486_default;
  case 0x18:
    uVar21 = xmlValidateNCName(param_2,1);
    if (uVar21 != 0) goto LAB_0008cd38;
    if (param_3 != (int *)0x0) {
      iVar14 = FUN_00089cc8(0x18);
      if (iVar14 == 0) goto switchD_0008c486_caseD_0;
      uVar4 = xmlStrdup(param_2);
      *(undefined4 *)(iVar14 + 8) = uVar4;
      *param_3 = iVar14;
    }
    if ((param_4 != 0) && (*(int *)(param_4 + 4) == 2)) {
      iVar14 = FUN_00089f78(param_2);
      if (iVar14 == 0) {
        xmlAddRef(0,*(undefined4 *)(param_4 + 0x20),param_2,param_4);
      }
      else {
        xmlAddRef(0,*(undefined4 *)(param_4 + 0x20),iVar14,param_4);
        (*xmlFree)(iVar14);
      }
      uVar4 = 3;
LAB_0008d384:
      *(undefined4 *)(param_4 + 0x28) = uVar4;
      goto LAB_0008cd38;
    }
    goto switchD_0008c486_default;
  case 0x19:
    iVar14 = FUN_0008c2e6(DAT_000d7bc0,param_2,param_3,param_4);
    if (iVar14 < 0) {
LAB_0008d370:
      uVar21 = 2;
      goto LAB_0008cd38;
    }
    if ((param_4 != 0) && (*(int *)(param_4 + 4) == 2)) {
      uVar4 = 4;
LAB_0008d41e:
      *(undefined4 *)(param_4 + 0x28) = uVar4;
    }
    goto switchD_0008c486_default;
  case 0x1a:
    uVar21 = xmlValidateNCName(param_2,1);
    if ((param_4 == 0) || (*(int *)(param_4 + 0x20) == 0)) goto LAB_0008d430;
    if (uVar21 != 0) goto LAB_0008cd38;
    iVar14 = FUN_00089f78(param_2);
    if (iVar14 == 0) {
      iVar22 = xmlGetDocEntity(*(undefined4 *)(param_4 + 0x20),param_2);
    }
    else {
      iVar22 = xmlGetDocEntity(*(undefined4 *)(param_4 + 0x20),iVar14);
      (*xmlFree)(iVar14);
    }
    if ((iVar22 == 0) || (*(int *)(iVar22 + 0x30) != 3)) {
      uVar21 = 4;
      goto LAB_0008cd38;
    }
    if (param_3 != (int *)0x0) {
      puVar7 = (undefined4 *)__xmlGenericError();
      pcVar17 = (code *)*puVar7;
      puVar7 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar17)(*puVar7,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0xb0b);
    }
    if (*(int *)(param_4 + 4) == 2) {
      uVar4 = 5;
      goto LAB_0008d384;
    }
    goto switchD_0008c486_default;
  case 0x1b:
    if ((param_4 == 0) || (*(int *)(param_4 + 0x20) == 0)) {
      if (pbVar19 != (byte *)0x0) {
        (*xmlFree)(pbVar19);
      }
      return 3;
    }
    iVar14 = FUN_0008c2e6(DAT_000d7bc4,param_2,param_3,param_4);
    if (iVar14 < 1) goto LAB_0008cd34;
    if (*(int *)(param_4 + 4) == 2) {
      uVar4 = 6;
      goto LAB_0008d41e;
    }
    goto switchD_0008c486_default;
  case 0x1c:
    uVar21 = xmlValidateQName(param_2,1);
    if (uVar21 == 0) {
      if (param_4 == 0) goto LAB_0008d430;
      iVar22 = xmlSplitQName2(param_2,local_60);
      if (local_60[0] == (byte *)0x0) {
LAB_0008d576:
        if (iVar22 != 0) {
          if ((param_3 != (int *)0x0) && (uVar21 == 0)) {
            iVar14 = 0;
            goto LAB_0008d51c;
          }
LAB_0008d584:
          (*xmlFree)(iVar22);
        }
LAB_0008d592:
        iVar14 = 0;
      }
      else {
        iVar14 = xmlSearchNs(*(undefined4 *)(param_4 + 0x20),param_4);
        if (iVar14 == 0) {
          uVar21 = 1;
          goto LAB_0008d576;
        }
        if (param_3 == (int *)0x0) {
          if (iVar22 != 0) goto LAB_0008d584;
          goto LAB_0008d592;
        }
        iVar14 = xmlStrdup(*(undefined4 *)(iVar14 + 8));
      }
LAB_0008d51c:
      if (local_60[0] != (byte *)0x0) {
        (*xmlFree)();
      }
LAB_0008d52c:
      if (*(int *)(param_4 + 0x20) != 0) {
        if (uVar21 != 0) goto LAB_0008cd38;
        iVar8 = xmlValidateNotationUse(0,*(int *)(param_4 + 0x20),param_2);
        if (iVar8 == 1) {
          if (param_3 != (int *)0x0) {
            iVar8 = FUN_00089cc8(0x1c);
            if (iVar8 == 0) {
              if (iVar22 != 0) {
                (*xmlFree)(iVar22);
              }
              if (iVar14 == 0) goto switchD_0008c486_caseD_0;
              goto LAB_0008d26e;
            }
            if (iVar22 == 0) {
              uVar4 = xmlStrdup(param_2);
              *(undefined4 *)(iVar8 + 8) = uVar4;
            }
            else {
              *(int *)(iVar8 + 8) = iVar22;
            }
            if (iVar14 != 0) {
              *(int *)(iVar8 + 0xc) = iVar14;
            }
            goto LAB_0008d1ec;
          }
          goto switchD_0008c486_default;
        }
        goto LAB_0008cd34;
      }
    }
    else if (param_4 != 0) {
      iVar14 = 0;
      iVar22 = 0;
      goto LAB_0008d52c;
    }
LAB_0008d430:
    uVar21 = 3;
    goto LAB_0008cd38;
  case 0x1d:
    if (*param_2 != 0) {
      pbVar19 = (byte *)xmlSchemaCollapseString(param_2);
      if (pbVar19 != (byte *)0x0) {
        param_2 = pbVar19;
      }
      iVar14 = xmlStrdup(param_2);
      pbVar9 = (byte *)(iVar14 + -1);
      while( true ) {
        pbVar9 = pbVar9 + 1;
        uVar21 = (uint)*pbVar9;
        if (uVar21 == 0) break;
        if (0x5d < uVar21 - 0x21) goto LAB_0008d664;
        uVar15 = uVar21 - 0x22 & 0xff;
        if (uVar15 < 0x1d) {
          if (-1 < (int)((0x14000021U >> uVar15) << 0x1f)) goto LAB_0008d64e;
          goto LAB_0008d664;
        }
        if (uVar21 - 0x7b < 3) goto LAB_0008d664;
LAB_0008d64e:
        if (((uVar21 & 0xfd) == 0x5c) || (uVar21 == 0x60)) {
LAB_0008d664:
          *pbVar9 = 0x5f;
        }
      }
      iVar22 = xmlParseURI(iVar14);
      (*xmlFree)(iVar14);
      if (iVar22 == 0) goto LAB_0008c78e;
      xmlFreeURI(iVar22);
    }
    if (param_3 != (int *)0x0) {
      uVar4 = 0x1d;
      goto LAB_0008c638;
    }
    break;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
    local_70 = param_2;
    while( true ) {
      bVar13 = *local_70;
      if (0x17 < (byte)(bVar13 - 9)) break;
      if (-1 < (int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f)) goto LAB_0008d7ea;
      local_70 = local_70 + 1;
    }
    if (bVar13 == 0x2d) {
      bVar25 = true;
      local_70 = local_70 + 1;
    }
    else {
      if (bVar13 == 0x2b) {
        local_70 = local_70 + 1;
      }
LAB_0008d7ea:
      bVar25 = false;
    }
    iVar14 = FUN_000897ea(&local_70,&local_6c,&local_68,local_60);
    if (iVar14 < 0) goto LAB_0008c78e;
    while( true ) {
      uVar21 = (uint)(byte)(*local_70 - 9);
      if (0x17 < uVar21) break;
      if (-1 < (int)((0x800013U >> uVar21) << 0x1f)) goto LAB_0008c78e;
      local_70 = local_70 + 1;
    }
    if (*local_70 != 0) goto LAB_0008c78e;
    iVar22 = *(int *)(param_1 + 0x58);
    if (iVar22 == 0x1f) {
      if (!bVar25) {
LAB_0008d826:
        if ((local_60[0] != (byte *)0x0 || local_68 != (byte **)0x0) || local_6c != 0)
        goto LAB_0008c78e;
      }
    }
    else {
      if (iVar22 == 0x22) {
        if (bVar25) goto LAB_0008c78e;
      }
      else {
        if (iVar22 != 0x20) {
          if ((iVar22 == 0x21) && (bVar25)) goto LAB_0008d826;
          goto LAB_0008d834;
        }
        if (!bVar25) goto LAB_0008c78e;
      }
      if ((local_60[0] == (byte *)0x0 && local_68 == (byte **)0x0) && local_6c == 0)
      goto LAB_0008c78e;
    }
LAB_0008d834:
    if ((param_3 != (int *)0x0) && (iVar22 = FUN_00089cc8(), iVar22 != 0)) {
      if (iVar14 == 0) {
        iVar14 = 1;
      }
LAB_0008d84a:
      *(uint *)(iVar22 + 8) = local_6c;
      *(byte ***)(iVar22 + 0xc) = local_68;
      *(bool *)(iVar22 + 0x18) = bVar25;
      *(char *)(iVar22 + 0x19) = (char)iVar14;
      *(byte **)(iVar22 + 0x10) = local_60[0];
      goto LAB_0008d0c6;
    }
    break;
  case 0x23:
  case 0x25:
  case 0x27:
  case 0x29:
    if (*param_2 == 0x2d) {
      local_70 = param_2 + 1;
      bVar25 = true;
    }
    else {
      local_70 = param_2;
      if (*param_2 == 0x2b) {
        local_70 = param_2 + 1;
      }
      bVar25 = false;
    }
    iVar14 = FUN_000897ea(&local_70,&local_6c,&local_68,local_60);
    if ((iVar14 < 0) || (*local_70 != 0)) goto LAB_0008c78e;
    iVar22 = *(int *)(param_1 + 0x58);
    if (iVar22 == 0x25) {
      if ((byte *)0x399 < local_60[0]) {
        if (local_60[0] != (byte *)0x39a) goto LAB_0008c78e;
        if ((byte **)0x202882f < local_68) {
          if (local_68 != (byte **)0x2028830) goto LAB_0008c78e;
          uVar21 = 0x343d000;
          goto LAB_0008d8f6;
        }
      }
    }
    else if (iVar22 == 0x23) {
      if (local_60[0] != (byte *)0x0) goto LAB_0008c78e;
      if ((byte **)0x14 < local_68) {
        if (local_68 != (byte **)0x15) goto LAB_0008c78e;
        uVar21 = 0x2d48b00;
LAB_0008d8f6:
        if (!bVar25) {
          bVar23 = uVar21 <= local_6c;
          goto LAB_0008d8fa;
        }
        bVar24 = uVar21 <= local_6c;
        bVar23 = local_6c == uVar21;
        goto LAB_0008d93c;
      }
    }
    else if (iVar22 == 0x27) {
      if (local_60[0] != (byte *)0x0 || local_68 != (byte **)0x0) goto LAB_0008c78e;
      if (bVar25) {
        bVar24 = 0x7fff < local_6c;
        bVar23 = local_6c == 0x8000;
        goto LAB_0008d93c;
      }
      bVar23 = 0x7fff < local_6c;
LAB_0008d8fa:
      if (bVar23) goto LAB_0008c78e;
    }
    else if (iVar22 == 0x29) {
      if (local_60[0] != (byte *)0x0 || local_68 != (byte **)0x0) goto LAB_0008c78e;
      if (bVar25) {
        bVar24 = 0x7f < local_6c;
        bVar23 = local_6c == 0x80;
      }
      else {
        bVar24 = 0x7e < local_6c;
        bVar23 = local_6c == 0x7f;
      }
LAB_0008d93c:
      if (bVar24 && !bVar23) goto LAB_0008c78e;
    }
    if ((param_3 != (int *)0x0) && (iVar22 = FUN_00089cc8(), iVar22 != 0)) goto LAB_0008d84a;
    break;
  case 0x24:
  case 0x26:
  case 0x28:
  case 0x2a:
    local_70 = param_2;
    iVar14 = FUN_000897ea(&local_70,&local_6c,&local_68,local_60);
    if ((iVar14 < 0) || (*local_70 != 0)) goto LAB_0008c78e;
    iVar22 = *(int *)(param_1 + 0x58);
    if (iVar22 == 0x26) {
      if ((byte *)0x733 < local_60[0]) {
        if (local_60[0] != (byte *)0x734) goto LAB_0008c78e;
        if ((byte **)0x4051060 < local_68) {
          if (local_68 != (byte **)0x4051061) goto LAB_0008c78e;
          uVar21 = 0x91bf00;
          goto LAB_0008d9c6;
        }
      }
    }
    else if (iVar22 == 0x24) {
      if (local_60[0] != (byte *)0x0) goto LAB_0008c78e;
      if ((byte **)0x29 < local_68) {
        if (local_68 != (byte **)0x2a) goto LAB_0008c78e;
        uVar21 = 0x5a91600;
LAB_0008d9c6:
        bVar25 = uVar21 <= local_6c;
        goto LAB_0008d9ca;
      }
    }
    else if (iVar22 == 0x28) {
      if (local_60[0] != (byte *)0x0 || local_68 != (byte **)0x0) goto LAB_0008c78e;
      bVar25 = 0xffff < local_6c;
LAB_0008d9ca:
      if (bVar25) goto LAB_0008c78e;
    }
    else if ((iVar22 == 0x2a) &&
            ((local_60[0] != (byte *)0x0 || local_68 != (byte **)0x0 || (0xff < local_6c))))
    goto LAB_0008c78e;
    if ((param_3 != (int *)0x0) && (iVar22 = FUN_00089cc8(), iVar22 != 0)) {
      *(uint *)(iVar22 + 8) = local_6c;
      *(byte ***)(iVar22 + 0xc) = local_68;
      *(char *)(iVar22 + 0x19) = (char)iVar14;
      *(byte **)(iVar22 + 0x10) = local_60[0];
      *(undefined1 *)(iVar22 + 0x18) = 0;
      goto LAB_0008d0c6;
    }
    break;
  case 0x2b:
    do {
      pbVar9 = param_2;
      if (0x17 < (byte)(*pbVar9 - 9)) break;
      param_2 = pbVar9 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pbVar9 - 9)) << 0x1f) < 0);
    pbVar20 = pbVar9;
    do {
      do {
        pbVar12 = pbVar20;
        uVar21 = (int)pbVar12 - (int)pbVar9;
        pbVar20 = pbVar12 + 1;
      } while (*pbVar12 - 0x30 < 10);
    } while ((*pbVar12 & 0xffffffdf) - 0x41 < 6);
    pbVar12 = pbVar12 + -1;
LAB_0008c544:
    pbVar12 = pbVar12 + 1;
    uVar15 = (uint)(byte)(*pbVar12 - 9);
    if (uVar15 < 0x18) goto LAB_0008d668;
    if ((*pbVar12 == 0) && ((uVar21 & 1) == 0)) {
      if (param_3 == (int *)0x0) break;
      iVar14 = FUN_00089cc8(0x2b);
      if (iVar14 == 0) goto switchD_0008c486_caseD_0;
      pbVar9 = (byte *)xmlStrndup(pbVar9,uVar21);
      if (pbVar9 != (byte *)0x0) {
        pbVar20 = pbVar9;
        while (pbVar12 = pbVar20, pbVar12 != pbVar9 + uVar21) {
          pbVar20 = pbVar12 + 1;
          if (0x60 < *pbVar12) {
            *pbVar12 = *pbVar12 - 0x20;
          }
        }
        *(byte **)(iVar14 + 8) = pbVar9;
        *(int *)(iVar14 + 0xc) = (int)uVar21 >> 1;
        *param_3 = iVar14;
        break;
      }
      FUN_00089cfc(param_4,"allocating hexbin data");
      goto LAB_0008d23a;
    }
    goto LAB_0008c78e;
  case 0x2c:
    uVar21 = 0;
    pbVar9 = param_2;
    while (pbVar20 = pbVar9 + 1, *pbVar9 != 0) {
      uVar30 = FUN_00089d38();
      pbVar9 = (byte *)((ulonglong)uVar30 >> 0x20);
      if (-1 < (int)uVar30) {
        if (0x3f < (int)uVar30) break;
        uVar21 = uVar21 + 1;
      }
      pbVar9 = pbVar20;
    }
    iVar14 = 0;
    while( true ) {
      pbVar20 = pbVar9 + 1;
      if (*pbVar9 == 0) break;
      uVar30 = FUN_00089d38(*pbVar9,pbVar20);
      pbVar9 = (byte *)((ulonglong)uVar30 >> 0x20);
      iVar22 = (int)uVar30;
      if (-1 < iVar22) {
        if (iVar22 < 0x40) goto LAB_0008c78e;
        if (iVar22 == 0x40) {
          iVar14 = iVar14 + 1;
        }
      }
    }
    iVar22 = ((int)uVar21 >> 2) * 3;
    if (iVar14 == 0) {
      if ((uVar21 & 3) != 0) goto LAB_0008c78e;
    }
    else if (iVar14 == 1) {
      if ((uVar21 & 3) != 3) goto LAB_0008c78e;
      do {
        pbVar9 = pbVar9 + -1;
        uVar29 = FUN_00089d38(*pbVar9,pbVar20);
        pbVar20 = (byte *)(uVar29 >> 0x20);
      } while (0x3f < (uint)uVar29);
      if ((uVar29 & 0xffffffc3) != 0) goto LAB_0008c78e;
      iVar22 = iVar22 + 2;
    }
    else {
      if ((iVar14 != 2) || ((uVar21 & 3) != 2)) goto LAB_0008c78e;
      do {
        pbVar9 = pbVar9 + -1;
        uVar29 = FUN_00089d38(*pbVar9,pbVar20);
        pbVar20 = (byte *)(uVar29 >> 0x20);
      } while (0x3f < (uint)uVar29);
      if ((uVar29 & 0xffffffcf) != 0) goto LAB_0008c78e;
      iVar22 = iVar22 + 1;
    }
    if (param_3 != (int *)0x0) {
      iVar8 = FUN_00089cc8(0x2c);
      if (iVar8 == 0) goto switchD_0008c486_caseD_0;
      pbVar9 = (byte *)(*xmlMallocAtomic)(iVar14 + uVar21 + 1);
      if (pbVar9 == (byte *)0x0) {
        FUN_00089cfc(param_4,"allocating base64 data");
        (*xmlFree)(iVar8);
        goto LAB_0008c78e;
      }
      param_2 = param_2 + -1;
      *(byte **)(iVar8 + 8) = pbVar9;
      while( true ) {
        param_2 = param_2 + 1;
        bVar13 = *param_2;
        if (bVar13 == 0) break;
        uVar30 = FUN_00089d38(bVar13);
        pbVar20 = (byte *)((ulonglong)uVar30 >> 0x20);
        pbVar9 = pbVar20;
        if (-1 < (int)uVar30) {
          pbVar9 = pbVar20 + 1;
          *pbVar20 = bVar13;
        }
      }
      *pbVar9 = 0;
      *(int *)(iVar8 + 0xc) = iVar22;
      goto LAB_0008cf40;
    }
    break;
  case 0x2d:
  case 0x2e:
    if ((param_7 != 0) && (param_3 != (int *)0x0)) {
      uVar4 = 0x2e;
      goto LAB_0008c638;
    }
  }
LAB_0008c680:
  if (pbVar19 != (byte *)0x0) {
LAB_0008da96:
    (*xmlFree)(pbVar19);
  }
  return 0;
LAB_0008d668:
  if (-1 < (int)((0x800013U >> uVar15) << 0x1f)) goto LAB_0008c78e;
  goto LAB_0008c544;
  while ((int)((0x800013U >> uVar21) << 0x1f) < 0) {
LAB_0008d09e:
    param_2 = param_2 + 1;
    uVar21 = (uint)(byte)(*param_2 - 9);
    if (0x17 < uVar21) {
      if (*param_2 == 0) goto LAB_0008d0b2;
      break;
    }
  }
  goto LAB_0008c78e;
LAB_0008d0b2:
  if (param_3 != (int *)0x0) {
    iVar22 = FUN_00089cc8(0xf);
    if (iVar22 == 0) goto switchD_0008c486_caseD_0;
    *(undefined4 *)(iVar22 + 8) = uVar4;
LAB_0008d0c6:
    *param_3 = iVar22;
  }
  goto LAB_0008c680;
LAB_0008c816:
  if (uVar15 == uVar21) goto LAB_0008c82a;
  if (*(byte *)((int)local_68 + -1) != 0x30) goto LAB_0008c824;
  uVar21 = uVar21 - 1;
  local_68 = (byte **)((int)local_68 + -1);
  goto LAB_0008c816;
LAB_0008c82a:
  uVar21 = uVar15;
LAB_0008c824:
  if (uVar21 == 0) {
LAB_0008c778:
    *(byte *)(iVar14 + 0x18) = *(byte *)(iVar14 + 0x18) & 0xfe | bVar13;
    *(undefined1 *)(iVar14 + 0x19) = 1;
  }
  else {
LAB_0008c7d6:
    *(byte *)local_68 = 0;
    local_68 = local_60;
    FUN_000897ea(&local_68,iVar14 + 8,iVar14 + 0xc,iVar14 + 0x10);
    *(char *)(iVar14 + 0x19) = (char)uVar21;
    *(byte *)(iVar14 + 0x18) = *(byte *)(iVar14 + 0x18) & 0xfe | bVar13;
    if (uVar15 != 0xffffffff) {
      bVar13 = bVar13 | (byte)(((uVar21 & 0xff) - uVar15 & 0x7f) << 1);
    }
    *(byte *)(iVar14 + 0x18) = bVar13;
  }
LAB_0008c784:
  *param_3 = iVar14;
  goto LAB_0008c680;
  while( true ) {
    uVar21 = uVar21 + 1;
    ppbVar16 = (byte **)((int)local_68 + 1);
    *(byte *)local_68 = *pbVar9;
    pbVar9 = pbVar20;
    local_68 = ppbVar16;
    if (uVar21 == 0x18) break;
LAB_0008c728:
    pbVar20 = pbVar9 + 1;
    if (9 < *pbVar9 - 0x30) {
      if (uVar21 == 0 && !bVar25) goto LAB_0008c78e;
      break;
    }
  }
LAB_0008c74e:
  pbVar9 = pbVar9 + -1;
  do {
    pbVar9 = pbVar9 + 1;
    uVar10 = (uint)(byte)(*pbVar9 - 9);
    if (0x17 < uVar10) {
      if (*pbVar9 == 0) {
        if ((param_3 == (int *)0x0) || (iVar14 = FUN_00089cc8(3), iVar14 == 0)) goto LAB_0008c680;
        if (uVar21 == 0) goto LAB_0008c778;
        if (uVar15 == 0xffffffff) goto LAB_0008c7d6;
        goto LAB_0008c816;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar10) << 0x1f) < 0);
LAB_0008c78e:
  if (pbVar19 != (byte *)0x0) {
    (*xmlFree)(pbVar19);
  }
  return 1;
}
