// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e290、VectorSignedToFloat、FUN_000161d0、FUN_000986b4、FUN_0008e25c，操作全局量 DAT_000a50c8、DAT_000a50d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016b58
// 地址：0x16b58
// 组件：busybox
// 反编译器：Ghidra 12.2

double FUN_00016b58(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  uint in_fpscr;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined8 local_60;

  if (2 < param_2) {
    return 0.0;
  }
  pbVar15 = *(byte **)(param_1 + 0x68);
  uVar14 = *(uint *)(&DAT_000a50c8 + param_2 * 4);
  uVar13 = *(uint *)(&DAT_000a50d4 + param_2 * 4);
  do {
    while( true ) {
      pbVar6 = *(byte **)(param_1 + 4);
      if (pbVar6 != pbVar15) break;
      uVar3 = FUN_0008e290(param_1);
      bVar18 = 0x1f < uVar3;
      if (uVar3 != 0x20) {
        bVar18 = 3 < uVar3 - 9;
      }
      if (bVar18 && (uVar3 != 0x20 && uVar3 - 9 != 4)) goto LAB_00016ba6;
      pbVar15 = *(byte **)(param_1 + 0x68);
    }
    *(byte **)(param_1 + 4) = pbVar6 + 1;
    uVar3 = (uint)*pbVar6;
    bVar18 = 0x1f < uVar3;
    if (uVar3 != 0x20) {
      bVar18 = 3 < uVar3 - 9;
    }
  } while (!bVar18 || (uVar3 == 0x20 || uVar3 - 9 == 4));
LAB_00016ba6:
  if ((uVar3 - 0x2b & 0xfffffffd) == 0) {
    pbVar15 = *(byte **)(param_1 + 4);
    if (uVar3 == 0x2d) {
      uVar12 = 0xffffffff;
      uVar16 = 0xfff00000;
    }
    else {
      uVar16 = 0x7ff00000;
      uVar12 = 1;
    }
    if (pbVar15 == *(byte **)(param_1 + 0x68)) {
      uVar3 = FUN_0008e290(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar15 + 1;
      uVar3 = (uint)*pbVar15;
    }
  }
  else {
    uVar16 = 0x7ff00000;
    uVar12 = 1;
  }
  if ((uVar3 | 0x20) == 0x69) {
    pbVar15 = *(byte **)(param_1 + 4);
    if (*(byte **)(param_1 + 0x68) == pbVar15) {
      uVar13 = FUN_0008e290(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar15 + 1;
      uVar13 = (uint)*pbVar15;
    }
    if ((uVar13 | 0x20) == 0x6e) {
      pbVar15 = *(byte **)(param_1 + 4);
      if (*(byte **)(param_1 + 0x68) == pbVar15) {
        uVar13 = FUN_0008e290(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar15 + 1;
        uVar13 = (uint)*pbVar15;
      }
      if ((uVar13 | 0x20) == 0x66) {
        pbVar15 = *(byte **)(param_1 + 4);
        if (pbVar15 == *(byte **)(param_1 + 0x68)) {
          uVar13 = FUN_0008e290(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar15 + 1;
          uVar13 = (uint)*pbVar15;
        }
        if ((uVar13 | 0x20) != 0x69) {
          iVar7 = *(int *)(param_1 + 0x74);
          if (iVar7 < 0) {
            return (double)((ulonglong)uVar16 << 0x20);
          }
          uVar13 = 3;
LAB_00016eaa:
          iVar5 = *(int *)(param_1 + 4);
          *(int *)(param_1 + 4) = iVar5 + -1;
          if (param_3 == 0) {
            return (double)((ulonglong)uVar16 << 0x20);
          }
          if (uVar13 == 3) {
            return (double)((ulonglong)uVar16 << 0x20);
          }
          if (iVar7 < 0) {
            return (double)((ulonglong)uVar16 << 0x20);
          }
          *(int *)(param_1 + 4) = iVar5 + -2;
          if (uVar13 == 4) {
            return (double)((ulonglong)uVar16 << 0x20);
          }
          *(int *)(param_1 + 4) = iVar5 + -3;
          if (uVar13 == 5) {
            return (double)((ulonglong)uVar16 << 0x20);
          }
          *(int *)(param_1 + 4) = iVar5 + -4;
          if (uVar13 == 7) {
            *(int *)(param_1 + 4) = iVar5 + -5;
            return (double)((ulonglong)uVar16 << 0x20);
          }
          return (double)((ulonglong)uVar16 << 0x20);
        }
        pbVar15 = *(byte **)(param_1 + 4);
        if (pbVar15 == *(byte **)(param_1 + 0x68)) {
          uVar13 = FUN_0008e290(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar15 + 1;
          uVar13 = (uint)*pbVar15;
        }
        if ((uVar13 | 0x20) == 0x6e) {
          pbVar15 = *(byte **)(param_1 + 4);
          if (pbVar15 == *(byte **)(param_1 + 0x68)) {
            uVar13 = FUN_0008e290(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar15 + 1;
            uVar13 = (uint)*pbVar15;
          }
          if ((uVar13 | 0x20) == 0x69) {
            pbVar15 = *(byte **)(param_1 + 4);
            if (pbVar15 == *(byte **)(param_1 + 0x68)) {
              uVar13 = FUN_0008e290(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar15 + 1;
              uVar13 = (uint)*pbVar15;
            }
            if ((uVar13 | 0x20) == 0x74) {
              pbVar15 = *(byte **)(param_1 + 4);
              if (pbVar15 == *(byte **)(param_1 + 0x68)) {
                uVar13 = FUN_0008e290(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar15 + 1;
                uVar13 = (uint)*pbVar15;
              }
              if ((uVar13 | 0x20) == 0x79) {
                return (double)((ulonglong)uVar16 << 0x20);
              }
              uVar13 = 7;
            }
            else {
              uVar13 = 6;
            }
          }
          else {
            uVar13 = 5;
          }
        }
        else {
          uVar13 = 4;
        }
        if (param_3 != 0 && 3 < uVar13) {
          iVar7 = *(int *)(param_1 + 0x74);
          if (iVar7 < 0) {
            return (double)((ulonglong)uVar16 << 0x20);
          }
          goto LAB_00016eaa;
        }
      }
    }
LAB_00016e14:
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  else {
    if ((uVar3 | 0x20) != 0x6e) {
      if (uVar3 == 0x30) {
        pbVar15 = *(byte **)(param_1 + 4);
        if (pbVar15 == *(byte **)(param_1 + 0x68)) {
          uVar16 = FUN_0008e290(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar15 + 1;
          uVar16 = (uint)*pbVar15;
        }
        if ((uVar16 | 0x20) == 0x78) {
          pbVar15 = *(byte **)(param_1 + 4);
          if (pbVar15 == *(byte **)(param_1 + 0x68)) {
            uVar24 = FUN_0008e290(param_1,0x30);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar15 + 1;
            uVar24 = CONCAT44(0x30,(uint)*pbVar15);
          }
          uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar3 = (uint)uVar24;
          if (uVar3 == 0x30) {
            do {
              while( true ) {
                pbVar15 = *(byte **)(param_1 + 4);
                if (pbVar15 == *(byte **)(param_1 + 0x68)) break;
                *(byte **)(param_1 + 4) = pbVar15 + 1;
                uVar3 = (uint)*pbVar15;
                if (uVar3 != 0x30) goto LAB_00016fee;
              }
              uVar24 = FUN_0008e290(param_1,uVar4);
              uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar3 = (uint)uVar24;
            } while (uVar3 == 0x30);
LAB_00016fee:
            iVar7 = 1;
          }
          else {
            iVar7 = 0;
          }
          if (uVar3 == 0x2e) {
            pbVar15 = *(byte **)(param_1 + 4);
            if (pbVar15 == *(byte **)(param_1 + 0x68)) {
              uVar3 = FUN_0008e290(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar15 + 1;
              uVar3 = (uint)*pbVar15;
            }
            local_60 = 0;
            if (uVar3 == 0x30) {
              pbVar15 = *(byte **)(param_1 + 0x68);
              iVar5 = 0;
              iVar7 = 0;
              do {
                while( true ) {
                  iVar9 = iVar7;
                  pbVar6 = *(byte **)(param_1 + 4);
                  if (pbVar6 != pbVar15) break;
                  uVar3 = FUN_0008e290(param_1);
                  iVar5 = iVar5 + -1 + (uint)(iVar9 != 0);
                  if (uVar3 != 0x30) goto LAB_0001735e;
                  pbVar15 = *(byte **)(param_1 + 0x68);
                  iVar7 = iVar9 + -1;
                }
                *(byte **)(param_1 + 4) = pbVar6 + 1;
                uVar3 = (uint)*pbVar6;
                iVar5 = iVar5 + -1 + (uint)(iVar9 != 0);
                iVar7 = iVar9 + -1;
              } while (uVar3 == 0x30);
LAB_0001735e:
              iVar7 = 1;
              bVar18 = true;
              local_60 = CONCAT44(iVar5,iVar9 + -1);
            }
            else {
              bVar18 = true;
            }
          }
          else {
            bVar18 = false;
            local_60 = 0;
          }
          dVar20 = 0.0;
          dVar21 = 1.0;
          iVar5 = 0;
          bVar1 = 0;
          uVar16 = 0;
          iVar9 = 0;
LAB_0001701e:
          uVar11 = uVar3 - 0x30;
          if ((uVar11 < 10) || (uVar17 = uVar3 | 0x20, uVar17 - 0x61 < 6)) {
            if (uVar3 == 0x2e) goto LAB_0001703c;
            if (0x39 < (int)uVar3) {
              uVar11 = (uVar3 | 0x20) - 0x57;
            }
            if (iVar9 < (int)(uint)(uVar16 < 8)) {
              iVar5 = uVar11 + iVar5 * 0x10;
            }
            else if (iVar9 < (int)(uint)(uVar16 < 0xe)) {
              dVar21 = dVar21 * 0.0625;
              dVar22 = (double)VectorSignedToFloat(uVar11,(byte)(in_fpscr >> 0x16) & 3);
              dVar20 = dVar20 + dVar22 * dVar21;
            }
            else {
              bVar19 = (bool)(bVar1 ^ 1);
              if (uVar11 == 0) {
                bVar19 = false;
              }
              if (bVar19) {
                dVar20 = dVar20 + dVar21 * 0.5;
                bVar1 = 1;
              }
            }
            bVar19 = 0xfffffffe < uVar16;
            uVar16 = uVar16 + 1;
            iVar7 = 1;
            iVar9 = iVar9 + (uint)bVar19;
          }
          else {
            if (uVar3 != 0x2e) {
              if (iVar7 != 0) {
                if (!bVar18) {
                  local_60 = CONCAT44(iVar9,uVar16);
                }
                if (iVar9 < (int)(uint)(uVar16 < 8)) goto LAB_00017090;
                iVar7 = iVar5;
                goto LAB_000170f0;
              }
              if (*(int *)(param_1 + 0x74) < 0) goto LAB_000173c0;
              iVar5 = *(int *)(param_1 + 4);
              if (param_3 == 0) goto LAB_00017446;
              if (bVar18) goto LAB_00017396;
              *(int *)(param_1 + 4) = iVar5 + -2;
              goto LAB_000172fe;
            }
LAB_0001703c:
            if (bVar18) goto LAB_000172c2;
            bVar18 = true;
            local_60 = CONCAT44(iVar9,uVar16);
          }
          pbVar15 = *(byte **)(param_1 + 4);
          if (pbVar15 == *(byte **)(param_1 + 0x68)) {
            uVar3 = FUN_0008e290(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar15 + 1;
            uVar3 = (uint)*pbVar15;
          }
          goto LAB_0001701e;
        }
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
      }
      dVar20 = (double)FUN_000161d0(param_1,uVar3,uVar14,uVar13,uVar12,param_3);
      return dVar20;
    }
    pbVar15 = *(byte **)(param_1 + 4);
    if (pbVar15 == *(byte **)(param_1 + 0x68)) {
      uVar13 = FUN_0008e290(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar15 + 1;
      uVar13 = (uint)*pbVar15;
    }
    if ((uVar13 | 0x20) != 0x61) goto LAB_00016e14;
    pbVar15 = *(byte **)(param_1 + 4);
    if (*(byte **)(param_1 + 0x68) == pbVar15) {
      uVar13 = FUN_0008e290(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar15 + 1;
      uVar13 = (uint)*pbVar15;
    }
    if ((uVar13 | 0x20) != 0x6e) goto LAB_00016e14;
    pcVar8 = *(char **)(param_1 + 4);
    if (pcVar8 == *(char **)(param_1 + 0x68)) {
      iVar7 = FUN_0008e290(param_1);
      bVar18 = iVar7 != 0x28;
    }
    else {
      *(char **)(param_1 + 4) = pcVar8 + 1;
      bVar18 = false;
      if (*pcVar8 != '(') {
        bVar18 = true;
      }
    }
    iVar7 = 1;
    if (bVar18) {
      if (*(int *)(param_1 + 0x74) < 0) {
        return NAN;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      return NAN;
    }
    while( true ) {
      pbVar15 = *(byte **)(param_1 + 4);
      if (pbVar15 == *(byte **)(param_1 + 0x68)) {
        uVar13 = FUN_0008e290(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar15 + 1;
        uVar13 = (uint)*pbVar15;
      }
      uVar14 = uVar13 - 0x30;
      uVar3 = (uVar13 & 0xffffffdf) - 0x41;
      bVar19 = 8 < uVar14;
      bVar18 = uVar14 == 9;
      if (9 < uVar14) {
        bVar19 = 0x18 < uVar3;
        bVar18 = uVar3 == 0x19;
      }
      if ((bVar19 && !bVar18) && (uVar13 != 0x5f)) break;
      iVar7 = iVar7 + 1;
    }
    if (uVar13 == 0x29) {
      return NAN;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (param_3 != 0) {
      if (iVar7 == 0) {
        return NAN;
      }
      if (*(int *)(param_1 + 0x74) < 0) {
        return NAN;
      }
      iVar9 = *(int *)(param_1 + 4) + -1;
      iVar5 = iVar9;
      do {
        iVar10 = iVar5;
        iVar5 = iVar10 + -1;
      } while (iVar5 != iVar9 - iVar7);
      *(int *)(param_1 + 4) = iVar10;
      return NAN;
    }
  }
  uVar24 = FUN_000986b4();
  uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
  *(undefined4 *)uVar24 = 0x16;
LAB_00016e34:
  FUN_0008e25c(param_1,uVar4,0,0);
  return 0.0;
LAB_000172c2:
  if (iVar7 == 0) {
    if (*(int *)(param_1 + 0x74) < 0) {
LAB_000173c0:
      if (param_3 != 0) goto LAB_000172fe;
    }
    else {
      iVar5 = *(int *)(param_1 + 4);
      if (param_3 != 0) {
LAB_00017396:
        *(int *)(param_1 + 4) = iVar5 + -3;
        goto LAB_000172fe;
      }
LAB_00017446:
      *(int *)(param_1 + 4) = iVar5 + -1;
    }
    FUN_0008e25c(param_1,iVar7,0,0);
    goto LAB_000172fe;
  }
  if (iVar9 < (int)(uint)(uVar16 < 8)) {
    uVar17 = 0x2e;
LAB_00017090:
    iVar7 = iVar5 << 4;
    if (((((iVar9 != 0 || uVar16 != 7) && (iVar7 = iVar5 << 8, iVar9 != 0 || uVar16 != 6)) &&
         (iVar7 = iVar5 << 0xc, iVar9 != 0 || uVar16 != 5)) &&
        ((iVar7 = iVar5 << 0x10, iVar9 != 0 || uVar16 != 4 &&
         (iVar7 = iVar5 << 0x14, iVar9 != 0 || uVar16 != 3)))) &&
       ((iVar7 = iVar5 << 0x18, iVar9 != 0 || uVar16 != 2 &&
        (iVar7 = iVar5 << 0x1c, uVar16 == 0 && iVar9 == 0)))) {
      iVar7 = 0;
    }
LAB_000170f0:
    iVar5 = iVar7;
    if (uVar17 != 0x70) goto LAB_000170f8;
    lVar25 = FUN_00015ff0(param_1,param_3);
    if (lVar25 == -0x8000000000000000) {
      uVar4 = 0x80000000;
      if (param_3 == 0) goto LAB_00016e34;
      goto LAB_000170f8;
    }
  }
  else {
LAB_000170f8:
    iVar7 = iVar5;
    lVar25 = 0;
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      lVar25 = 0;
    }
  }
  if (iVar7 == 0) {
LAB_000172fe:
    dVar20 = (double)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
    return dVar20 * 0.0;
  }
  uVar3 = -uVar13;
  uVar16 = (uint)local_60 - 8;
  lVar25 = lVar25 + CONCAT44(((local_60._4_4_ + -1 + (uint)(7 < (uint)local_60)) * 2 +
                             (uint)CARRY4(uVar16,uVar16)) * 2 + (uint)CARRY4(uVar16 * 2,uVar16 * 2),
                             uVar16 * 4);
  uVar16 = (uint)lVar25;
  iVar9 = (int)((ulonglong)lVar25 >> 0x20);
  iVar5 = (int)uVar3 >> 0x1f;
  if ((int)((iVar5 - iVar9) - (uint)(uVar3 < uVar16)) < 0 !=
      (SBORROW4(iVar5,iVar9) != SBORROW4(iVar5 - iVar9,(uint)(uVar3 < uVar16)))) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x22;
    dVar20 = (double)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
    return dVar20 * 1.79769313486232e+308 * 1.79769313486232e+308;
  }
  uVar3 = uVar13 - 0x6a;
  iVar5 = (int)uVar3 >> 0x1f;
  if ((int)((iVar9 - iVar5) - (uint)(uVar16 < uVar3)) < 0 !=
      (SBORROW4(iVar9,iVar5) != SBORROW4(iVar9 - iVar5,(uint)(uVar16 < uVar3)))) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x22;
    dVar20 = (double)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
    return dVar20 * 2.2250738585072014e-308 * 2.2250738585072014e-308;
  }
  while (-1 < iVar7) {
    while( true ) {
      uVar3 = in_fpscr & 0xfffffff | (uint)(dVar20 < 0.5) << 0x1f;
      in_fpscr = uVar3 | (uint)NAN(dVar20) << 0x1c;
      iVar7 = iVar7 * 2;
      if ((byte)(uVar3 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) break;
      lVar25 = lVar25 + -1;
      iVar7 = iVar7 + 1;
      dVar20 = dVar20 + (dVar20 - 1.0);
      if (iVar7 < 0) goto LAB_00017190;
    }
    dVar20 = dVar20 + dVar20;
    lVar25 = lVar25 + -1;
  }
LAB_00017190:
  uVar3 = (uint)lVar25;
  iVar5 = (int)uVar14 >> 0x1f;
  iVar9 = (((int)((ulonglong)lVar25 >> 0x20) + (uint)(0xffffffdf < uVar3)) - ((int)uVar13 >> 0x1f))
          - (uint)(uVar3 + 0x20 < uVar13);
  bVar18 = (uVar3 + 0x20) - uVar13 < uVar14;
  if (((int)((iVar9 - iVar5) - (uint)bVar18) < 0 ==
       (SBORROW4(iVar9,iVar5) != SBORROW4(iVar9 - iVar5,(uint)bVar18))) ||
     (uVar14 = (0x20 - uVar13) + uVar3, -1 < (int)uVar14)) {
    if (0x34 < (int)uVar14) {
      dVar21 = 0.0;
      dVar22 = (double)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_000171c4;
    }
  }
  else {
    uVar14 = 0;
  }
  uVar24 = FUN_00017478(0,0x3ff00000,0x54 - uVar14);
  dVar22 = (double)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
  dVar21 = (double)thunk_FUN_0009fa10((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),SUB84(dVar22,0),
                                      (int)((ulonglong)dVar22 >> 0x20));
LAB_000171c4:
  if (((int)uVar14 < 0x20 && dVar20 != 0.0) && (-1 < iVar7 << 0x1f)) {
    dVar20 = 0.0;
    iVar7 = iVar7 + 1;
  }
  dVar23 = (double)VectorUnsignedToFloat(iVar7,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  dVar21 = (dVar21 + dVar23 * dVar22 + dVar22 * dVar20) - dVar21;
  if (dVar21 == 0.0) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x22;
  }
  dVar20 = (double)thunk_FUN_00017478(SUB84(dVar21,0),(int)((ulonglong)dVar21 >> 0x20),uVar3);
  return dVar20;
}
