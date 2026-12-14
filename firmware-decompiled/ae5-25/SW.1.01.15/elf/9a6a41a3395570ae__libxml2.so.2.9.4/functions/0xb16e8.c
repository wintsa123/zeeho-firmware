// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ade74、FUN_000ad668、__xmlGenericError、__xmlGenericErrorContext、xmlStrEqual，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000b1b3e，按多分支选择处理路径。
// 名称：FUN_000b16e8
// 地址：0xb16e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000b16e8(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  void *__s;
  void *__s_00;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  int *piVar17;
  size_t __n;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int local_6c;
  int local_68;
  int *local_64;
  undefined4 *local_60;
  undefined4 local_58;
  int local_4c;

  if (param_2 == (int *)0x0) {
    FUN_000ade74(param_1,7,0,0,0);
    return -1;
  }
  iVar19 = *(int *)(param_1 + 0x3c);
  iVar15 = 0;
  if (iVar19 != 0) {
    iVar15 = *(int *)(iVar19 + 4);
  }
  iVar13 = *param_2;
  iVar10 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = iVar10 + 1;
  switch(iVar13) {
  case 0:
    FUN_000ad668(param_1 + 0x1c,iVar15);
    break;
  case 1:
    iVar13 = -1;
    break;
  case 2:
  case 6:
    puVar6 = (undefined4 *)__xmlGenericError();
    iVar13 = -1;
    pcVar16 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar16)(*puVar6,"Unimplemented block at %s:%d\n","relaxng.c",0x294e);
    iVar10 = *(int *)(param_1 + 0x20) + -1;
    break;
  case 3:
    while ((iVar15 != 0 && ((*(int *)(iVar15 + 4) - 3U & 0xfffffffa) == 0))) {
      iVar15 = *(int *)(iVar15 + 0x18);
    }
    iVar13 = 0;
    *(int *)(iVar19 + 4) = iVar15;
    break;
  case 4:
    iVar11 = param_1 + 0x1c;
    iVar15 = FUN_000ad668(iVar11,iVar15);
    if (iVar15 == 0) {
      iVar15 = param_2[2];
      uVar2 = 0x16;
LAB_000b1b3e:
      FUN_000ade74(param_1,uVar2,iVar15,0,0);
    }
    else {
      if (*(int *)(iVar15 + 4) != 1) {
        uVar2 = 0x17;
        iVar15 = 0;
        goto LAB_000b1b3e;
      }
      iVar22 = *(int *)(param_1 + 0x30);
      if (*(int **)(iVar15 + 0x34) == param_2) {
        uVar2 = FUN_000ad668(iVar11,*(undefined4 *)(iVar15 + 0x18));
        *(undefined4 *)(iVar19 + 4) = uVar2;
        iVar13 = 0;
        if (iVar22 == 0) break;
        piVar23 = *(int **)(param_1 + 0x2c);
        if (piVar23 == (int *)0x0) {
          iVar13 = 0;
          break;
        }
        do {
          if (*piVar23 == 0xd) {
            iVar19 = xmlStrEqual(piVar23[5],*(undefined4 *)(iVar15 + 8));
            if (iVar19 == 0) {
              piVar23 = *(int **)(param_1 + 0x2c);
              goto LAB_000b260c;
            }
          }
          else {
LAB_000b260c:
            iVar19 = *piVar23;
            if (iVar19 == 0x13) {
              iVar19 = xmlStrEqual(piVar23[4],*(undefined4 *)(iVar15 + 8));
              if (iVar19 != 0) goto LAB_000b261a;
              iVar19 = **(int **)(param_1 + 0x2c);
            }
            if (1 < iVar19 - 0x16U) goto LAB_000b1b0e;
          }
LAB_000b261a:
          FUN_000ab78c(param_1);
          piVar23 = *(int **)(param_1 + 0x2c);
          iVar13 = 0;
        } while (piVar23 != (int *)0x0);
        goto LAB_000b1b8e;
      }
      iVar19 = FUN_000adfbc(param_1,param_2,iVar15);
      if (0 < iVar19) {
        local_68 = *(int *)(param_1 + 0x30);
        if (local_68 != 0) {
          if (iVar22 < local_68) {
            FUN_000ab7f0(param_1,iVar22);
          }
          while (piVar23 = *(int **)(param_1 + 0x2c), piVar23 != (int *)0x0) {
            if (*piVar23 == 0xd) {
              iVar19 = xmlStrEqual(piVar23[5],*(undefined4 *)(iVar15 + 8));
              if (iVar19 == 0) {
                piVar23 = *(int **)(param_1 + 0x2c);
                goto LAB_000b2294;
              }
            }
            else {
LAB_000b2294:
              iVar19 = *piVar23;
              if (iVar19 == 0x13) {
                iVar19 = xmlStrEqual(piVar23[4],*(undefined4 *)(iVar15 + 8));
                if (iVar19 != 0) goto LAB_000b22a2;
                iVar19 = **(int **)(param_1 + 0x2c);
              }
              if (1 < iVar19 - 0x16U) break;
            }
LAB_000b22a2:
            FUN_000ab78c(param_1);
          }
          local_68 = *(int *)(param_1 + 0x30);
        }
        uVar8 = *(uint *)(param_1 + 0x1c);
        if ((int)(uVar8 << 0x1d) < 0) {
          *(uint *)(param_1 + 0x1c) = uVar8 - 4;
        }
        iVar19 = FUN_000acfe4(param_1,iVar15);
        if (iVar19 != 0) {
          iVar10 = *(int *)(param_1 + 0x3c);
          iVar13 = param_2[9];
          *(int *)(param_1 + 0x3c) = iVar19;
          if ((iVar13 == 0) || (iVar19 = FUN_000b2c88(param_1), iVar19 == 0)) {
            iVar13 = 0;
          }
          else {
            iVar13 = -1;
            FUN_000ade74(param_1,0x18,*(undefined4 *)(iVar15 + 8),0,0);
          }
          if (param_2[0xd] == 0) {
            if ((param_2[6] == 0) || (iVar19 = FUN_000b2f78(param_1), iVar19 == 0)) {
              piVar23 = *(int **)(param_1 + 0x40);
              if (piVar23 == (int *)0x0) {
                uVar2 = *(undefined4 *)(param_1 + 0x3c);
                if (iVar13 != 0) goto LAB_000b2800;
                iVar13 = FUN_000ae2c8(param_1,1);
                FUN_000ad928(param_1,uVar2);
                goto LAB_000b271e;
              }
LAB_000b2796:
              if (0 < *piVar23) {
                iVar19 = 0;
                do {
                  iVar22 = iVar19 * 4;
                  iVar19 = iVar19 + 1;
                  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(piVar23[2] + iVar22);
                  iVar22 = FUN_000ae2c8(param_1,0);
                  if (iVar22 == 0) {
                    piVar23 = *(int **)(param_1 + 0x40);
                    bVar1 = false;
                    if (0 < *piVar23) goto LAB_000b27cc;
                    FUN_000abda0(param_1);
                    *(undefined4 *)(param_1 + 0x40) = 0;
                    *(uint *)(param_1 + 0x1c) = uVar8;
                    goto LAB_000b271e;
                  }
                  piVar23 = *(int **)(param_1 + 0x40);
                } while (iVar19 < *piVar23);
              }
              *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
              FUN_000ae34c(param_1);
              piVar23 = *(int **)(param_1 + 0x40);
              bVar1 = iVar13 == 0;
              if (0 < *piVar23) {
LAB_000b27cc:
                iVar19 = piVar23[2];
                iVar22 = 0;
                do {
                  FUN_000ad928(param_1,*(undefined4 *)(iVar19 + iVar22 * 4));
                  iVar19 = (*(int **)(param_1 + 0x40))[2];
                  iVar3 = **(int **)(param_1 + 0x40);
                  *(undefined4 *)(iVar19 + iVar22 * 4) = 0;
                  iVar22 = iVar22 + 1;
                } while (iVar22 < iVar3);
              }
              goto LAB_000b24bc;
            }
            if (*(int *)(param_1 + 0x3c) != 0) {
              FUN_000ade74(param_1,0x19,*(undefined4 *)(iVar15 + 8),0,0);
              piVar23 = *(int **)(param_1 + 0x40);
              if (piVar23 != (int *)0x0) goto LAB_000b2792;
              FUN_000ad928(param_1,*(undefined4 *)(param_1 + 0x3c));
              iVar13 = -1;
              goto LAB_000b24d4;
            }
            *(int *)(param_1 + 0x3c) = iVar10;
            FUN_000ade74(param_1,0x19,*(undefined4 *)(iVar15 + 8),0,0);
            piVar23 = *(int **)(param_1 + 0x40);
            *(undefined4 *)(param_1 + 0x3c) = 0;
            if (piVar23 != (int *)0x0) {
LAB_000b2792:
              iVar13 = -1;
              goto LAB_000b2796;
            }
            uVar2 = 0;
LAB_000b2800:
            FUN_000ad928(param_1,uVar2);
LAB_000b24d0:
            iVar13 = -1;
          }
          else {
            uVar2 = *(undefined4 *)(param_1 + 0x3c);
            uVar7 = *(undefined4 *)(param_1 + 0x40);
            iVar22 = FUN_000acfe4(param_1,iVar15);
            iVar3 = param_2[0xd];
            iVar19 = *(int *)(iVar22 + 4);
            *(int *)(param_1 + 0x3c) = iVar22;
            *(undefined4 *)(param_1 + 0x40) = 0;
            if (iVar3 == 0) {
              iVar13 = -1;
              *(undefined4 *)(param_1 + 0x3c) = uVar2;
              *(undefined4 *)(param_1 + 0x40) = uVar7;
              FUN_000ad928(param_1,iVar22);
            }
            else {
              uVar12 = *(undefined4 *)(param_1 + 0x70);
              uVar4 = xmlRegNewExecCtxt(iVar3,&DAT_000b2f05,param_1);
              *(undefined4 *)(param_1 + 0x70) = 0;
              for (; iVar19 != 0; iVar19 = *(int *)(iVar19 + 0x18)) {
                iVar3 = *(int *)(iVar19 + 4);
                *(int *)(*(int *)(param_1 + 0x3c) + 4) = iVar19;
                if (iVar3 == 1) {
                  if (*(int *)(iVar19 + 0x24) == 0) {
                    iVar3 = xmlRegExecPushString(uVar4,*(undefined4 *)(iVar19 + 8),param_1,param_1);
                  }
                  else {
                    iVar3 = xmlRegExecPushString2
                                      (uVar4,*(undefined4 *)(iVar19 + 8),
                                       *(undefined4 *)(*(int *)(iVar19 + 0x24) + 8));
                  }
                  if (iVar3 < 0) {
                    FUN_000ade74(param_1,0x26,*(undefined4 *)(iVar19 + 8),0,0);
                    break;
                  }
                }
                else if (((iVar3 - 3U < 2) && (iVar3 = xmlIsBlankNode(iVar19), iVar3 == 0)) &&
                        (iVar3 = xmlRegExecPushString(uVar4,"#text",param_1), iVar3 < 0)) {
                  FUN_000ade74(param_1,0x27,*(undefined4 *)(*(int *)(iVar19 + 0x14) + 8),0,0);
                  break;
                }
              }
              iVar19 = xmlRegExecPushString(uVar4,0);
              if (iVar19 == 1) {
                *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4) = 0;
                xmlRegFreeExecCtxt(uVar4);
                if (*(int *)(param_1 + 0x70) == 0) {
                  iVar19 = *(int *)(*(int *)(param_1 + 0x3c) + 4);
                  *(undefined4 *)(param_1 + 0x70) = uVar12;
                  *(undefined4 *)(param_1 + 0x3c) = uVar2;
                  *(undefined4 *)(param_1 + 0x40) = uVar7;
                  FUN_000ad928(param_1,iVar22);
                  goto LAB_000b245c;
                }
              }
              else if ((iVar19 == 0) &&
                      (FUN_000ade74(param_1,0x16,"",0,0), -1 < *(int *)(param_1 + 0x1c) << 0x1f)) {
                FUN_000add6c(param_1);
                xmlRegFreeExecCtxt(uVar4);
              }
              else {
                xmlRegFreeExecCtxt(uVar4);
              }
              iVar13 = -1;
              iVar19 = *(int *)(*(int *)(param_1 + 0x3c) + 4);
              *(undefined4 *)(param_1 + 0x70) = uVar12;
              *(undefined4 *)(param_1 + 0x3c) = uVar2;
              *(undefined4 *)(param_1 + 0x40) = uVar7;
              FUN_000ad928(param_1,iVar22);
            }
LAB_000b245c:
            piVar23 = *(int **)(param_1 + 0x40);
            if (piVar23 == (int *)0x0) {
              iVar22 = *(int *)(param_1 + 0x3c);
              if (iVar22 != 0) {
                *(int *)(iVar22 + 4) = iVar19;
              }
              if (iVar13 != 0) {
                FUN_000ad928(param_1,iVar22);
                iVar13 = -1;
                goto LAB_000b24d4;
              }
              iVar13 = FUN_000ae2c8(param_1,1);
              FUN_000ad928(param_1,iVar22);
            }
            else {
              if (0 < *piVar23) {
                iVar22 = 0;
                do {
                  iVar3 = *(int *)(piVar23[2] + iVar22 * 4);
                  iVar22 = iVar22 + 1;
                  *(int *)(param_1 + 0x3c) = iVar3;
                  *(int *)(iVar3 + 4) = iVar19;
                  iVar3 = FUN_000ae2c8(param_1,0);
                  if (iVar3 == 0) {
                    bVar1 = false;
                    goto LAB_000b2498;
                  }
                  piVar23 = *(int **)(param_1 + 0x40);
                } while (iVar22 < *piVar23);
              }
              *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
              FUN_000ae34c(param_1);
              bVar1 = iVar13 == 0;
LAB_000b2498:
              piVar23 = *(int **)(param_1 + 0x40);
              if (0 < *piVar23) {
                iVar19 = 0;
                do {
                  iVar22 = iVar19 * 4;
                  iVar19 = iVar19 + 1;
                  FUN_000ad928(param_1,*(undefined4 *)(piVar23[2] + iVar22));
                  piVar23 = *(int **)(param_1 + 0x40);
                } while (iVar19 < *piVar23);
              }
LAB_000b24bc:
              FUN_000abda0(param_1);
              *(uint *)(param_1 + 0x1c) = uVar8;
              *(undefined4 *)(param_1 + 0x40) = 0;
              if (bVar1) goto LAB_000b24d0;
            }
LAB_000b271e:
            if (iVar13 == 0) {
              *(int **)(iVar15 + 0x34) = param_2;
              *(uint *)(param_1 + 0x1c) = uVar8;
              *(int *)(param_1 + 0x3c) = iVar10;
              if (iVar10 != 0) {
                uVar2 = FUN_000ad668(iVar11,*(undefined4 *)(iVar15 + 0x18));
                *(undefined4 *)(iVar10 + 4) = uVar2;
              }
              if (local_68 < *(int *)(param_1 + 0x30)) {
                FUN_000ab7f0(param_1,local_68);
                iVar10 = *(int *)(param_1 + 0x20) + -1;
                break;
              }
              goto LAB_000b1b8e;
            }
          }
LAB_000b24d4:
          *(uint *)(param_1 + 0x1c) = uVar8;
          *(int *)(param_1 + 0x3c) = iVar10;
          if (iVar10 != 0) {
            uVar2 = FUN_000ad668(iVar11,*(undefined4 *)(iVar15 + 0x18));
            *(undefined4 *)(iVar10 + 4) = uVar2;
          }
          if ((uVar8 & 1) == 0) {
            FUN_000add6c(param_1);
            iVar10 = *(int *)(param_1 + 0x20) + -1;
            iVar13 = 0;
            break;
          }
          goto LAB_000b1b8e;
        }
      }
    }
    if (-1 < *(int *)(param_1 + 0x1c) << 0x1f) {
      iVar13 = -1;
      FUN_000add6c(param_1);
      iVar10 = *(int *)(param_1 + 0x20) + -1;
      break;
    }
    goto LAB_000b1cba;
  case 5:
    iVar10 = 0;
    iVar19 = iVar15;
    if (iVar15 != 0) {
LAB_000b1954:
      if (*(int *)(iVar19 + 4) != 1) goto code_r0x000b1960;
      iVar15 = *(int *)(iVar15 + 0x14);
      uVar2 = 0x1c;
LAB_000b2190:
      FUN_000ade74(param_1,uVar2,*(undefined4 *)(iVar15 + 8),0,0);
      if (iVar10 != 0) {
        iVar13 = -1;
        (*xmlFree)(iVar10);
        iVar10 = *(int *)(param_1 + 0x20) + -1;
        break;
      }
      goto LAB_000b1cba;
    }
    goto LAB_000b2598;
  case 7:
    iVar10 = 0;
    iVar19 = iVar15;
    if (iVar15 == 0) {
LAB_000b251c:
      iVar10 = xmlStrdup("");
      if (iVar10 == 0) goto LAB_000b2534;
    }
    else {
      do {
        if (*(int *)(iVar19 + 4) == 1) {
          iVar15 = *(int *)(iVar15 + 0x14);
          uVar2 = 0x1d;
          goto LAB_000b2190;
        }
        if (*(int *)(iVar19 + 4) - 3U < 2) {
          iVar10 = xmlStrcat(iVar10,*(undefined4 *)(iVar19 + 0x28));
        }
        iVar19 = *(int *)(iVar19 + 0x18);
      } while (iVar19 != 0);
      if (iVar10 == 0) goto LAB_000b251c;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14);
    *(int *)(*(int *)(param_1 + 0x3c) + 0x14) = iVar10;
    iVar13 = FUN_000b0fb4(param_1,param_2);
    iVar15 = *(int *)(param_1 + 0x3c);
    *(undefined4 *)(iVar15 + 0x14) = uVar2;
    if (iVar13 == -1) {
      FUN_000ade74(param_1,0x20,param_2[2],0,0);
    }
    else if (iVar13 == 0) {
      *(undefined4 *)(iVar15 + 4) = 0;
    }
    goto LAB_000b1b80;
  case 8:
    iVar10 = 0;
    iVar19 = iVar15;
    if (iVar15 == 0) {
LAB_000b2546:
      iVar10 = xmlStrdup("");
      if (iVar10 == 0) goto LAB_000b2534;
    }
    else {
      do {
        if (*(int *)(iVar19 + 4) == 1) {
          iVar15 = *(int *)(iVar15 + 0x14);
          uVar2 = 0x1e;
          goto LAB_000b2190;
        }
        if (*(int *)(iVar19 + 4) - 3U < 2) {
          iVar10 = xmlStrcat(iVar10,*(undefined4 *)(iVar19 + 0x28));
        }
        iVar19 = *(int *)(iVar19 + 0x18);
      } while (iVar19 != 0);
      if (iVar10 == 0) goto LAB_000b2546;
    }
    iVar19 = xmlStrlen(iVar10);
    iVar13 = *(int *)(param_1 + 0x3c);
    uVar2 = *(undefined4 *)(iVar13 + 0x18);
    uVar7 = *(undefined4 *)(iVar13 + 0x14);
    *(int *)(iVar13 + 0x14) = iVar10;
    *(int *)(iVar13 + 0x18) = iVar10 + iVar19;
    iVar13 = FUN_000b0fb4(param_1,param_2);
    iVar19 = *(int *)(param_1 + 0x3c);
    *(undefined4 *)(iVar19 + 0x14) = uVar7;
    *(undefined4 *)(iVar19 + 0x18) = uVar2;
    if (iVar13 == -1) {
      FUN_000ade74(param_1,0x21,0,0,0);
    }
    else if (iVar13 == 0 && iVar15 != 0) {
      *(undefined4 *)(iVar19 + 4) = *(undefined4 *)(iVar15 + 0x18);
    }
LAB_000b1b80:
    (*xmlFree)(iVar10);
LAB_000b1b8e:
    iVar10 = *(int *)(param_1 + 0x20) + -1;
    break;
  case 9:
    iVar13 = FUN_000b157c(param_1,param_2);
    iVar10 = *(int *)(param_1 + 0x20) + -1;
    break;
  case 10:
  case 0x12:
    iVar13 = FUN_000b2f78(param_1,param_2[6]);
    iVar10 = *(int *)(param_1 + 0x20) + -1;
    break;
  case 0xe:
    uVar8 = *(uint *)(param_1 + 0x1c);
    iVar15 = *(int *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x1c) = uVar8 | 1;
    uVar2 = FUN_000ad14c(param_1,iVar19);
    iVar19 = FUN_000b2f78(param_1,param_2[6]);
    if (iVar19 != 0) {
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_000ad928(param_1);
      }
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
      *(uint *)(param_1 + 0x1c) = uVar8;
      if (iVar15 < *(int *)(param_1 + 0x30)) {
LAB_000b2172:
        FUN_000ab7f0(param_1,iVar15);
      }
      goto LAB_000b1b0e;
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_000ad9a0(param_1,*(int *)(param_1 + 0x40),uVar2);
LAB_000b1ce0:
      *(uint *)(param_1 + 0x1c) = uVar8;
      iVar13 = 0;
      if (iVar15 < *(int *)(param_1 + 0x30)) {
        FUN_000ab7f0(param_1,iVar15);
        iVar10 = *(int *)(param_1 + 0x20) + -1;
        break;
      }
      goto LAB_000b1b8e;
    }
    iVar19 = FUN_000abd00(param_1,1);
    *(int *)(param_1 + 0x40) = iVar19;
    if (iVar19 != 0) {
      FUN_000ad9a0(param_1,iVar19,uVar2);
      FUN_000ad9a0(param_1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
      goto LAB_000b1ce0;
    }
    FUN_000ad928(param_1,uVar2);
    *(uint *)(param_1 + 0x1c) = uVar8;
    if (iVar15 < *(int *)(param_1 + 0x30)) {
      FUN_000ab7f0(param_1,iVar15);
    }
    goto LAB_000b1cba;
  case 0xf:
switchD_000b171a_caseD_f:
    piVar23 = (int *)FUN_000abd00(param_1,1);
    if (piVar23 != (int *)0x0) {
      if (*(int *)(param_1 + 0x3c) == 0) {
        piVar5 = *(int **)(param_1 + 0x40);
        if (0 < *piVar5) {
          iVar15 = 0;
          do {
            iVar19 = iVar15 * 4;
            iVar15 = iVar15 + 1;
            uVar2 = FUN_000ad14c(param_1,*(undefined4 *)(piVar5[2] + iVar19));
            FUN_000ad9a0(param_1,piVar23,uVar2);
            piVar5 = *(int **)(param_1 + 0x40);
          } while (iVar15 < *piVar5);
        }
      }
      else {
        uVar2 = FUN_000ad14c(param_1);
        FUN_000ad9a0(param_1,piVar23,uVar2);
        piVar5 = *(int **)(param_1 + 0x40);
      }
      iVar15 = *piVar23;
      uVar8 = *(uint *)(param_1 + 0x1c);
      *(uint *)(param_1 + 0x1c) = uVar8 | 1;
      piVar20 = (int *)0x0;
LAB_000b1818:
      piVar17 = piVar5;
      if (piVar17 == (int *)0x0) goto LAB_000b18d2;
LAB_000b181c:
      if (0 < *piVar17) {
        bVar1 = false;
        iVar19 = 0;
        do {
          while( true ) {
            iVar13 = param_2[6];
            *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(piVar17[2] + iVar19 * 4);
            *(undefined4 *)(param_1 + 0x40) = 0;
            iVar13 = FUN_000b2f78(param_1,iVar13);
            if (iVar13 != 0) break;
            if (*(int *)(param_1 + 0x3c) == 0) {
              piVar5 = *(int **)(param_1 + 0x40);
              if (piVar5 != (int *)0x0) {
                if (0 < *piVar5) {
                  iVar13 = 0;
                  do {
                    iVar10 = iVar13 * 4;
                    iVar13 = iVar13 + 1;
                    iVar10 = FUN_000ad9a0(param_1,piVar23,*(undefined4 *)(piVar5[2] + iVar10));
                    piVar5 = *(int **)(param_1 + 0x40);
                    if (iVar10 == 1) {
                      bVar1 = true;
                    }
                  } while (iVar13 < *piVar5);
                }
                FUN_000abda0(param_1,piVar5);
                *(undefined4 *)(param_1 + 0x40) = 0;
              }
            }
            else {
              iVar13 = FUN_000ad9a0(param_1,piVar23);
              *(undefined4 *)(param_1 + 0x3c) = 0;
              if (iVar13 == 1) {
                bVar1 = true;
              }
            }
LAB_000b1846:
            iVar19 = iVar19 + 1;
            if (*piVar17 <= iVar19) goto LAB_000b1882;
          }
          if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000b1846;
          iVar19 = iVar19 + 1;
          FUN_000ad928(param_1);
          *(undefined4 *)(param_1 + 0x3c) = 0;
        } while (iVar19 < *piVar17);
LAB_000b1882:
        do {
          if (!bVar1) break;
          if (*piVar23 - iVar15 == 1) {
LAB_000b20a2:
            uVar2 = FUN_000ad14c(param_1,*(undefined4 *)(piVar23[2] + iVar15 * 4));
            iVar15 = *piVar23;
            *(undefined4 *)(param_1 + 0x3c) = uVar2;
            piVar5 = *(int **)(param_1 + 0x40);
            piVar20 = piVar17;
            goto LAB_000b1818;
          }
          while( true ) {
            *piVar17 = 0;
            iVar19 = *piVar23;
            if (iVar15 < iVar19) {
              do {
                iVar19 = iVar15 * 4;
                iVar15 = iVar15 + 1;
                uVar2 = FUN_000ad14c(param_1,*(undefined4 *)(piVar23[2] + iVar19));
                FUN_000ad9a0(param_1,piVar17,uVar2);
                iVar19 = *piVar23;
              } while (iVar15 < iVar19);
            }
            *(int **)(param_1 + 0x40) = piVar17;
            piVar20 = piVar17;
            iVar15 = iVar19;
            if (piVar17 != (int *)0x0) goto LAB_000b181c;
LAB_000b18d2:
            piVar17 = piVar20;
            iVar15 = FUN_000b2f78(param_1,param_2[6]);
            if (iVar15 != 0) {
              FUN_000ad928(param_1,*(undefined4 *)(param_1 + 0x3c));
              *(undefined4 *)(param_1 + 0x3c) = 0;
              goto joined_r0x000b201a;
            }
            iVar15 = *piVar23;
            if (*(int *)(param_1 + 0x3c) == 0) break;
            iVar19 = FUN_000ad9a0(param_1,piVar23);
            *(undefined4 *)(param_1 + 0x3c) = 0;
            if (iVar19 != 1) goto joined_r0x000b201a;
            if (*piVar23 - iVar15 == 1) goto LAB_000b20a2;
            if (piVar17 == (int *)0x0) {
              FUN_000abd00(param_1);
              piVar17 = *(int **)(param_1 + 0x40);
              if (piVar17 == (int *)0x0) goto LAB_000b1920;
            }
          }
          piVar5 = *(int **)(param_1 + 0x40);
          if (piVar5 == (int *)0x0) {
joined_r0x000b201a:
            if (piVar17 != (int *)0x0) break;
            goto LAB_000b1920;
          }
          bVar1 = false;
          if (0 < *piVar5) {
            iVar19 = 0;
            do {
              iVar13 = iVar19 * 4;
              iVar19 = iVar19 + 1;
              iVar13 = FUN_000ad9a0(param_1,piVar23,*(undefined4 *)(piVar5[2] + iVar13));
              piVar5 = *(int **)(param_1 + 0x40);
              if (iVar13 == 1) {
                bVar1 = true;
              }
            } while (iVar19 < *piVar5);
          }
          if (piVar17 != (int *)0x0) {
            FUN_000abda0(param_1,piVar5);
            piVar5 = piVar17;
          }
          *(undefined4 *)(param_1 + 0x40) = 0;
          piVar17 = piVar5;
        } while( true );
      }
      FUN_000abda0(param_1,piVar17);
LAB_000b1920:
      iVar13 = 0;
      *(int **)(param_1 + 0x40) = piVar23;
      iVar10 = *(int *)(param_1 + 0x20) + -1;
      *(uint *)(param_1 + 0x1c) = uVar8;
      break;
    }
LAB_000b1cba:
    iVar13 = -1;
    iVar10 = *(int *)(param_1 + 0x20) + -1;
    break;
  case 0x10:
    iVar15 = *(int *)(param_1 + 0x30);
    iVar13 = FUN_000b2f78(param_1,param_2[6]);
    if (iVar13 == 0) {
      if (iVar15 < *(int *)(param_1 + 0x30)) {
        FUN_000ab7f0(param_1,iVar15);
      }
      goto switchD_000b171a_caseD_f;
    }
    goto LAB_000b1b8e;
  case 0x11:
    iVar15 = FUN_000ad668(param_1 + 0x1c,iVar15);
    if (((*(ushort *)((int)param_2 + 0x32) & 0x10) != 0) &&
       (iVar13 = param_2[5], !(iVar13 == 0 || iVar15 == 0))) {
      if (*(int *)(iVar15 + 4) - 3U < 2) {
        iVar19 = xmlHashLookup2(iVar13,"#text",0);
        if (iVar19 != 0) goto LAB_000b1764;
      }
      else if (*(int *)(iVar15 + 4) == 1) {
        if (*(int *)(iVar15 + 0x24) == 0) {
          iVar19 = xmlHashLookup2(iVar13,*(undefined4 *)(iVar15 + 8));
        }
        else {
          iVar19 = xmlHashLookup2(iVar13,*(undefined4 *)(iVar15 + 8),
                                  *(undefined4 *)(*(int *)(iVar15 + 0x24) + 8));
          if (iVar19 != 0) goto LAB_000b1764;
          iVar19 = xmlHashLookup2(iVar13,&DAT_000de410,*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8))
          ;
        }
        if ((iVar19 != 0) || (iVar19 = xmlHashLookup2(iVar13,&DAT_000de410,0), iVar19 != 0))
        goto LAB_000b1764;
      }
      uVar7 = 0x26;
      uVar2 = *(undefined4 *)(iVar15 + 8);
LAB_000b1d20:
      iVar13 = -1;
      FUN_000ade74(param_1,uVar7,uVar2,0,0);
      iVar10 = *(int *)(param_1 + 0x20) + -1;
      break;
    }
    iVar15 = *(int *)(param_1 + 0x30);
    iVar11 = param_2[6];
    uVar8 = *(uint *)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x1c) = uVar8 | 1;
    if (iVar11 == 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(uint *)(param_1 + 0x1c) = uVar8;
      iVar13 = 0;
      break;
    }
    iVar10 = 0;
    do {
      iVar19 = FUN_000ad14c(param_1,iVar19);
      iVar13 = FUN_000b29bc(param_1,iVar11);
      if (iVar13 == 0) {
        if (iVar10 == 0) {
          iVar10 = FUN_000abd00(param_1,1);
        }
        if (*(int *)(param_1 + 0x3c) == 0) {
          piVar23 = *(int **)(param_1 + 0x40);
          if (piVar23 != (int *)0x0) {
            if (0 < *piVar23) {
              iVar22 = 0;
              do {
                iVar3 = iVar22 * 4;
                iVar22 = iVar22 + 1;
                FUN_000ad9a0(param_1,iVar10,*(undefined4 *)(piVar23[2] + iVar3));
                piVar23 = *(int **)(param_1 + 0x40);
              } while (iVar22 < *piVar23);
            }
            FUN_000abda0(param_1);
            *(undefined4 *)(param_1 + 0x40) = 0;
          }
        }
        else {
          FUN_000ad9a0(param_1,iVar10);
        }
      }
      else {
        FUN_000ad928(param_1,*(undefined4 *)(param_1 + 0x3c));
      }
      iVar11 = *(int *)(iVar11 + 0x20);
      *(int *)(param_1 + 0x3c) = iVar19;
    } while (iVar11 != 0);
    if (iVar10 == 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(uint *)(param_1 + 0x1c) = uVar8;
      if (iVar13 != 0) {
        if ((uVar8 & 1) == 0) {
          FUN_000add6c(param_1);
          iVar10 = *(int *)(param_1 + 0x20) + -1;
          break;
        }
        goto LAB_000b1b8e;
      }
    }
    else {
      FUN_000ad928(param_1,iVar19);
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(int *)(param_1 + 0x40) = iVar10;
      *(uint *)(param_1 + 0x1c) = uVar8;
    }
    if (iVar15 < *(int *)(param_1 + 0x30)) goto LAB_000b2172;
LAB_000b1b0e:
    iVar13 = 0;
    iVar10 = *(int *)(param_1 + 0x20) + -1;
    break;
  case 0x13:
    iVar15 = *(int *)(param_1 + 0x30);
    piVar23 = (int *)param_2[5];
    if (piVar23 == (int *)0x0) {
      uVar7 = 10;
      uVar2 = 0;
      goto LAB_000b1d20;
    }
    iVar13 = *piVar23;
    uVar8 = *(uint *)(param_1 + 0x1c);
    if (((int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x1c) < 0) &&
       (*(uint *)(param_1 + 0x1c) = uVar8 | 4, iVar13 == 2)) {
      if (iVar19 != 0) {
        uVar2 = FUN_000ad668(param_1 + 0x1c,*(undefined4 *)(iVar19 + 4));
        *(undefined4 *)(iVar19 + 4) = uVar2;
      }
      piVar5 = (int *)**(undefined4 **)piVar23[3];
      if (*piVar5 == 3) {
        piVar5 = *(int **)((undefined4 *)piVar23[3])[1];
      }
      iVar13 = FUN_000b29bc(param_1,piVar5);
      if ((iVar13 == 0) && (iVar15 = *(int *)(param_1 + 0x3c), iVar15 != 0)) {
        uVar2 = FUN_000ad668(param_1 + 0x1c,*(undefined4 *)(iVar15 + 4));
        *(undefined4 *)(iVar15 + 4) = uVar2;
      }
      *(uint *)(param_1 + 0x1c) = uVar8;
      iVar10 = *(int *)(param_1 + 0x20) + -1;
      break;
    }
    __n = iVar13 << 2;
    __s = (void *)(*xmlMalloc)(__n);
    if (__s != (void *)0x0) {
      memset(__s,0,__n);
      __s_00 = (void *)(*xmlMalloc)(__n);
      if (__s_00 != (void *)0x0) {
        memset(__s_00,0,__n);
        iVar11 = *(int *)(param_1 + 0x3c);
        iVar22 = param_1 + 0x1c;
        iVar10 = FUN_000ad668(iVar22,*(undefined4 *)(iVar11 + 4));
        iVar19 = iVar10;
        if (iVar10 != 0) {
          local_4c = 0;
          do {
            iVar3 = piVar23[1];
            *(int *)(iVar11 + 4) = iVar19;
            local_6c = iVar11;
            if ((iVar3 == 0) || (-1 < piVar23[2] << 0x1f)) {
              if (iVar13 < 1) goto LAB_000b1c48;
              iVar11 = 0;
              while( true ) {
                iVar3 = iVar11 << 2;
                iVar9 = *(int *)(piVar23[3] + iVar11 * 4);
                iVar11 = iVar11 + 1;
                if (((iVar9 != 0) && (*(int *)(iVar9 + 4) != 0)) &&
                   (iVar9 = FUN_000aef00(iVar19), iVar9 != 0)) break;
                if (iVar13 == iVar11) {
                  local_6c = *(int *)(param_1 + 0x3c);
                  goto LAB_000b1e0a;
                }
              }
            }
            else {
              if (*(int *)(iVar19 + 4) - 3U < 2) {
                iVar3 = xmlHashLookup2(iVar3,"#text",0);
LAB_000b20d2:
                if (iVar3 == 0) goto LAB_000b20d8;
              }
              else {
                if (*(int *)(iVar19 + 4) != 1) {
                  if (iVar13 < 1) goto LAB_000b1c48;
                  goto LAB_000b1e0a;
                }
                if (*(int *)(iVar19 + 0x24) == 0) {
                  iVar3 = xmlHashLookup2(iVar3,*(undefined4 *)(iVar19 + 8));
LAB_000b212e:
                  if (iVar3 == 0) {
                    iVar3 = xmlHashLookup2(piVar23[1],&DAT_000de410,0);
                    goto LAB_000b20d2;
                  }
                }
                else {
                  iVar3 = xmlHashLookup2(iVar3,*(undefined4 *)(iVar19 + 8),
                                         *(undefined4 *)(*(int *)(iVar19 + 0x24) + 8));
                  if (iVar3 == 0) {
                    iVar3 = xmlHashLookup2(piVar23[1],&DAT_000de410,
                                           *(undefined4 *)(*(int *)(iVar19 + 0x24) + 8));
                    goto LAB_000b212e;
                  }
                }
              }
              iVar3 = iVar3 + -1;
              if (((piVar23[2] << 0x1e < 0) &&
                  ((*(int *)(*(int *)(piVar23[3] + iVar3 * 4) + 4) == 0 ||
                   (iVar11 = FUN_000aef00(iVar19), iVar11 == 0)))) || (iVar13 <= iVar3))
              goto LAB_000b20d8;
              iVar3 = iVar3 * 4;
            }
            if (*(int *)((int)__s_00 + iVar3) == 0) {
              *(int *)((int)__s + iVar3) = iVar19;
              *(int *)((int)__s_00 + iVar3) = iVar19;
            }
            else {
              *(int *)(*(int *)((int)__s_00 + iVar3) + 0x18) = iVar19;
              *(int *)((int)__s_00 + iVar3) = iVar19;
            }
            local_4c = iVar19;
            if (*(int *)(iVar19 + 0x18) != 0) {
              local_4c = *(int *)(iVar19 + 0x18);
            }
            iVar19 = FUN_000ad668(iVar22);
            if (iVar19 == 0) goto LAB_000b20d8;
            iVar11 = *(int *)(param_1 + 0x3c);
          } while( true );
        }
        if (0 < iVar13) {
          local_6c = iVar11;
          local_4c = iVar10;
          goto LAB_000b1e0a;
        }
        FUN_000ad928(param_1,iVar11);
        *(int *)(param_1 + 0x3c) = iVar11;
        *(undefined4 *)(iVar11 + 4) = 0;
        *(uint *)(param_1 + 0x1c) = uVar8;
        goto LAB_000b1d88;
      }
    }
LAB_000b2534:
    iVar13 = -1;
    FUN_000abcac(param_1,"validating\n");
    iVar10 = *(int *)(param_1 + 0x20) + -1;
    break;
  case -1:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x14:
    iVar19 = param_2[6];
LAB_000b1764:
    iVar13 = FUN_000b29bc(param_1,iVar19);
    iVar10 = *(int *)(param_1 + 0x20) + -1;
    break;
  default:
    iVar13 = 0;
  }
LAB_000b1770:
  *(int *)(param_1 + 0x20) = iVar10;
  return iVar13;
LAB_000b20d8:
  iVar11 = *(int *)(param_1 + 0x3c);
  local_6c = iVar11;
  if (0 < iVar13) {
LAB_000b1e0a:
    local_64 = (int *)((int)__s_00 + -4);
    local_58 = 0;
    local_60 = (undefined4 *)((int)__s + -4);
    local_68 = 0;
    iVar11 = iVar19;
    do {
      iVar3 = FUN_000ad14c(param_1,local_6c);
      *(int *)(param_1 + 0x3c) = iVar3;
      if (iVar3 == 0) {
LAB_000b230e:
        *(int *)(param_1 + 0x3c) = local_6c;
        *(int *)(local_6c + 4) = iVar19;
        FUN_000ade74(param_1,0xb,0,0,0);
        *(uint *)(param_1 + 0x1c) = uVar8;
        if (iVar10 == local_4c || local_4c == 0) goto LAB_000b1c82;
LAB_000b1f9e:
        iVar19 = -1;
        goto LAB_000b1c70;
      }
      puVar6 = *(undefined4 **)(piVar23[3] + local_68 * 4);
      iVar9 = local_64[1];
      if (iVar9 != 0) {
        local_58 = *(undefined4 *)(iVar9 + 0x18);
        *(undefined4 *)(iVar9 + 0x18) = 0;
      }
      uVar2 = *puVar6;
      local_60 = local_60 + 1;
      *(undefined4 *)(iVar3 + 4) = *local_60;
      iVar3 = FUN_000b29bc(param_1,uVar2);
      if (iVar3 != 0) {
        if (*(int *)(param_1 + 0x3c) != 0) {
          FUN_000ad928(param_1);
        }
        goto LAB_000b230e;
      }
      if (*(int *)(param_1 + 0x3c) == 0) {
        piVar5 = *(int **)(param_1 + 0x40);
        if (piVar5 == (int *)0x0) goto LAB_000b230e;
        iVar3 = *piVar5;
        if (iVar3 < 1) {
          FUN_000abda0(param_1);
          *(undefined4 *)(param_1 + 0x40) = 0;
        }
        else {
          iVar21 = -1;
          piVar5 = (int *)(piVar5[2] + -4);
          iVar18 = -1;
          bVar1 = false;
          iVar9 = 0;
          do {
            while( true ) {
              piVar5 = piVar5 + 1;
              iVar14 = *piVar5;
              iVar11 = FUN_000ad668(iVar22,*(undefined4 *)(iVar14 + 4));
              if (iVar11 != 0) break;
              if (bVar1) {
                if (*(int *)(iVar14 + 0x10) <= iVar18) {
                  iVar18 = *(int *)(iVar14 + 0x10);
                  iVar21 = iVar9;
                }
              }
              else {
                iVar18 = *(int *)(iVar14 + 0x10);
                iVar21 = iVar9;
              }
              if (iVar18 == 0) {
                bVar1 = true;
                goto LAB_000b1f22;
              }
              iVar9 = iVar9 + 1;
              bVar1 = true;
              if (iVar9 == iVar3) goto LAB_000b1f22;
            }
            if (!bVar1) {
              if (iVar18 == -1) {
                iVar18 = *(int *)(iVar14 + 0x10);
                iVar21 = iVar9;
              }
              else if (*(int *)(iVar14 + 0x10) <= iVar18) {
                iVar18 = *(int *)(iVar14 + 0x10);
                iVar21 = iVar9;
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 != iVar3);
LAB_000b1f22:
          FUN_000ad928(param_1,local_6c);
          piVar5 = *(int **)(param_1 + 0x40);
          if (iVar21 == -1) {
            iVar9 = *piVar5 + -1;
            iVar3 = *piVar5 + 0x3fffffff;
            local_6c = *(int *)(piVar5[2] + iVar3 * 4);
            *(undefined4 *)(piVar5[2] + iVar3 * 4) = 0;
            *piVar5 = iVar9;
          }
          else {
            iVar9 = *piVar5;
            local_6c = *(int *)(piVar5[2] + iVar21 * 4);
            *(undefined4 *)(piVar5[2] + iVar21 * 4) = 0;
          }
          iVar3 = 0;
          if (0 < iVar9) {
            do {
              iVar9 = iVar3 * 4;
              iVar3 = iVar3 + 1;
              FUN_000ad928(param_1,*(undefined4 *)(piVar5[2] + iVar9));
              piVar5 = *(int **)(param_1 + 0x40);
            } while (iVar3 < *piVar5);
          }
          FUN_000abda0(param_1);
          *(undefined4 *)(param_1 + 0x40) = 0;
          if (bVar1) goto LAB_000b1e44;
        }
        if (iVar11 == 0) {
          FUN_000ade74(param_1,0xc,"noname",0,0);
        }
        else {
          FUN_000ade74(param_1,0xc,*(undefined4 *)(iVar11 + 8),0,0);
        }
        *(int *)(param_1 + 0x3c) = local_6c;
        *(uint *)(param_1 + 0x1c) = uVar8;
        if (local_4c != 0 && iVar10 != local_4c) goto LAB_000b1f9e;
        goto LAB_000b1c82;
      }
      iVar3 = FUN_000ad668(iVar22,*(undefined4 *)(*(int *)(param_1 + 0x3c) + 4));
      FUN_000ad928(param_1,local_6c);
      local_6c = *(int *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x3c) = 0;
      iVar11 = 0;
      if (iVar3 != 0) {
        FUN_000ade74(param_1,0xc,*(undefined4 *)(iVar3 + 8),0,0);
        *(int *)(param_1 + 0x3c) = local_6c;
        *(uint *)(param_1 + 0x1c) = uVar8;
        if (local_4c == 0 || iVar10 == local_4c) goto LAB_000b1c82;
        iVar19 = -1;
        goto LAB_000b1c70;
      }
LAB_000b1e44:
      local_64 = local_64 + 1;
      if (*local_64 != 0) {
        *(undefined4 *)(*local_64 + 0x18) = local_58;
      }
      local_68 = local_68 + 1;
    } while (local_68 < iVar13);
    iVar11 = *(int *)(param_1 + 0x3c);
  }
  if (iVar11 == 0) {
    *(int *)(param_1 + 0x3c) = local_6c;
    *(int *)(local_6c + 4) = iVar19;
    *(uint *)(param_1 + 0x1c) = uVar8;
    if (!(local_4c == 0 || iVar10 == local_4c)) {
      iVar19 = 0;
      goto LAB_000b1c70;
    }
LAB_000b1d88:
    if (iVar15 < *(int *)(param_1 + 0x30)) {
      FUN_000ab7f0(param_1,iVar15);
    }
    iVar13 = 0;
  }
  else {
LAB_000b1c48:
    FUN_000ad928(param_1,iVar11);
    *(int *)(param_1 + 0x3c) = local_6c;
    *(int *)(local_6c + 4) = iVar19;
    *(uint *)(param_1 + 0x1c) = uVar8;
    if (!(local_4c != 0 && iVar10 != local_4c)) goto LAB_000b1d88;
    iVar19 = 0;
LAB_000b1c70:
    do {
      iVar13 = *(int *)(local_4c + 0x1c);
      if (iVar13 == 0) break;
      *(int *)(iVar13 + 0x18) = local_4c;
      local_4c = iVar13;
    } while (iVar10 != iVar13);
    if (iVar19 == 0) goto LAB_000b1d88;
LAB_000b1c82:
    iVar13 = -1;
  }
  (*xmlFree)(__s);
  (*xmlFree)(__s_00);
  iVar10 = *(int *)(param_1 + 0x20) + -1;
  goto LAB_000b1770;
code_r0x000b1960:
  if (*(int *)(iVar19 + 4) - 3U < 2) {
    iVar10 = xmlStrcat(iVar10,*(undefined4 *)(iVar19 + 0x28));
  }
  iVar19 = *(int *)(iVar19 + 0x18);
  if (iVar19 == 0) goto LAB_000b1b5c;
  goto LAB_000b1954;
LAB_000b1b5c:
  if (iVar10 == 0) {
LAB_000b2598:
    iVar10 = xmlStrdup("");
    if (iVar10 == 0) goto LAB_000b2534;
  }
  iVar13 = FUN_000b1454(param_1,iVar10,param_2,*(undefined4 *)(*(int *)(param_1 + 0x3c) + 4));
  if (iVar13 == -1) {
    FUN_000ade74(param_1,0x1f,param_2[2],0,0);
  }
  else if (iVar13 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4) = 0;
  }
  goto LAB_000b1b80;
}
