// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000955d8、FUN_000954fa、__xmlGenericError、__xmlGenericErrorContext、xmlStrEqual，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000984ba，按多分支选择处理路径。
// 名称：FUN_0009843c
// 地址：0x9843c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0009843c(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  void *__s;
  void *__s_00;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  code *pcVar23;
  int iVar24;
  size_t __n;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_40;

  if (param_2 == (int *)0x0) {
    FUN_000955d8(param_1,7,0,0,0);
    return -1;
  }
  iVar25 = *(int *)(param_1 + 0x3c);
  if (iVar25 == 0) {
    iVar24 = 0;
  }
  else {
    iVar24 = *(int *)(iVar25 + 4);
  }
  iVar20 = *param_2;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  switch(iVar20) {
  case 0:
    FUN_000954fa(param_1 + 0x1c,iVar24);
    goto LAB_000984ba;
  case 1:
    break;
  case 2:
  case 6:
    puVar13 = (undefined4 *)__xmlGenericError();
    pcVar23 = (code *)*puVar13;
    puVar13 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar23)(*puVar13,"Unimplemented block at %s:%d\n","relaxng.c",0x2917);
    break;
  case 3:
    for (; (iVar24 != 0 && ((*(int *)(iVar24 + 4) - 3U < 2 || (*(int *)(iVar24 + 4) - 7U < 2))));
        iVar24 = *(int *)(iVar24 + 0x18)) {
    }
    *(int *)(iVar25 + 4) = iVar24;
  default:
switchD_0009847c_default:
    iVar20 = 0;
    goto LAB_000984ba;
  case 4:
    iVar12 = param_1 + 0x1c;
    iVar3 = FUN_000954fa(iVar12,iVar24);
    if (iVar3 == 0) {
      iVar25 = param_2[2];
      uVar10 = 0x16;
LAB_000984f6:
      FUN_000955d8(param_1,uVar10,iVar25,0,0);
    }
    else {
      if (*(int *)(iVar3 + 4) != 1) {
        uVar10 = 0x17;
        iVar25 = 0;
        goto LAB_000984f6;
      }
      iVar24 = *(int *)(param_1 + 0x30);
      if (*(int **)(iVar3 + 0x34) == param_2) {
        uVar10 = FUN_000954fa(iVar12,*(undefined4 *)(iVar3 + 0x18));
        *(undefined4 *)(iVar25 + 4) = uVar10;
        if (iVar24 != 0) {
          while ((piVar28 = *(int **)(param_1 + 0x2c), piVar28 != (int *)0x0 &&
                 ((((*piVar28 == 0xd &&
                    (iVar25 = xmlStrEqual(piVar28[5],*(undefined4 *)(iVar3 + 8)), iVar25 != 0)) ||
                   ((**(int **)(param_1 + 0x2c) == 0x13 &&
                    (iVar25 = xmlStrEqual((*(int **)(param_1 + 0x2c))[4],*(undefined4 *)(iVar3 + 8))
                    , iVar25 != 0)))) || (**(int **)(param_1 + 0x2c) - 0x16U < 2))))) {
            FUN_00091d8c(param_1);
          }
        }
        goto switchD_0009847c_default;
      }
      iVar25 = FUN_000956f8(param_1,param_2,iVar3);
      if (0 < iVar25) {
        if (*(int *)(param_1 + 0x30) != 0) {
          if (iVar24 < *(int *)(param_1 + 0x30)) {
            FUN_00091de8(param_1,iVar24);
          }
          while ((piVar28 = *(int **)(param_1 + 0x2c), piVar28 != (int *)0x0 &&
                 ((((*piVar28 == 0xd &&
                    (iVar25 = xmlStrEqual(piVar28[5],*(undefined4 *)(iVar3 + 8)), iVar25 != 0)) ||
                   ((**(int **)(param_1 + 0x2c) == 0x13 &&
                    (iVar25 = xmlStrEqual((*(int **)(param_1 + 0x2c))[4],*(undefined4 *)(iVar3 + 8))
                    , iVar25 != 0)))) || (**(int **)(param_1 + 0x2c) - 0x16U < 2))))) {
            FUN_00091d8c(param_1);
          }
        }
        uVar16 = *(uint *)(param_1 + 0x1c);
        iVar24 = *(int *)(param_1 + 0x30);
        if ((uVar16 & 4) != 0) {
          *(uint *)(param_1 + 0x1c) = uVar16 - 4;
        }
        iVar25 = FUN_000931f2(param_1,iVar3);
        if (iVar25 != 0) {
          iVar4 = *(int *)(param_1 + 0x3c);
          iVar20 = param_2[9];
          *(int *)(param_1 + 0x3c) = iVar25;
          if ((iVar20 == 0) || (iVar25 = FUN_00099504(param_1), iVar25 == 0)) {
            iVar25 = 0;
          }
          else {
            iVar25 = -1;
            FUN_000955d8(param_1,0x18,*(undefined4 *)(iVar3 + 8),0,0);
          }
          if (param_2[0xd] == 0) {
            if ((param_2[6] != 0) && (iVar20 = FUN_000997a4(param_1), iVar20 != 0)) {
              uVar10 = *(undefined4 *)(iVar3 + 8);
              if (*(int *)(param_1 + 0x3c) == 0) {
                *(int *)(param_1 + 0x3c) = iVar4;
                FUN_000955d8(param_1,0x19,uVar10,0,0);
                *(undefined4 *)(param_1 + 0x3c) = 0;
              }
              else {
                FUN_000955d8(param_1,0x19,uVar10,0,0);
              }
              iVar25 = -1;
            }
            if (*(int *)(param_1 + 0x40) != 0) {
              for (iVar20 = 0; iVar20 < **(int **)(param_1 + 0x40); iVar20 = iVar20 + 1) {
                *(undefined4 *)(param_1 + 0x3c) =
                     *(undefined4 *)((*(int **)(param_1 + 0x40))[2] + iVar20 * 4);
                iVar26 = FUN_00097d7c(param_1,0);
                iVar5 = 0;
                if (iVar26 == 0) goto LAB_000988aa;
              }
              iVar5 = -1;
              *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
              FUN_00097dde(param_1);
LAB_000988aa:
              for (iVar20 = 0; iVar20 < **(int **)(param_1 + 0x40); iVar20 = iVar20 + 1) {
                FUN_000936b4(param_1,*(undefined4 *)((*(int **)(param_1 + 0x40))[2] + iVar20 * 4));
                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 8) + iVar20 * 4) = 0;
              }
              goto LAB_000987de;
            }
            iVar5 = *(int *)(param_1 + 0x3c);
LAB_000986ac:
            if (iVar25 == 0) {
              iVar20 = FUN_00097d7c(param_1,1);
            }
            else {
              iVar20 = -1;
            }
            FUN_000936b4(param_1,iVar5);
            if (iVar20 == 0) {
LAB_000988d8:
              iVar20 = 0;
              *(int **)(iVar3 + 0x34) = param_2;
            }
          }
          else {
            uVar10 = *(undefined4 *)(param_1 + 0x3c);
            uVar7 = *(undefined4 *)(param_1 + 0x40);
            iVar20 = FUN_000931f2(param_1,iVar3);
            *(undefined4 *)(param_1 + 0x40) = 0;
            *(int *)(param_1 + 0x3c) = iVar20;
            iVar5 = *(int *)(iVar20 + 4);
            if (param_2[0xd] == 0) {
              iVar5 = -1;
            }
            else {
              uVar15 = *(undefined4 *)(param_1 + 0x70);
              uVar2 = xmlRegNewExecCtxt(param_2[0xd],&DAT_0009972d,param_1);
              *(undefined4 *)(param_1 + 0x70) = 0;
              for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
                *(int *)(*(int *)(param_1 + 0x3c) + 4) = iVar5;
                if (*(int *)(iVar5 + 4) == 1) {
                  if (*(int *)(iVar5 + 0x24) == 0) {
                    iVar26 = xmlRegExecPushString(uVar2,*(undefined4 *)(iVar5 + 8),param_1);
                  }
                  else {
                    iVar26 = xmlRegExecPushString2
                                       (uVar2,*(undefined4 *)(iVar5 + 8),
                                        *(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),param_1);
                  }
                  if (iVar26 < 0) {
                    uVar6 = 0x26;
                    uVar11 = *(undefined4 *)(iVar5 + 8);
                    goto LAB_00098646;
                  }
                }
                else if (((*(int *)(iVar5 + 4) - 3U < 2) &&
                         (iVar26 = xmlIsBlankNode(iVar5), iVar26 == 0)) &&
                        (iVar26 = xmlRegExecPushString(uVar2,"#text",param_1), iVar26 < 0)) {
                  uVar6 = 0x27;
                  uVar11 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 8);
LAB_00098646:
                  FUN_000955d8(param_1,uVar6,uVar11,0,0);
                  break;
                }
              }
              iVar5 = xmlRegExecPushString(uVar2,0);
              if (iVar5 == 1) {
                iVar5 = 0;
                *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4) = 0;
              }
              else {
                if ((iVar5 == 0) &&
                   (FUN_000955d8(param_1,0x16,&DAT_000befd6,0,0),
                   -1 < *(int *)(param_1 + 0x1c) << 0x1f)) {
                  FUN_00093a7c(param_1);
                }
                iVar5 = -1;
              }
              xmlRegFreeExecCtxt(uVar2);
              if (iVar5 == 0) {
                iVar5 = *(int *)(param_1 + 0x70);
              }
              else {
                iVar5 = -1;
              }
              *(undefined4 *)(param_1 + 0x70) = uVar15;
            }
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4);
            *(undefined4 *)(param_1 + 0x3c) = uVar10;
            *(undefined4 *)(param_1 + 0x40) = uVar7;
            FUN_000936b4(param_1,iVar20);
            if (iVar5 != 0) {
              iVar25 = -1;
            }
            if (*(int *)(param_1 + 0x40) == 0) {
              iVar5 = *(int *)(param_1 + 0x3c);
              if (iVar5 != 0) {
                *(undefined4 *)(iVar5 + 4) = uVar2;
              }
              goto LAB_000986ac;
            }
            for (iVar20 = 0; iVar20 < **(int **)(param_1 + 0x40); iVar20 = iVar20 + 1) {
              iVar5 = *(int *)((*(int **)(param_1 + 0x40))[2] + iVar20 * 4);
              *(int *)(param_1 + 0x3c) = iVar5;
              *(undefined4 *)(iVar5 + 4) = uVar2;
              iVar26 = FUN_00097d7c(param_1,0);
              iVar5 = 0;
              if (iVar26 == 0) goto LAB_000987d4;
            }
            iVar5 = -1;
            *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
            FUN_00097dde(param_1);
LAB_000987d4:
            for (iVar20 = 0; iVar20 < **(int **)(param_1 + 0x40); iVar20 = iVar20 + 1) {
              FUN_000936b4(param_1,*(undefined4 *)((*(int **)(param_1 + 0x40))[2] + iVar20 * 4));
            }
LAB_000987de:
            FUN_00092330(param_1);
            *(uint *)(param_1 + 0x1c) = uVar16;
            *(undefined4 *)(param_1 + 0x40) = 0;
            if ((iVar25 == 0) && (iVar5 != -1)) goto LAB_000988d8;
            iVar20 = -1;
          }
          *(uint *)(param_1 + 0x1c) = uVar16;
          *(int *)(param_1 + 0x3c) = iVar4;
          if (iVar4 != 0) {
            uVar10 = FUN_000954fa(iVar12,*(undefined4 *)(iVar3 + 0x18));
            *(undefined4 *)(iVar4 + 4) = uVar10;
          }
          if (iVar20 == 0) {
            if (iVar24 < *(int *)(param_1 + 0x30)) goto LAB_000988f2;
          }
          else {
            if ((uVar16 & 1) != 0) goto LAB_000984ba;
            FUN_00093a7c(param_1);
          }
          goto switchD_0009847c_default;
        }
      }
    }
    if (-1 < *(int *)(param_1 + 0x1c) << 0x1f) {
      FUN_00093a7c(param_1);
    }
    break;
  case 5:
    __s_00 = (void *)0x0;
    iVar25 = iVar24;
LAB_0009912a:
    if (iVar25 != 0) {
      if (*(int *)(iVar25 + 4) != 1) goto LAB_00099118;
      uVar10 = 0x1c;
      uVar7 = *(undefined4 *)(*(int *)(iVar24 + 0x14) + 8);
LAB_000990fc:
      FUN_000955d8(param_1,uVar10,uVar7,0,0);
      if (__s_00 != (void *)0x0) {
        (*xmlFree)(__s_00);
      }
      break;
    }
    if ((__s_00 != (void *)0x0) ||
       (__s_00 = (void *)xmlStrdup(&DAT_000befd6), __s_00 != (void *)0x0)) {
      iVar20 = FUN_000981e0(param_1,__s_00,param_2,*(undefined4 *)(*(int *)(param_1 + 0x3c) + 4));
      if (iVar20 == -1) {
        iVar25 = param_2[2];
        uVar10 = 0x1f;
LAB_0009915e:
        FUN_000955d8(param_1,uVar10,iVar25,0,0);
      }
      else if (iVar20 == 0) {
        iVar25 = *(int *)(param_1 + 0x3c);
LAB_00099172:
        *(int *)(iVar25 + 4) = iVar20;
      }
      goto LAB_0009901e;
    }
LAB_00098d1e:
    FUN_00092240(param_1,"validating\n");
    break;
  case 7:
    __s_00 = (void *)0x0;
    for (iVar25 = iVar24; iVar25 != 0; iVar25 = *(int *)(iVar25 + 0x18)) {
      if (*(int *)(iVar25 + 4) == 1) {
        uVar10 = 0x1d;
        uVar7 = *(undefined4 *)(*(int *)(iVar24 + 0x14) + 8);
        goto LAB_000990fc;
      }
      if (*(int *)(iVar25 + 4) - 3U < 2) {
        __s_00 = (void *)xmlStrcat(__s_00,*(undefined4 *)(iVar25 + 0x28));
      }
    }
    if ((__s_00 == (void *)0x0) &&
       (__s_00 = (void *)xmlStrdup(&DAT_000befd6), __s_00 == (void *)0x0)) goto LAB_00098d1e;
    uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14);
    *(void **)(*(int *)(param_1 + 0x3c) + 0x14) = __s_00;
    iVar20 = FUN_00097e80(param_1,param_2);
    iVar25 = *(int *)(param_1 + 0x3c);
    *(undefined4 *)(iVar25 + 0x14) = uVar10;
    if (iVar20 == -1) {
      uVar10 = 0x20;
      iVar25 = param_2[2];
      goto LAB_0009915e;
    }
    if (iVar20 == 0) goto LAB_00099172;
    goto LAB_0009901e;
  case 8:
    __s_00 = (void *)0x0;
    for (iVar25 = iVar24; iVar25 != 0; iVar25 = *(int *)(iVar25 + 0x18)) {
      if (*(int *)(iVar25 + 4) == 1) {
        uVar10 = 0x1e;
        uVar7 = *(undefined4 *)(*(int *)(iVar24 + 0x14) + 8);
        goto LAB_000990fc;
      }
      if (*(int *)(iVar25 + 4) - 3U < 2) {
        __s_00 = (void *)xmlStrcat(__s_00,*(undefined4 *)(iVar25 + 0x28));
      }
    }
    if ((__s_00 == (void *)0x0) &&
       (__s_00 = (void *)xmlStrdup(&DAT_000befd6), __s_00 == (void *)0x0)) goto LAB_00098d1e;
    iVar25 = xmlStrlen(__s_00);
    iVar20 = *(int *)(param_1 + 0x3c);
    uVar7 = *(undefined4 *)(iVar20 + 0x14);
    uVar10 = *(undefined4 *)(iVar20 + 0x18);
    *(void **)(iVar20 + 0x14) = __s_00;
    *(int *)(iVar20 + 0x18) = iVar25 + (int)__s_00;
    iVar20 = FUN_00097e80(param_1,param_2);
    iVar25 = *(int *)(param_1 + 0x3c);
    *(undefined4 *)(iVar25 + 0x14) = uVar7;
    *(undefined4 *)(iVar25 + 0x18) = uVar10;
    if (iVar20 == -1) {
      uVar10 = 0x21;
      iVar25 = 0;
      goto LAB_0009915e;
    }
    if ((iVar20 == 0) && (iVar24 != 0)) {
      *(undefined4 *)(iVar25 + 4) = *(undefined4 *)(iVar24 + 0x18);
    }
LAB_0009901e:
    (*xmlFree)(__s_00);
    goto LAB_000984ba;
  case 9:
    iVar20 = FUN_00098314(param_1,param_2);
    goto LAB_000984ba;
  case 10:
  case 0x12:
    iVar20 = FUN_000997a4(param_1,param_2[6]);
    goto LAB_000984ba;
  case 0xe:
    uVar16 = *(uint *)(param_1 + 0x1c);
    iVar24 = *(int *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x1c) = uVar16 | 1;
    uVar10 = FUN_00093324(param_1,iVar25);
    iVar25 = FUN_000997a4(param_1,param_2[6]);
    if (iVar25 == 0) {
      if (*(int *)(param_1 + 0x40) == 0) {
        iVar25 = FUN_00092294(param_1,1);
        *(int *)(param_1 + 0x40) = iVar25;
        if (iVar25 == 0) {
          FUN_000936b4(param_1,uVar10);
          *(uint *)(param_1 + 0x1c) = uVar16;
          if (iVar24 < *(int *)(param_1 + 0x30)) {
            FUN_00091de8(param_1,iVar24);
          }
          break;
        }
        FUN_00093738(param_1,iVar25,uVar10);
        FUN_00093738(param_1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x3c));
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
      else {
        FUN_00093738(param_1,*(int *)(param_1 + 0x40),uVar10);
      }
      *(uint *)(param_1 + 0x1c) = uVar16;
      if (iVar24 < *(int *)(param_1 + 0x30)) {
        iVar20 = 0;
LAB_000988f2:
        FUN_00091de8(param_1,iVar24);
        goto LAB_000984ba;
      }
    }
    else {
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_000936b4(param_1);
      }
      *(undefined4 *)(param_1 + 0x3c) = uVar10;
      *(uint *)(param_1 + 0x1c) = uVar16;
      if (iVar24 < *(int *)(param_1 + 0x30)) {
LAB_00098938:
        FUN_00091de8(param_1,iVar24);
      }
    }
    goto switchD_0009847c_default;
  case 0xf:
    goto switchD_0009847c_caseD_f;
  case 0x10:
    iVar25 = *(int *)(param_1 + 0x30);
    iVar20 = FUN_000997a4(param_1,param_2[6]);
    if (iVar20 != 0) goto LAB_000984ba;
    if (iVar25 < *(int *)(param_1 + 0x30)) {
      FUN_00091de8(param_1,iVar25);
    }
switchD_0009847c_caseD_f:
    piVar28 = (int *)FUN_00092294(param_1,1);
    if (piVar28 != (int *)0x0) {
      if (*(int *)(param_1 + 0x3c) == 0) {
        for (iVar25 = 0; iVar25 < **(int **)(param_1 + 0x40); iVar25 = iVar25 + 1) {
          uVar10 = FUN_00093324(param_1,*(undefined4 *)((*(int **)(param_1 + 0x40))[2] + iVar25 * 4)
                               );
          FUN_00093738(param_1,piVar28,uVar10);
        }
      }
      else {
        uVar10 = FUN_00093324(param_1);
        FUN_00093738(param_1,piVar28,uVar10);
      }
      uVar16 = *(uint *)(param_1 + 0x1c);
      piVar18 = (int *)0x0;
      *(uint *)(param_1 + 0x1c) = uVar16 | 1;
      while (piVar21 = *(int **)(param_1 + 0x40), piVar21 != (int *)0x0) {
        iVar25 = *piVar28;
        bVar1 = false;
        for (iVar24 = 0; iVar24 < *piVar21; iVar24 = iVar24 + 1) {
          iVar20 = param_2[6];
          *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(piVar21[2] + iVar24 * 4);
          *(undefined4 *)(param_1 + 0x40) = 0;
          iVar20 = FUN_000997a4(param_1,iVar20);
          iVar3 = *(int *)(param_1 + 0x3c);
          if (iVar20 == 0) {
            iVar20 = 0;
            if (iVar3 == 0) {
              if (*(int *)(param_1 + 0x40) != 0) {
                while (iVar20 < **(int **)(param_1 + 0x40)) {
                  iVar3 = FUN_00093738(param_1,piVar28,
                                       *(undefined4 *)((*(int **)(param_1 + 0x40))[2] + iVar20 * 4))
                  ;
                  iVar20 = iVar20 + 1;
                  if (iVar3 == 1) {
                    bVar1 = true;
                  }
                }
                FUN_00092330(param_1);
                *(undefined4 *)(param_1 + 0x40) = 0;
              }
            }
            else {
              iVar20 = FUN_00093738(param_1,piVar28);
              *(undefined4 *)(param_1 + 0x3c) = 0;
              if (iVar20 == 1) {
                bVar1 = true;
              }
            }
          }
          else if (iVar3 != 0) {
            FUN_000936b4(param_1,iVar3);
            *(undefined4 *)(param_1 + 0x3c) = 0;
          }
        }
LAB_00098a0a:
        piVar18 = piVar21;
        if (!bVar1) goto LAB_00098a0e;
LAB_00098afc:
        if (*piVar28 - iVar25 == 1) {
          uVar10 = FUN_00093324(param_1,*(undefined4 *)(piVar28[2] + iVar25 * 4));
          *(undefined4 *)(param_1 + 0x3c) = uVar10;
        }
        else {
          if (piVar18 == (int *)0x0) {
            FUN_00092294(param_1);
            piVar18 = *(int **)(param_1 + 0x40);
            if (piVar18 == (int *)0x0) goto LAB_00098a16;
          }
          *piVar18 = 0;
          for (; iVar25 < *piVar28; iVar25 = iVar25 + 1) {
            uVar10 = FUN_00093324(param_1,*(undefined4 *)(piVar28[2] + iVar25 * 4));
            FUN_00093738(param_1,piVar18,uVar10);
          }
          *(int **)(param_1 + 0x40) = piVar18;
        }
      }
      iVar25 = FUN_000997a4(param_1,param_2[6]);
      if (iVar25 == 0) {
        iVar25 = *piVar28;
        if (*(int *)(param_1 + 0x3c) == 0) {
          if (*(int *)(param_1 + 0x40) != 0) {
            iVar24 = 0;
            bVar1 = false;
            while (piVar21 = *(int **)(param_1 + 0x40), iVar24 < *piVar21) {
              iVar20 = FUN_00093738(param_1,piVar28,*(undefined4 *)(piVar21[2] + iVar24 * 4));
              iVar24 = iVar24 + 1;
              if (iVar20 == 1) {
                bVar1 = true;
              }
            }
            if (piVar18 != (int *)0x0) {
              FUN_00092330(param_1,piVar21);
              piVar21 = piVar18;
            }
            *(undefined4 *)(param_1 + 0x40) = 0;
            goto LAB_00098a0a;
          }
        }
        else {
          iVar24 = FUN_00093738(param_1,piVar28);
          *(undefined4 *)(param_1 + 0x3c) = 0;
          if (iVar24 == 1) goto LAB_00098afc;
        }
      }
      else {
        FUN_000936b4(param_1,*(undefined4 *)(param_1 + 0x3c));
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
      if (piVar18 == (int *)0x0) goto LAB_00098a16;
LAB_00098a0e:
      FUN_00092330(param_1,piVar18);
LAB_00098a16:
      *(int **)(param_1 + 0x40) = piVar28;
      *(uint *)(param_1 + 0x1c) = uVar16;
      goto switchD_0009847c_default;
    }
    break;
  case 0x11:
    iVar25 = FUN_000954fa(param_1 + 0x1c,iVar24);
    if ((((int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x1b) < 0) &&
        (iVar24 = param_2[5], iVar24 != 0)) && (iVar25 != 0)) {
      if (*(int *)(iVar25 + 4) - 3U < 2) {
        pcVar8 = "#text";
LAB_00098bc0:
        iVar20 = xmlHashLookup2(iVar24,pcVar8,0);
        if (iVar20 != 0) goto LAB_00098bca;
      }
      else if (*(int *)(iVar25 + 4) == 1) {
        puVar9 = *(undefined **)(iVar25 + 8);
        uVar10 = 0;
        if (*(int *)(iVar25 + 0x24) != 0) {
          iVar20 = xmlHashLookup2(iVar24,puVar9,*(undefined4 *)(*(int *)(iVar25 + 0x24) + 8));
          if (iVar20 != 0) goto LAB_00098bca;
          uVar10 = *(undefined4 *)(*(int *)(iVar25 + 0x24) + 8);
          puVar9 = &DAT_000b545e;
        }
        iVar20 = xmlHashLookup2(iVar24,puVar9,uVar10);
        if (iVar20 != 0) goto LAB_00098bca;
        pcVar8 = "#any";
        goto LAB_00098bc0;
      }
      uVar10 = *(undefined4 *)(iVar25 + 8);
      uVar7 = 0x26;
      goto LAB_00098bde;
    }
    iVar24 = *(int *)(param_1 + 0x30);
    iVar25 = 0;
    iVar3 = param_2[6];
    uVar10 = 0;
    uVar16 = *(uint *)(param_1 + 0x1c);
    iVar20 = 0;
    *(uint *)(param_1 + 0x1c) = uVar16 | 1;
    while (iVar3 != 0) {
      uVar10 = FUN_00093324(param_1,*(undefined4 *)(param_1 + 0x3c));
      iVar20 = FUN_000992a4(param_1,iVar3);
      if (iVar20 == 0) {
        if (iVar25 == 0) {
          iVar25 = FUN_00092294(param_1,1);
        }
        if (*(int *)(param_1 + 0x3c) == 0) {
          if (*(int *)(param_1 + 0x40) != 0) {
            for (iVar12 = 0; iVar12 < **(int **)(param_1 + 0x40); iVar12 = iVar12 + 1) {
              FUN_00093738(param_1,iVar25,
                           *(undefined4 *)((*(int **)(param_1 + 0x40))[2] + iVar12 * 4));
            }
            FUN_00092330(param_1);
            *(undefined4 *)(param_1 + 0x40) = 0;
          }
        }
        else {
          FUN_00093738(param_1,iVar25);
        }
      }
      else {
        FUN_000936b4(param_1,*(undefined4 *)(param_1 + 0x3c));
      }
      iVar3 = *(int *)(iVar3 + 0x20);
      *(undefined4 *)(param_1 + 0x3c) = uVar10;
    }
    if (iVar25 == 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(uint *)(param_1 + 0x1c) = uVar16;
      if (iVar20 != 0) {
        if ((uVar16 & 1) == 0) {
          FUN_00093a7c(param_1);
        }
        goto LAB_000984ba;
      }
    }
    else {
      FUN_000936b4(param_1,uVar10);
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(int *)(param_1 + 0x40) = iVar25;
      *(uint *)(param_1 + 0x1c) = uVar16;
    }
    if (iVar24 < *(int *)(param_1 + 0x30)) goto LAB_00098938;
    goto switchD_0009847c_default;
  case 0x13:
    iVar24 = *(int *)(param_1 + 0x30);
    piVar28 = (int *)param_2[5];
    if (piVar28 != (int *)0x0) {
      iVar20 = *piVar28;
      uVar16 = *(uint *)(param_1 + 0x1c);
      if (((int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x1c) < 0) &&
         (*(uint *)(param_1 + 0x1c) = uVar16 | 4, iVar20 == 2)) {
        if (iVar25 != 0) {
          uVar10 = FUN_000954fa(param_1 + 0x1c,*(undefined4 *)(iVar25 + 4));
          *(undefined4 *)(iVar25 + 4) = uVar10;
        }
        piVar18 = (int *)**(undefined4 **)piVar28[3];
        if (*piVar18 == 3) {
          piVar18 = *(int **)((undefined4 *)piVar28[3])[1];
        }
        iVar20 = FUN_000992a4(param_1,piVar18);
        if ((iVar20 == 0) && (iVar25 = *(int *)(param_1 + 0x3c), iVar25 != 0)) {
          uVar10 = FUN_000954fa(param_1 + 0x1c,*(undefined4 *)(iVar25 + 4));
          *(undefined4 *)(iVar25 + 4) = uVar10;
        }
        *(uint *)(param_1 + 0x1c) = uVar16;
        goto LAB_000984ba;
      }
      __n = iVar20 << 2;
      __s = (void *)(*xmlMalloc)(__n);
      if (__s != (void *)0x0) {
        memset(__s,0,__n);
        __s_00 = (void *)(*xmlMalloc)(__n);
        if (__s_00 != (void *)0x0) {
          memset(__s_00,0,__n);
          iVar12 = param_1 + 0x1c;
          iVar3 = FUN_000954fa(iVar12,*(undefined4 *)(*(int *)(param_1 + 0x3c) + 4));
          local_58 = 0;
          iVar25 = iVar3;
          while (iVar25 != 0) {
            iVar4 = piVar28[1];
            *(int *)(*(int *)(param_1 + 0x3c) + 4) = iVar25;
            if (iVar4 == 0) {
              iVar5 = 0;
LAB_00098e8c:
              while( true ) {
                if (iVar20 <= iVar5) goto LAB_00098e16;
                iVar4 = *(int *)(piVar28[3] + iVar5 * 4);
                if (((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) &&
                   (iVar4 = FUN_00097d40(iVar25), iVar4 != 0)) break;
                iVar5 = iVar5 + 1;
              }
            }
            else {
              iVar5 = 0;
              if ((piVar28[2] & 1U) == 0) goto LAB_00098e8c;
              if (*(int *)(iVar25 + 4) - 3U < 2) {
                pcVar8 = "#text";
LAB_00098dee:
                iVar5 = xmlHashLookup2(iVar4,pcVar8,0);
                if (iVar5 == 0) break;
              }
              else {
                if (*(int *)(iVar25 + 4) != 1) break;
                puVar9 = *(undefined **)(iVar25 + 8);
                uVar10 = 0;
                if (*(int *)(iVar25 + 0x24) == 0) {
LAB_00098e6c:
                  iVar5 = xmlHashLookup2(iVar4,puVar9,uVar10);
                  if (iVar5 == 0) {
                    pcVar8 = "#any";
                    iVar4 = piVar28[1];
                    goto LAB_00098dee;
                  }
                }
                else {
                  iVar5 = xmlHashLookup2(iVar4,puVar9,*(undefined4 *)(*(int *)(iVar25 + 0x24) + 8));
                  if (iVar5 == 0) {
                    puVar9 = &DAT_000b545e;
                    iVar4 = piVar28[1];
                    uVar10 = *(undefined4 *)(*(int *)(iVar25 + 0x24) + 8);
                    goto LAB_00098e6c;
                  }
                }
              }
              iVar5 = iVar5 + -1;
              if (((piVar28[2] << 0x1e < 0) &&
                  ((*(int *)(*(int *)(piVar28[3] + iVar5 * 4) + 4) == 0 ||
                   (iVar4 = FUN_00097d40(iVar25), iVar4 == 0)))) || (iVar20 <= iVar5)) break;
            }
            iVar4 = *(int *)((int)__s_00 + iVar5 * 4);
            if (iVar4 == 0) {
              *(int *)((int)__s + iVar5 * 4) = iVar25;
            }
            else {
              *(int *)(iVar4 + 0x18) = iVar25;
            }
            *(int *)((int)__s_00 + iVar5 * 4) = iVar25;
            local_58 = iVar25;
            if (*(int *)(iVar25 + 0x18) != 0) {
              local_58 = *(int *)(iVar25 + 0x18);
            }
            iVar25 = FUN_000954fa(iVar12);
          }
LAB_00098e16:
          iVar26 = *(int *)(param_1 + 0x3c);
          local_40 = 0;
          iVar4 = iVar25;
          for (iVar5 = 0; iVar5 < iVar20; iVar5 = iVar5 + 1) {
            iVar22 = FUN_00093324(param_1,iVar26);
            puVar13 = *(undefined4 **)(piVar28[3] + iVar5 * 4);
            iVar17 = *(int *)((int)__s_00 + iVar5 * 4);
            *(int *)(param_1 + 0x3c) = iVar22;
            if (iVar17 != 0) {
              local_40 = *(undefined4 *)(iVar17 + 0x18);
              *(undefined4 *)(iVar17 + 0x18) = 0;
            }
            uVar10 = *puVar13;
            *(undefined4 *)(iVar22 + 4) = *(undefined4 *)((int)__s + iVar5 * 4);
            iVar22 = FUN_000992a4(param_1,uVar10);
            if (iVar22 != 0) goto LAB_00098e2a;
            iVar22 = 0;
            if (*(int *)(param_1 + 0x3c) == 0) {
              piVar18 = *(int **)(param_1 + 0x40);
              if (piVar18 == (int *)0x0) {
                iVar22 = -1;
                goto LAB_00098e2a;
              }
              iVar19 = *piVar18;
              iVar27 = -1;
              local_5c = -1;
              local_60 = iVar22;
              for (iVar17 = 0; iVar17 < iVar19; iVar17 = iVar17 + 1) {
                iVar14 = *(int *)(piVar18[2] + iVar17 * 4);
                iVar4 = FUN_000954fa(iVar12,*(undefined4 *)(iVar14 + 4));
                if (iVar4 == 0) {
                  if ((local_60 == 0) || (*(int *)(iVar14 + 0x10) <= iVar27)) {
                    iVar27 = *(int *)(iVar14 + 0x10);
                    local_5c = iVar17;
                  }
                  if (iVar27 == 0) {
                    local_60 = 1;
                    goto LAB_00098f9c;
                  }
                  local_60 = 1;
                }
                else if (local_60 == 0) {
                  if (iVar27 != -1) {
                    if (iVar27 < *(int *)(iVar14 + 0x10)) goto LAB_00099054;
                  }
                  iVar27 = *(int *)(iVar14 + 0x10);
                  local_5c = iVar17;
                }
LAB_00099054:
              }
              if (0 < iVar19) {
LAB_00098f9c:
                FUN_000936b4(param_1,iVar26);
                piVar18 = *(int **)(param_1 + 0x40);
                if (local_5c == -1) {
                  iVar27 = *piVar18;
                  iVar17 = iVar27 + 0x3fffffff;
                  iVar26 = *(int *)(piVar18[2] + iVar17 * 4);
                  *(undefined4 *)(piVar18[2] + iVar17 * 4) = 0;
                  *piVar18 = iVar27 + -1;
                }
                else {
                  iVar26 = *(int *)(piVar18[2] + local_5c * 4);
                  *(undefined4 *)(piVar18[2] + local_5c * 4) = 0;
                }
              }
              for (; iVar22 < **(int **)(param_1 + 0x40); iVar22 = iVar22 + 1) {
                FUN_000936b4(param_1,*(undefined4 *)((*(int **)(param_1 + 0x40))[2] + iVar22 * 4));
              }
              FUN_00092330(param_1);
              *(undefined4 *)(param_1 + 0x40) = 0;
              if (local_60 == 0) {
                if (iVar4 != 0) goto LAB_00098f40;
                pcVar8 = "noname";
                goto LAB_00098fe4;
              }
            }
            else {
              iVar4 = FUN_000954fa(iVar12,*(undefined4 *)(*(int *)(param_1 + 0x3c) + 4));
              FUN_000936b4(param_1,iVar26);
              iVar26 = *(int *)(param_1 + 0x3c);
              *(undefined4 *)(param_1 + 0x3c) = 0;
              if (iVar4 != 0) {
LAB_00098f40:
                pcVar8 = *(char **)(iVar4 + 8);
LAB_00098fe4:
                FUN_000955d8(param_1,0xc,pcVar8,0,0);
                *(int *)(param_1 + 0x3c) = iVar26;
                goto LAB_00098fee;
              }
            }
            iVar22 = *(int *)((int)__s_00 + iVar5 * 4);
            if (iVar22 != 0) {
              *(undefined4 *)(iVar22 + 0x18) = local_40;
            }
          }
          iVar22 = 0;
LAB_00098e2a:
          if (*(int *)(param_1 + 0x3c) != 0) {
            FUN_000936b4(param_1);
          }
          *(int *)(param_1 + 0x3c) = iVar26;
          *(int *)(iVar26 + 4) = iVar25;
          iVar20 = 0;
          if (iVar22 != 0) {
            FUN_000955d8(param_1,0xb,0,0,0);
LAB_00098fee:
            iVar20 = -1;
          }
          *(uint *)(param_1 + 0x1c) = uVar16;
          while (((local_58 != 0 && (iVar3 != local_58)) &&
                 (iVar25 = *(int *)(local_58 + 0x1c), iVar25 != 0))) {
            *(int *)(iVar25 + 0x18) = local_58;
            local_58 = iVar25;
          }
          if ((iVar20 == 0) && (iVar24 < *(int *)(param_1 + 0x30))) {
            FUN_00091de8(param_1,iVar24);
          }
          (*xmlFree)(__s);
          goto LAB_0009901e;
        }
      }
      goto LAB_00098d1e;
    }
    uVar7 = 10;
    uVar10 = 0;
LAB_00098bde:
    FUN_000955d8(param_1,uVar7,uVar10,0,0);
    break;
  case -1:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x14:
    iVar20 = param_2[6];
LAB_00098bca:
    iVar20 = FUN_000992a4(param_1,iVar20);
    goto LAB_000984ba;
  }
  iVar20 = -1;
LAB_000984ba:
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  return iVar20;
LAB_00099118:
  if (*(int *)(iVar25 + 4) - 3U < 2) {
    __s_00 = (void *)xmlStrcat(__s_00,*(undefined4 *)(iVar25 + 0x28));
  }
  iVar25 = *(int *)(iVar25 + 0x18);
  goto LAB_0009912a;
}
