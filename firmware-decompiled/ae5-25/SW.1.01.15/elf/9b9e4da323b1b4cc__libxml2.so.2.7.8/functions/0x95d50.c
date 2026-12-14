// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000924bc、FUN_00095c24、element、FUN_000934c8、FUN_00091f7c，使用字符串 "#any"，并访问全局量 LAB_00095d90，根据条件分支处理。
// 名称：FUN_00095d50
// 地址：0x95d50
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00095d50(int param_1,int *param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  undefined *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int *local_44;
  int *local_40;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar11 = param_3 & 2;
  uVar12 = param_3 | 0x40;
  if (uVar11 == 0) {
    uVar12 = param_3;
  }
  uVar13 = param_3 | 0x20;
  if (uVar11 == 0) {
    uVar13 = param_3;
  }
  local_2c = "#any";
  iVar2 = 0;
LAB_00095d90:
  if (param_2 == (int *)0x0) {
    return iVar2;
  }
  iVar14 = *param_2;
  if ((iVar14 == 0xb) || (iVar14 == 0xd)) {
    if ((int)(param_3 << 0x1c) < 0) {
      FUN_000924bc(param_1,param_2[1],0x434,"Found forbidden pattern data/except//ref\n",0,0);
    }
    if (param_2[6] == 0) {
      if (*param_2 == 0xd) {
        pcVar15 = "Internal found no define for parent refs\n";
        puVar16 = (undefined *)0x0;
      }
      else {
        puVar16 = (undefined *)param_2[2];
        if (puVar16 == (undefined *)0x0) {
          puVar16 = &DAT_000bf06e;
        }
        pcVar15 = "Internal found no define for ref %s\n";
      }
      FUN_000924bc(param_1,param_2[1],0x44d,pcVar15,puVar16,0);
    }
    iVar14 = (int)(short)param_2[0xc];
    if (iVar14 < -3) {
      if (iVar14 == -4) goto LAB_00095e34;
      iVar14 = iVar14 + 0xf;
    }
    else {
      *(undefined2 *)(param_2 + 0xc) = 0xfffc;
      iVar14 = FUN_00095d50(param_1,param_2[6],param_3,*param_2);
      *(short *)(param_2 + 0xc) = (short)iVar14 + -0xf;
    }
  }
  else if (iVar14 == 4) {
    FUN_00095c24(param_1,param_2);
    if ((int)(param_3 << 0x1c) < 0) {
      FUN_000924bc(param_1,param_2[1],0x42e,"Found forbidden pattern data/except//element(ref)\n",0,
                   0);
    }
    if ((int)(param_3 << 0x1d) < 0) {
      FUN_000924bc(param_1,param_2[1],0x437,"Found forbidden pattern list//element(ref)\n",0,0);
    }
    if ((int)(param_3 << 0x1f) < 0) {
      FUN_000924bc(param_1,param_2[1],0x42c,"Found forbidden pattern attribute//element(ref)\n",0,0)
      ;
      FUN_000924bc(param_1,param_2[1],0x42c,"Found forbidden pattern attribute//element(ref)\n",0,0)
      ;
    }
    iVar14 = FUN_00095d50(param_1,param_2[9],0,*param_2);
    if (iVar14 != 0) {
      FUN_000924bc(param_1,param_2[1],0x3f7,"Element %s attributes have a content type error\n",
                   param_2[2],0);
    }
    iVar14 = FUN_00095d50(param_1,param_2[6],0,*param_2);
    if (iVar14 == -1) {
      iVar17 = param_2[2];
      uVar5 = 0x3f8;
      pcVar15 = "Element %s has a content type error\n";
      iVar14 = -1;
LAB_00095efe:
      FUN_000924bc(param_1,param_2[1],uVar5,pcVar15,iVar17,0);
    }
    else {
LAB_00095e34:
      iVar14 = 2;
    }
  }
  else if (iVar14 == 9) {
    if ((int)(param_3 << 0x1f) < 0) {
      FUN_000924bc(param_1,param_2[1],0x42b,"Found forbidden pattern attribute//attribute\n",0,0);
    }
    if ((int)(param_3 << 0x1d) < 0) {
      FUN_000924bc(param_1,param_2[1],0x436,"Found forbidden pattern list//attribute\n",0,0);
    }
    if ((int)(param_3 << 0x1a) < 0) {
      FUN_000924bc(param_1,param_2[1],0x43e,"Found forbidden pattern oneOrMore//group//attribute\n",
                   0,0);
    }
    if ((int)(param_3 << 0x19) < 0) {
      FUN_000924bc(param_1,param_2[1],0x43f,
                   "Found forbidden pattern oneOrMore//interleave//attribute\n",0,0);
    }
    if ((int)(param_3 << 0x1c) < 0) {
      FUN_000924bc(param_1,param_2[1],0x42d,"Found forbidden pattern data/except//attribute\n",0,0);
    }
    if ((int)(param_3 << 0x1b) < 0) {
      FUN_000924bc(param_1,param_2[1],0x440,"Found forbidden pattern start//attribute\n",0,0);
    }
    if ((uVar11 == 0) && (param_2[2] == 0)) {
      if (param_2[3] == 0) {
        uVar5 = 1000;
        pcVar15 = "Found anyName attribute without oneOrMore ancestor\n";
      }
      else {
        uVar5 = 0x420;
        pcVar15 = "Found nsName attribute without oneOrMore ancestor\n";
      }
      FUN_000924bc(param_1,param_2[1],uVar5,pcVar15,0,0);
    }
    FUN_00095d50(param_1,param_2[6],param_3 | 1,*param_2);
    iVar14 = 0;
  }
  else if (iVar14 - 0xfU < 2) {
    if ((int)(param_3 << 0x1c) < 0) {
      FUN_000924bc(param_1,param_2[1],0x433,"Found forbidden pattern data/except//oneOrMore\n",0,0);
    }
    if ((int)(param_3 << 0x1b) < 0) {
      FUN_000924bc(param_1,param_2[1],0x446,"Found forbidden pattern start//oneOrMore\n",0,0);
    }
    uVar5 = FUN_00095d50(param_1,param_2[6],param_3 | 2,*param_2);
    iVar14 = FUN_000934c8(uVar5,uVar5);
  }
  else {
    if (iVar14 == 8) {
      if ((int)(param_3 << 0x1d) < 0) {
        FUN_000924bc(param_1,param_2[1],0x439,"Found forbidden pattern list//list\n",0,0);
      }
      if ((int)(param_3 << 0x1c) < 0) {
        FUN_000924bc(param_1,param_2[1],0x432,"Found forbidden pattern data/except//list\n",0,0);
      }
      if ((int)(param_3 << 0x1b) < 0) {
        FUN_000924bc(param_1,param_2[1],0x445,"Found forbidden pattern start//list\n",0,0);
      }
      iVar14 = *param_2;
      uVar6 = param_3 | 4;
    }
    else {
      if (iVar14 == 0x12) {
        if ((int)(param_3 << 0x1c) < 0) {
          FUN_000924bc(param_1,param_2[1],0x430,"Found forbidden pattern data/except//group\n",0,0);
        }
        if ((int)(param_3 << 0x1b) < 0) {
          FUN_000924bc(param_1,param_2[1],0x443,"Found forbidden pattern start//group\n",0,0);
        }
        iVar14 = FUN_00095d50(param_1,param_2[6],uVar13,*param_2);
        FUN_00095c24(param_1,param_2);
        goto LAB_00095e02;
      }
      if (iVar14 == 0x13) {
        if ((int)(param_3 << 0x1d) < 0) {
          FUN_000924bc(param_1,param_2[1],0x438,"Found forbidden pattern list//interleave\n",0,0);
        }
        if ((int)(param_3 << 0x1c) < 0) {
          FUN_000924bc(param_1,param_2[1],0x431,"Found forbidden pattern data/except//interleave\n",
                       0,0);
        }
        if ((int)(param_3 << 0x1b) < 0) {
          FUN_000924bc(param_1,param_2[1],0x431,"Found forbidden pattern start//interleave\n",0,0);
        }
        iVar14 = *param_2;
        uVar6 = uVar12;
      }
      else {
        uVar6 = param_3;
        if (iVar14 != 2) {
          if (iVar14 == 5) {
            if ((int)(param_3 << 0x1b) < 0) {
              uVar5 = 0x441;
              pcVar15 = "Found forbidden pattern start//data\n";
LAB_00096194:
              FUN_000924bc(param_1,param_2[1],uVar5,pcVar15,0,0);
            }
          }
          else {
            if (iVar14 != 7) {
              if (iVar14 == 3) {
                if ((int)(param_3 << 0x1d) < 0) {
                  FUN_000924bc(param_1,param_2[1],0x43b,"Found forbidden pattern list//text\n",0,0);
                }
                if ((int)(param_3 << 0x1c) < 0) {
                  FUN_000924bc(param_1,param_2[1],0x435,
                               "Found forbidden pattern data/except//text\n",0,0);
                }
                if ((int)(param_3 << 0x1b) < 0) {
                  FUN_000924bc(param_1,param_2[1],0x447,"Found forbidden pattern start//text\n",0,0)
                  ;
                }
                goto LAB_00095e34;
              }
              if (iVar14 == 0) {
                if ((int)(param_3 << 0x1c) < 0) {
                  FUN_000924bc(param_1,param_2[1],0x42f,
                               "Found forbidden pattern data/except//empty\n",0,0);
                }
                iVar14 = 0;
                if ((param_3 & 0x10) != 0) {
                  iVar14 = 0;
                  uVar5 = 0x442;
                  iVar17 = 0;
                  pcVar15 = "Found forbidden pattern start//empty\n";
                  goto LAB_00095efe;
                }
                goto LAB_00095e02;
              }
              if (iVar14 == 0x11) {
                if ((-1 < (int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x1a)) &&
                   (*(int *)(param_1 + 0x24) == 0)) {
                  iVar17 = FUN_00091f7c(param_2);
                  iVar14 = 0;
                  for (iVar19 = param_2[6]; iVar19 != 0; iVar19 = *(int *)(iVar19 + 0x20)) {
                    iVar14 = iVar14 + 1;
                  }
                  piVar3 = (int *)(*xmlMalloc)(iVar14 * 4);
                  if (piVar3 == (int *)0x0) {
                    FUN_00092434(param_1,"building choice\n");
                  }
                  else {
                    if (iVar17 != 0) {
                      iVar19 = 0;
                    }
                    else {
                      iVar19 = xmlHashCreate(10);
                    }
                    uVar18 = (uint)(iVar17 == 0);
                    iVar17 = param_2[6];
                    local_44 = piVar3 + -1;
                    local_30 = "#any";
                    for (; iVar17 != 0; iVar17 = *(int *)(iVar17 + 0x20)) {
                      local_40 = (int *)FUN_00093808(param_1,iVar17,0);
                      local_44 = local_44 + 1;
                      *local_44 = (int)local_40;
                      if (local_40 == (int *)0x0) {
                        uVar18 = 0;
                      }
                      else if (*local_40 == 0) {
                        uVar18 = 0;
                      }
                      else if (uVar18 == 1) {
                        local_40 = local_40 + -1;
                        local_34 = "#text";
                        while( true ) {
                          local_40 = local_40 + 1;
                          piVar7 = (int *)*local_40;
                          if ((piVar7 == (int *)0x0) || (uVar18 != 1)) break;
                          if (*piVar7 != 3) {
                            if (*piVar7 == 4) {
                              pcVar15 = (char *)piVar7[2];
                              pcVar8 = (char *)piVar7[3];
                              if (pcVar15 == (char *)0x0) {
                                if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
                                  pcVar8 = (char *)0x0;
                                  pcVar15 = local_2c;
                                }
                                else {
                                  pcVar15 = local_30;
                                }
                              }
                              else if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
                                pcVar8 = (char *)0x0;
                              }
                              goto LAB_00096358;
                            }
                            goto LAB_00096362;
                          }
                          pcVar8 = (char *)0x0;
                          pcVar15 = local_34;
LAB_00096358:
                          iVar4 = xmlHashAddEntry2(iVar19,pcVar15,pcVar8,iVar17);
                          if (iVar4 != 0) {
LAB_00096362:
                            uVar18 = 0xffffffff;
                          }
                        }
                      }
                    }
                    bVar1 = false;
                    for (piVar7 = piVar3; piVar7 != piVar3 + iVar14; piVar7 = piVar7 + 1) {
                      if (*piVar7 != 0) {
                        piVar9 = piVar3;
                        while (piVar9 != piVar7) {
                          piVar10 = piVar9 + 1;
                          iVar17 = *piVar9;
                          piVar9 = piVar10;
                          if ((iVar17 != 0) && (iVar17 = FUN_00095990(*piVar7), iVar17 == 0)) {
                            bVar1 = true;
                          }
                        }
                      }
                    }
                    piVar9 = piVar3;
                    while (piVar9 != piVar7) {
                      piVar10 = piVar9 + 1;
                      iVar14 = *piVar9;
                      piVar9 = piVar10;
                      if (iVar14 != 0) {
                        (*xmlFree)();
                      }
                    }
                    (*xmlFree)(piVar3);
                    if (bVar1) {
                      *(ushort *)((int)param_2 + 0x32) = *(ushort *)((int)param_2 + 0x32) | 4;
                    }
                    if (uVar18 == 1) {
                      param_2[5] = iVar19;
                      *(ushort *)((int)param_2 + 0x32) = *(ushort *)((int)param_2 + 0x32) | 0x10;
                    }
                    else if (iVar19 != 0) {
                      xmlHashFree(iVar19,0);
                    }
                    *(ushort *)((int)param_2 + 0x32) = *(ushort *)((int)param_2 + 0x32) | 0x20;
                  }
                }
                iVar14 = *param_2;
              }
              goto LAB_000960b2;
            }
            if ((int)(param_3 << 0x1b) < 0) {
              uVar5 = 0x448;
              pcVar15 = "Found forbidden pattern start//value\n";
              goto LAB_00096194;
            }
          }
          FUN_00095d50(param_1,param_2[6],param_3,*param_2);
          iVar14 = 1;
          goto LAB_00095e02;
        }
        if (((int *)param_2[7] != (int *)0x0) && (*(int *)param_2[7] == 5)) {
          uVar6 = param_3 | 8;
        }
        iVar14 = 2;
      }
    }
LAB_000960b2:
    iVar14 = FUN_00095d50(param_1,param_2[6],uVar6,iVar14);
  }
LAB_00095e02:
  param_2 = (int *)param_2[8];
  if (param_4 != 0x12) goto LAB_000963ee;
  goto LAB_00095e0c;
LAB_000963ee:
  if (param_4 != 0x13) {
    if (param_4 != 0x11) {
      if (param_4 == 8) {
        iVar2 = 1;
      }
      else if (param_4 == 2) {
        if (iVar14 == -1) {
          iVar2 = -1;
        }
        else {
          iVar2 = 1;
        }
      }
      else {
LAB_00095e0c:
        iVar2 = FUN_000934c8(iVar2,iVar14);
      }
      goto LAB_00095d90;
    }
    if (iVar2 != -1) {
      if (iVar14 != -1) {
        if (iVar2 == 1) goto LAB_00095d90;
        if (iVar14 != 1) {
          if (iVar2 != 2) {
            if (iVar14 == 2) {
              iVar2 = 2;
            }
            else {
              iVar2 = 0;
            }
          }
          goto LAB_00095d90;
        }
      }
      iVar2 = iVar14;
    }
  }
  goto LAB_00095d90;
}
