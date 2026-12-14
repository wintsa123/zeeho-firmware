// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e290、FUN_00015ff0、VectorSignedToFloat、VectorUnsignedToFloat、SBORROW4，操作全局量 LAB_000161fe、LAB_00016656，根据条件分支处理，包含循环遍历。
// 名称：FUN_000161d0
// 地址：0x161d0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_000161d0(int param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,int param_6)

{
  bool bVar1;
  byte bVar2;
  longlong lVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_r2;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint unaff_r8;
  uint uVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  uint in_fpscr;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  longlong lVar27;
  uint local_268;
  int iStack_264;
  int local_260;
  uint local_25c;
  int local_250;
  int local_24c;
  uint local_248 [129];

  if (param_2 == 0x30) {
    do {
      while( true ) {
        pbVar9 = *(byte **)(param_1 + 4);
        if (pbVar9 == *(byte **)(param_1 + 0x68)) break;
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        param_2 = (uint)*pbVar9;
        if (param_2 != 0x30) goto LAB_000161fe;
      }
      param_2 = FUN_0008e290(param_1);
    } while (param_2 == 0x30);
LAB_000161fe:
    bVar20 = true;
  }
  else {
    bVar20 = false;
  }
  if (param_2 == 0x2e) {
    pbVar9 = *(byte **)(param_1 + 4);
    if (pbVar9 == *(byte **)(param_1 + 0x68)) {
      param_2 = FUN_0008e290(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      param_2 = (uint)*pbVar9;
    }
    if (param_2 == 0x30) {
      local_268 = 0;
      iStack_264 = 0;
      pbVar9 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar11 = *(byte **)(param_1 + 4);
          bVar20 = local_268 != 0;
          local_268 = local_268 - 1;
          iStack_264 = iStack_264 + -1 + (uint)bVar20;
          if (pbVar11 != pbVar9) break;
          param_2 = FUN_0008e290(param_1);
          if (param_2 != 0x30) goto LAB_00016656;
          pbVar9 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar11 + 1;
        param_2 = (uint)*pbVar11;
      } while (param_2 == 0x30);
LAB_00016656:
      bVar1 = true;
      bVar20 = true;
    }
    else {
      bVar1 = true;
      local_268 = 0;
      iStack_264 = 0;
    }
  }
  else {
    bVar1 = false;
    local_268 = 0;
    iStack_264 = 0;
  }
  uVar7 = param_2 - 0x30;
  local_248[0] = 0;
  uVar13 = 0;
  bVar21 = 0x2d < param_2;
  bVar18 = param_2 == 0x2e;
  if (!bVar18) {
    bVar21 = 8 < uVar7;
  }
  bVar19 = uVar7 != 9;
  iVar14 = 0;
  if (!bVar21 || (bVar18 || !bVar19)) {
    unaff_r8 = 1;
  }
  if (bVar21 && (!bVar18 && bVar19)) {
    unaff_r8 = 0;
  }
  if (bVar21 && (!bVar18 && bVar19)) {
    uVar15 = unaff_r8;
    uVar17 = unaff_r8;
  }
  else {
    uVar15 = 0;
    unaff_r8 = 0;
    uVar17 = 0;
    do {
      while (param_2 == 0x2e) {
        if (bVar1) {
          if (!bVar20) goto LAB_00016672;
          goto LAB_00016396;
        }
        pbVar9 = *(byte **)(param_1 + 4);
        bVar1 = true;
        local_268 = uVar13;
        iStack_264 = iVar14;
        if (pbVar9 != *(byte **)(param_1 + 0x68)) goto LAB_00016282;
LAB_000162e2:
        param_2 = FUN_0008e290(param_1);
        uVar7 = param_2 - 0x30;
        bVar21 = 0x2d < param_2;
        if (param_2 != 0x2e) {
          bVar21 = 8 < uVar7;
        }
        if (bVar21 && (param_2 != 0x2e && uVar7 != 9)) goto LAB_00016294;
      }
      bVar21 = 0xfffffffe < uVar13;
      uVar13 = uVar13 + 1;
      iVar14 = iVar14 + (uint)bVar21;
      if ((int)unaff_r8 < 0x7d) {
        if (param_2 != 0x30) {
          uVar15 = uVar13;
        }
        if (uVar17 == 0) {
          local_248[unaff_r8] = uVar7;
          uVar17 = 1;
          bVar20 = true;
        }
        else {
          local_248[unaff_r8] = local_248[unaff_r8] * 10 + uVar7;
          if (uVar17 + 1 == 9) {
            unaff_r8 = unaff_r8 + 1;
            bVar20 = true;
            uVar17 = 0;
          }
          else {
            bVar20 = true;
            uVar17 = uVar17 + 1;
          }
        }
      }
      else if (param_2 != 0x30) {
        uVar15 = 0x45c;
        local_248[0x7c] = local_248[0x7c] | 1;
      }
      pbVar9 = *(byte **)(param_1 + 4);
      if (pbVar9 == *(byte **)(param_1 + 0x68)) goto LAB_000162e2;
LAB_00016282:
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      param_2 = (uint)*pbVar9;
      uVar7 = param_2 - 0x30;
      bVar21 = 0x2d < param_2;
      if (param_2 != 0x2e) {
        bVar21 = 8 < uVar7;
      }
    } while (!bVar21 || (param_2 == 0x2e || uVar7 == 9));
  }
LAB_00016294:
  if (!bVar1) {
    local_268 = uVar13;
    iStack_264 = iVar14;
  }
  lVar3 = CONCAT44(iStack_264,local_268);
  if (bVar20) {
    if ((param_2 | 0x20) == 0x65) {
      lVar27 = FUN_00015ff0(param_1,param_6);
      if (lVar27 == -0x8000000000000000) {
        uVar5 = 0x80000000;
        if (param_6 != 0) {
          iVar16 = *(int *)(param_1 + 0x74);
          goto joined_r0x00016ae0;
        }
        goto LAB_000162b2;
      }
      lVar3 = lVar27 + lVar3;
    }
    else if (-1 < (int)param_2) {
LAB_00016396:
      lVar3 = CONCAT44(iStack_264,local_268);
      iVar16 = *(int *)(param_1 + 0x74);
joined_r0x00016ae0:
      if (-1 < iVar16) {
        lVar3 = CONCAT44(iStack_264,local_268);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
    }
    iStack_264 = (int)((ulonglong)lVar3 >> 0x20);
    local_268 = (uint)lVar3;
    dVar23 = (double)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    if (local_248[0] == 0) {
      return SUB84(dVar23 * 0.0,0);
    }
    if ((iVar14 < (int)(uint)(uVar13 < 10) && lVar3 == CONCAT44(iVar14,uVar13)) &&
       ((0x1e < (int)param_3 || (local_248[0] >> (param_3 & 0xff) == 0)))) {
      dVar22 = (double)VectorUnsignedToFloat(local_248[0],(byte)(in_fpscr >> 0x16) & 3);
      return SUB84(dVar22 * dVar23,0);
    }
    uVar13 = -(param_4 / 2);
    iVar14 = (int)uVar13 >> 0x1f;
    if ((int)((iVar14 - iStack_264) - (uint)(uVar13 < local_268)) < 0 !=
        (SBORROW4(iVar14,iStack_264) != SBORROW4(iVar14 - iStack_264,(uint)(uVar13 < local_268)))) {
      puVar6 = (undefined4 *)FUN_000986b4();
      *puVar6 = 0x22;
      return SUB84(dVar23 * 1.79769313486232e+308 * 1.79769313486232e+308,0);
    }
    uVar13 = param_4 - 0x6a;
    iVar14 = (int)uVar13 >> 0x1f;
    if ((int)((iStack_264 - iVar14) - (uint)(local_268 < uVar13)) < 0 ==
        (SBORROW4(iStack_264,iVar14) != SBORROW4(iStack_264 - iVar14,(uint)(local_268 < uVar13)))) {
      if (uVar17 != 0) {
        if ((int)uVar17 < 9) {
          uVar13 = local_248[unaff_r8];
          uVar7 = uVar13 * 10;
          if (((((uVar17 != 8) && (uVar7 = uVar13 * 100, uVar17 != 7)) &&
               (uVar7 = uVar13 * 1000, uVar17 != 6)) &&
              ((uVar7 = uVar13 * 10000, uVar17 != 5 && (uVar7 = uVar13 * 100000, uVar17 != 4)))) &&
             ((uVar7 = uVar13 * 1000000, uVar17 != 3 && (uVar7 = uVar13 * 10000000, uVar17 == 1))))
          {
            uVar7 = uVar13 * 100000000;
          }
          local_248[unaff_r8] = uVar7;
        }
        unaff_r8 = unaff_r8 + 1;
      }
      local_25c = local_268;
      uVar13 = local_268;
      if (7 < (int)local_268) {
        uVar13 = 8;
      }
      if (0x11 < (int)local_268 || (int)uVar13 < (int)uVar15) {
LAB_00016488:
        puVar4 = local_248 + unaff_r8;
        do {
          uVar13 = unaff_r8;
          puVar4 = puVar4 + -1;
          unaff_r8 = uVar13 - 1;
        } while (*puVar4 == 0);
        iVar14 = (int)local_268 % 9;
        uVar7 = 0;
        if (iVar14 != 0) {
          if ((int)local_268 < 0) {
            iVar14 = iVar14 + 9;
          }
          uVar15 = *(uint *)(&UNK_000a0628 + (8 - iVar14) * 4);
          if (uVar13 == 0) {
            uVar7 = 0;
          }
          else {
            uVar8 = 0;
            uVar7 = 0;
            uVar17 = 0;
            puVar4 = local_248;
            do {
              uVar12 = *puVar4;
              uVar10 = uVar12 / uVar15;
              uVar8 = uVar10 + uVar8;
              bVar20 = uVar7 == uVar17;
              uVar17 = uVar17 + 1;
              *puVar4 = uVar8;
              if (bVar20 && uVar8 == 0) {
                local_268 = local_268 - 9;
                uVar7 = uVar7 + 1 & 0x7f;
              }
              uVar8 = (1000000000 / (int)uVar15) * (uVar12 - uVar15 * uVar10);
              puVar4 = puVar4 + 1;
            } while (uVar13 != uVar17);
            local_25c = local_268;
            if (uVar8 != 0) {
              local_248[uVar13] = uVar8;
              uVar13 = uVar13 + 1;
            }
          }
          local_268 = uVar13;
          local_25c = local_25c + (9 - iVar14);
          uVar13 = local_268;
        }
        local_268 = uVar13;
        local_260 = 0;
        while (((int)local_25c < 0x12 || ((local_25c == 0x12 && (local_248[uVar7] < 0x89705f))))) {
          uVar17 = 0;
          uVar15 = local_268 - 1;
          local_260 = local_260 + -0x1d;
          uVar13 = uVar15 & 0x7f;
          do {
            while( true ) {
              uVar8 = local_248[uVar13] * 0x20000000;
              bVar20 = CARRY4(uVar8,uVar17);
              uVar8 = uVar8 + uVar17;
              uVar17 = 0;
              iVar14 = (local_248[uVar13] >> 3) + (uint)bVar20;
              bVar20 = iVar14 == 0;
              if (iVar14 == 0) {
                bVar20 = uVar8 < 0x3b9aca01;
              }
              if (!bVar20) {
                uVar17 = FUN_0008f66c(uVar8,iVar14,1000000000,0);
                FUN_0008f66c(uVar8,iVar14,1000000000,0);
                uVar8 = extraout_r2;
              }
              uVar10 = uVar13 - 1;
              local_248[uVar13] = uVar8;
              if ((uVar15 & 0x7f) != uVar13) break;
              if (uVar13 == uVar7) goto LAB_000165e2;
              if (uVar8 == 0) {
                uVar15 = uVar10;
                local_268 = uVar13;
              }
              uVar13 = uVar10 & 0x7f;
            }
            bVar20 = uVar13 != uVar7;
            uVar13 = uVar10 & 0x7f;
          } while (bVar20);
          uVar13 = uVar15 & 0x7f;
LAB_000165e2:
          if (uVar17 != 0) {
            uVar7 = uVar7 - 1 & 0x7f;
            local_25c = local_25c + 9;
            if (local_268 == uVar7) {
              uVar15 = uVar13 - 1 & 0x7f;
              local_248[uVar15] = local_248[uVar15] | local_248[uVar13];
              local_268 = uVar13;
            }
            local_248[uVar7] = uVar17;
          }
        }
        uVar13 = uVar7 + 1;
        local_250 = 500000000;
        local_24c = 0x1dcd65;
        do {
          if (((uVar7 == local_268) || (uVar15 = local_248[uVar7], uVar15 < 0x89705f)) ||
             ((uVar15 == 0x89705f &&
              ((local_268 == (uVar13 & 0x7f) || (local_248[uVar13 & 0x7f] < 0xf2f0a00)))))) {
            do {
              if (local_25c == 0x12) {
                if (uVar7 == local_268) {
                  local_268 = uVar13 & 0x7f;
                  local_248[(uVar13 & 0x7f) - 1] = 0;
                }
                dVar22 = (double)VectorUnsignedToFloat
                                           (local_248[uVar7],(byte)(in_fpscr >> 0x16) & 3);
                if ((uVar13 & 0x7f) == local_268) {
                  local_268 = local_268 + 1 & 0x7f;
                  local_248[local_268 - 1] = 0;
                }
                dVar24 = (double)VectorUnsignedToFloat
                                           (local_248[uVar13 & 0x7f],(byte)(in_fpscr >> 0x16) & 3);
                uVar13 = local_260 + 0x35;
                uVar15 = uVar13 - param_4;
                dVar22 = (dVar24 + (dVar22 + 0.0) * 1000000000.0) * dVar23;
                if ((int)uVar15 < (int)param_3) {
                  if (-1 < (int)uVar15) {
                    bVar20 = true;
                    uVar17 = uVar15;
                    goto LAB_00016856;
                  }
                  iVar16 = 0x35;
                  iVar14 = 0x69;
                  bVar20 = true;
                  uVar17 = 0;
LAB_00016960:
                  uVar26 = FUN_00017478(0,0x3ff00000,iVar14);
                  uVar5 = (undefined4)((ulonglong)dVar22 >> 0x20);
                  dVar24 = (double)thunk_FUN_0009fa10((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),
                                                      SUB84(dVar22,0),uVar5);
                  uVar26 = FUN_00017478(0,0x3ff00000,iVar16);
                  dVar25 = (double)thunk_FUN_0008ef7c(SUB84(dVar22,0),uVar5,(int)uVar26,
                                                      (int)((ulonglong)uVar26 >> 0x20));
                  dVar22 = dVar24 + (dVar22 - dVar25);
                }
                else {
                  bVar20 = false;
                  uVar17 = param_3;
LAB_00016856:
                  if ((int)uVar17 < 0x35) {
                    iVar14 = 0x69 - uVar17;
                    iVar16 = 0x35 - uVar17;
                    goto LAB_00016960;
                  }
                  dVar24 = 0.0;
                  dVar25 = 0.0;
                }
                uVar8 = uVar7 + 2 & 0x7f;
                if (uVar8 != local_268) {
                  uVar8 = local_248[uVar8];
                  if (uVar8 < 500000000) {
                    if ((uVar8 != 0) || ((uVar7 + 3 & 0x7f) != local_268)) {
                      dVar25 = dVar25 + dVar23 * 0.25;
                    }
                  }
                  else if ((uVar8 == 500000000) && ((uVar7 + 3 & 0x7f) == local_268)) {
                    dVar25 = dVar25 + dVar23 * 0.5;
                  }
                  else {
                    dVar25 = dVar25 + dVar23 * 0.75;
                  }
                  if ((1 < (int)(0x35 - uVar17)) &&
                     (dVar23 = (double)thunk_FUN_0008ef7c(SUB84(dVar25,0),
                                                          (int)((ulonglong)dVar25 >> 0x20),0,
                                                          0x3ff00000), dVar23 == 0.0)) {
                    dVar25 = dVar25 + 1.0;
                  }
                }
                dVar24 = (dVar22 + dVar25) - dVar24;
                if ((int)((-param_3 - param_4) + -1) <= (int)(uVar13 & 0x7fffffff)) {
                  dVar23 = (double)FUN_0009f1b0(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20));
                  if (9007199254740992.0 <= dVar23) {
                    bVar2 = bVar20 ^ 1;
                    if (uVar15 == uVar17) {
                      bVar2 = 1;
                    }
                    local_260 = local_260 + 1;
                    bVar20 = (bool)(bVar2 ^ 1);
                    dVar24 = dVar24 * 0.5;
                  }
                  else {
                    uVar13 = local_260 + 0x34;
                  }
                  if ((int)uVar13 < (int)((-param_3 - param_4) + 3)) {
                    if (dVar25 == 0.0) {
                      bVar20 = false;
                    }
                    if (!bVar20) goto LAB_000168f0;
                  }
                  puVar6 = (undefined4 *)FUN_000986b4();
                  *puVar6 = 0x22;
                }
LAB_000168f0:
                uVar5 = thunk_FUN_00017478(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20),
                                           local_260);
                return uVar5;
              }
              if ((int)local_25c < 0x1c) {
                uVar8 = 1;
                iVar14 = local_250;
                uVar17 = uVar8;
              }
              else {
                uVar17 = 9;
                uVar8 = 0x1ff;
                iVar14 = local_24c;
              }
              local_260 = local_260 + uVar17;
            } while (uVar7 == local_268);
LAB_0001675e:
            uVar15 = local_248[uVar7];
          }
          else {
            if ((int)local_25c < 0x1c) {
              uVar8 = 1;
              uVar17 = 1;
              local_260 = local_260 + 1;
              iVar14 = local_250;
              goto LAB_0001675e;
            }
            uVar8 = 0x1ff;
            uVar17 = 9;
            local_260 = local_260 + 9;
            iVar14 = local_24c;
          }
          uVar12 = 0;
          uVar10 = uVar7;
          while( true ) {
            uVar12 = (uVar15 >> uVar17) + uVar12;
            bVar20 = uVar7 == uVar10;
            local_248[uVar7] = uVar12;
            if (uVar12 == 0 && bVar20) {
              uVar10 = uVar13 & 0x7f;
            }
            uVar7 = uVar7 + 1 & 0x7f;
            if (uVar12 == 0 && bVar20) {
              local_25c = local_25c - 9;
              uVar13 = uVar10 + 1;
            }
            uVar12 = iVar14 * (uVar8 & uVar15);
            if (local_268 == uVar7) break;
            uVar15 = local_248[uVar7];
          }
          uVar7 = uVar10;
          if (uVar12 != 0) {
            uVar15 = local_268 + 1 & 0x7f;
            if (uVar15 == uVar10) {
              uVar15 = local_268 - 1 & 0x7f;
              local_248[uVar15] = local_248[uVar15] | 1;
            }
            else {
              local_248[local_268] = uVar12;
              local_268 = uVar15;
            }
          }
        } while( true );
      }
      if (local_268 == 9) {
        dVar22 = (double)VectorUnsignedToFloat(local_248[0],(byte)(in_fpscr >> 0x16) & 3);
        uVar5 = SUB84(dVar22 * dVar23,0);
      }
      else if ((int)local_268 < 9) {
        dVar22 = (double)VectorUnsignedToFloat(local_248[0],(byte)(in_fpscr >> 0x16) & 3);
        dVar24 = (double)VectorSignedToFloat(*(undefined4 *)(&UNK_000a0628 + (8 - local_268) * 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
        uVar5 = SUB84((dVar22 * dVar23) / dVar24,0);
      }
      else {
        uVar13 = (local_268 - 9) * -3 + param_3;
        if (((int)uVar13 < 0x1f) && (local_248[0] >> (uVar13 & 0xff) != 0)) goto LAB_00016488;
        dVar24 = (double)VectorUnsignedToFloat(local_248[0],(byte)(in_fpscr >> 0x16) & 3);
        dVar22 = (double)VectorSignedToFloat(*(undefined4 *)(&UNK_000a0628 + (local_268 - 10) * 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
        uVar5 = SUB84(dVar22 * dVar24 * dVar23,0);
      }
    }
    else {
      puVar6 = (undefined4 *)FUN_000986b4();
      *puVar6 = 0x22;
      uVar5 = SUB84(dVar23 * 2.2250738585072014e-308 * 2.2250738585072014e-308,0);
    }
  }
  else {
    if (-1 < (int)param_2) {
LAB_00016672:
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
    }
    uVar26 = FUN_000986b4();
    uVar5 = (undefined4)((ulonglong)uVar26 >> 0x20);
    *(undefined4 *)uVar26 = 0x16;
LAB_000162b2:
    FUN_0008e25c(param_1,uVar5,0,0);
    uVar5 = 0;
  }
  return uVar5;
}
