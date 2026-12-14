// 功能：实现 xmlDOMWrapAdoptNode：处理相关业务逻辑；调用 xmlUnlinkNode、xmlStrEqual、FUN_00047154、FUN_00047324、FUN_00048ae8，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 LAB_0004e690，按多分支选择处理路径。
// 名称：xmlDOMWrapAdoptNode
// 地址：0x4e644
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int xmlDOMWrapAdoptNode(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  int local_40;
  int local_34;
  int *local_30;
  int *local_2c [2];

  if (param_3 == 0) {
    return -1;
  }
  uVar8 = *(uint *)(param_3 + 4);
  if (uVar8 == 0x12 || param_4 == 0) {
    return -1;
  }
  if ((param_5 != 0) && (*(int *)(param_5 + 0x20) != param_4)) {
    return -1;
  }
  iVar6 = *(int *)(param_3 + 0x20);
  if (iVar6 == 0) {
    if (param_2 != 0) goto LAB_0004e690;
  }
  else {
    if (param_2 == 0) {
      param_2 = iVar6;
    }
    else if (iVar6 != param_2) {
      return -1;
    }
LAB_0004e690:
    if (param_2 == param_4) {
      return -1;
    }
  }
  if (8 < uVar8) {
    if (uVar8 == 0xb) {
      iVar6 = 2;
    }
    else {
      iVar6 = 1;
    }
    return iVar6;
  }
  if ((uVar8 < 7) && (4 < uVar8 - 1)) {
    return 1;
  }
  if (*(int *)(param_3 + 0x14) != param_5 && *(int *)(param_3 + 0x14) != 0) {
    xmlUnlinkNode(param_3);
    uVar8 = *(uint *)(param_3 + 4);
  }
  if (uVar8 == 1) {
    local_30 = (int *)0x0;
    local_2c[0] = (int *)0x0;
    if (param_2 == 0) {
      bVar12 = true;
    }
    else {
      bVar12 = *(int *)(param_2 + 0x50) != *(int *)(param_4 + 0x50);
    }
    if (param_1 == 0) {
      bVar13 = param_5 == 0;
    }
    else {
      local_30 = *(int **)(param_1 + 8);
      if (param_5 == 0) {
        bVar13 = true;
      }
      else {
        bVar13 = *(int *)(param_1 + 0xc) != 0;
      }
    }
    iVar2 = -1;
    local_34 = 0;
    iVar6 = param_3;
LAB_0004e7e0:
    iVar10 = iVar6;
    if (*(int *)(iVar6 + 0x20) != param_2) {
      if (*(int *)(iVar6 + 0x18) != 0) {
        iVar10 = *(int *)(iVar6 + 0x18);
        while( true ) {
          iVar6 = *(int *)(iVar10 + 4);
          if (iVar6 == 0x14) break;
          if (*(int *)(iVar10 + 0x20) == *(int *)(param_3 + 0x20)) goto LAB_0004e890;
          if (*(int *)(iVar10 + 0x18) == 0) goto LAB_0004e946;
          iVar10 = *(int *)(iVar10 + 0x18);
        }
        if (*(int *)(iVar10 + 0x20) == *(int *)(param_3 + 0x20)) {
          *(int *)(iVar10 + 0x20) = param_4;
          return -1;
        }
      }
      goto LAB_0004e946;
    }
    iVar6 = *(int *)(iVar6 + 4);
LAB_0004e890:
    *(int *)(iVar10 + 0x20) = param_4;
    switch(iVar6) {
    case 1:
      iVar2 = iVar2 + 1;
      local_34 = iVar10;
      if ((*(int **)(iVar10 + 0x30) == (int *)0x0) ||
         ((param_1 != 0 && (*(int *)(param_1 + 0xc) != 0)))) goto switchD_0004e8a2_caseD_2;
      if (bVar13) {
        local_2c[0] = *(int **)(iVar10 + 0x30);
LAB_0004ee60:
        do {
          piVar3 = local_2c[0];
          if (local_30 != (int *)0x0) {
            for (piVar11 = (int *)*local_30; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              if ((-2 < piVar11[5]) && (piVar11[4] == -1)) {
                if (piVar3[3] != *(int *)(piVar11[3] + 0xc)) {
                  iVar6 = xmlStrEqual();
                  piVar3 = local_2c[0];
                  if (iVar6 == 0) goto LAB_0004ee82;
                }
                piVar11[4] = iVar2;
              }
LAB_0004ee82:
            }
          }
          iVar6 = FUN_00047154(&local_30,0xffffffff,piVar3,piVar3,iVar2);
          if (iVar6 == 0) goto switchD_0004e8a2_caseD_6;
          local_2c[0] = (int *)*local_2c[0];
        } while (local_2c[0] != (int *)0x0);
LAB_0004ef32:
        iVar6 = *(int *)(iVar10 + 0x24);
        if (iVar6 != 0) goto LAB_0004ea1c;
        bVar13 = true;
        goto LAB_0004ea40;
      }
      if (param_5 == 0 || local_30 != (int *)0x0) {
LAB_0004efba:
        iVar6 = -1;
      }
      else {
        if (*(int *)(param_5 + 4) == 0x12) {
          return -1;
        }
        iVar6 = FUN_00047324(&local_30,param_5);
        if (iVar6 != -1) {
          local_2c[0] = *(int **)(iVar10 + 0x30);
          if (local_2c[0] != (int *)0x0) {
            goto LAB_0004ee60;
          }
          goto LAB_0004ef32;
        }
      }
      goto LAB_0004e8fa;
    case 2:
switchD_0004e8a2_caseD_2:
      iVar6 = *(int *)(iVar10 + 0x24);
      if (iVar6 != 0) {
        if (!bVar13) {
          if (param_5 == 0 || local_30 != (int *)0x0) goto LAB_0004efba;
          if (*(int *)(param_5 + 4) == 0x12) {
            return -1;
          }
          iVar6 = FUN_00047324(&local_30,param_5);
          if (iVar6 == -1) goto LAB_0004e8fa;
          iVar6 = *(int *)(iVar10 + 0x24);
        }
LAB_0004ea1c:
        piVar3 = local_30;
        if (local_30 == (int *)0x0) {
LAB_0004ed14:
          if ((param_1 == 0) || (*(code **)(param_1 + 0xc) == (code *)0x0)) {
            iVar5 = local_34;
            if (param_5 == 0) {
              iVar5 = 0;
            }
            iVar6 = FUN_00048ae8(param_4,iVar5,iVar6,local_2c,&local_30,iVar2,
                                 *(int *)(iVar10 + 4) == 2);
            if (iVar6 == -1) goto LAB_0004e8fa;
          }
          else {
            local_2c[0] = (int *)(**(code **)(param_1 + 0xc))
                                           (param_1,iVar10,*(undefined4 *)(iVar6 + 8),
                                            *(undefined4 *)(iVar6 + 0xc));
            iVar6 = FUN_00047154(&local_30,0xffffffff,*(undefined4 *)(iVar10 + 0x24),local_2c[0],
                                 0xfffffffc);
            if (iVar6 == 0) {
              if (local_30 == (int *)0x0) {
                return -1;
              }
              iVar6 = -1;
              goto LAB_0004e906;
            }
          }
          bVar13 = true;
          *(int **)(iVar10 + 0x24) = local_2c[0];
        }
        else {
          do {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0004ed14;
          } while ((piVar3[4] != -1) || (piVar3[2] != iVar6));
          bVar13 = true;
          *(int *)(iVar10 + 0x24) = piVar3[3];
        }
      }
LAB_0004ea40:
      if ((!bVar12) || (iVar6 = *(int *)(iVar10 + 8), iVar6 == 0)) {
LAB_0004ea88:
        if (*(int *)(iVar10 + 4) != 1) {
          if (param_2 != 0) {
LAB_0004ea94:
            if (*(int *)(iVar10 + 0x28) == 2) {
              xmlRemoveID(param_2,iVar10);
            }
          }
LAB_0004ea9c:
          *(undefined4 *)(iVar10 + 0x28) = 0;
          *(undefined4 *)(iVar10 + 0x2c) = 0;
          goto switchD_0004e8a2_caseD_8;
        }
      }
      else {
        if (*(int *)(param_4 + 0x50) == 0) {
          if (param_2 != 0) {
            if ((*(int *)(param_2 + 0x50) != 0) &&
               (iVar6 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6), iVar6 != 0)) {
              uVar1 = xmlStrdup(*(undefined4 *)(iVar10 + 8));
              *(undefined4 *)(iVar10 + 8) = uVar1;
            }
            goto LAB_0004edd0;
          }
          if (*(int *)(iVar10 + 4) == 1) goto LAB_0004edd8;
          goto LAB_0004ea9c;
        }
        uVar1 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar6,0xffffffff);
        *(undefined4 *)(iVar10 + 8) = uVar1;
        if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
           (iVar5 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6), iVar5 == 0)) {
          (*xmlFree)(iVar6);
          goto LAB_0004ea88;
        }
LAB_0004edd0:
        if (*(int *)(iVar10 + 4) != 1) goto LAB_0004ea94;
      }
LAB_0004edd8:
      iVar6 = *(int *)(iVar10 + 0x2c);
      *(undefined4 *)(iVar10 + 0x34) = 0;
      *(undefined4 *)(iVar10 + 0x38) = 0;
      if (iVar6 != 0) goto LAB_0004e7e0;
switchD_0004e8a2_caseD_8:
      iVar6 = *(int *)(iVar10 + 0xc);
      if (iVar6 != 0) goto LAB_0004e7e0;
      break;
    case 3:
    case 4:
      if ((((bVar12) && (param_2 != 0 && *(int *)(iVar10 + 0x28) != 0)) &&
          (*(int *)(param_2 + 0x50) != 0)) && (iVar6 = xmlDictOwns(), iVar6 != 0)) {
        if (*(int *)(param_4 + 0x50) == 0) {
          uVar1 = xmlStrdup(*(undefined4 *)(iVar10 + 0x28));
          *(undefined4 *)(iVar10 + 0x28) = uVar1;
        }
        else {
          uVar1 = xmlDictLookup(*(int *)(param_4 + 0x50),*(undefined4 *)(iVar10 + 0x28),0xffffffff);
          *(undefined4 *)(iVar10 + 0x28) = uVar1;
        }
      }
      break;
    case 5:
      iVar6 = *(int *)(param_4 + 0x2c);
      *(undefined4 *)(iVar10 + 0x28) = 0;
      *(undefined4 *)(iVar10 + 0xc) = 0;
      *(undefined4 *)(iVar10 + 0x10) = 0;
      if (((iVar6 != 0) || (*(int *)(param_4 + 0x30) != 0)) &&
         (iVar6 = xmlGetDocEntity(param_4,*(undefined4 *)(iVar10 + 8)), iVar6 != 0)) {
        uVar1 = *(undefined4 *)(iVar6 + 0x28);
        *(int *)(iVar10 + 0xc) = iVar6;
        *(int *)(iVar10 + 0x10) = iVar6;
        *(undefined4 *)(iVar10 + 0x28) = uVar1;
      }
      break;
    default:
      goto switchD_0004e8a2_caseD_6;
    case 7:
      if (bVar12) {
        iVar6 = *(int *)(iVar10 + 8);
        if (iVar6 != 0) {
          if (*(int *)(param_4 + 0x50) == 0) {
            if ((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) goto switchD_0004e8a2_caseD_8;
            iVar6 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6);
            if (iVar6 != 0) {
              uVar1 = xmlStrdup(*(undefined4 *)(iVar10 + 8));
              *(undefined4 *)(iVar10 + 8) = uVar1;
            }
          }
          else {
            uVar1 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar6,0xffffffff);
            *(undefined4 *)(iVar10 + 8) = uVar1;
            if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
               (iVar5 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6), iVar5 == 0)) {
              (*xmlFree)(iVar6);
            }
          }
        }
        if (((*(int *)(iVar10 + 0x28) != 0 && param_2 != 0) && (*(int *)(param_2 + 0x50) != 0)) &&
           (iVar6 = xmlDictOwns(), iVar6 != 0)) {
          if (*(int *)(param_4 + 0x50) == 0) {
            uVar1 = xmlStrdup(*(undefined4 *)(iVar10 + 0x28));
            *(undefined4 *)(iVar10 + 0x28) = uVar1;
          }
          else {
            uVar1 = xmlDictLookup(*(int *)(param_4 + 0x50),*(undefined4 *)(iVar10 + 0x28),0xffffffff
                                 );
            *(undefined4 *)(iVar10 + 0x28) = uVar1;
          }
        }
      }
    case 8:
      goto switchD_0004e8a2_caseD_8;
    case 0x13:
    case 0x14:
      goto switchD_0004e8a2_caseD_13;
    }
LAB_0004e946:
    if (param_3 != iVar10) {
      do {
        iVar5 = *(int *)(iVar10 + 4);
        iVar6 = iVar5;
        if (iVar5 != 1) {
          iVar6 = iVar5 + -0x13;
        }
        if (iVar6 == 0 || (iVar5 == 1 || iVar5 == 0x14)) {
          if ((local_30 != (int *)0x0) && (piVar3 = (int *)*local_30, piVar3 != (int *)0x0)) {
            piVar11 = (int *)local_30[1];
            if (piVar11 != (int *)0x0) {
              iVar6 = piVar11[5];
              while (iVar2 <= iVar6) {
                piVar4 = (int *)piVar11[1];
                local_30[1] = (int)piVar4;
                if (piVar4 == (int *)0x0) {
                  *local_30 = 0;
                  *piVar11 = local_30[2];
                  local_30[2] = (int)piVar11;
                  goto LAB_0004e954;
                }
                iVar6 = local_30[2];
                *piVar4 = 0;
                *piVar11 = iVar6;
                local_30[2] = (int)piVar11;
                piVar11 = piVar4;
                iVar6 = piVar4[5];
              }
            }
            do {
              if (iVar2 <= piVar3[4]) {
                piVar3[4] = -1;
              }
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
LAB_0004e954:
          iVar2 = iVar2 + -1;
        }
        iVar6 = *(int *)(iVar10 + 0x18);
        if ((iVar6 != 0) ||
           ((iVar10 = *(int *)(iVar10 + 0x14), iVar5 == 2 &&
            (iVar6 = *(int *)(iVar10 + 0xc), iVar6 != 0)))) goto LAB_0004e7e0;
        if (param_3 == iVar10) break;
      } while( true );
    }
    iVar6 = 0;
    goto LAB_0004e8fa;
  }
  if (uVar8 != 2) {
    *(int *)(param_3 + 0x20) = param_4;
    if (param_2 == 0) {
      if (uVar8 == 5) {
LAB_0004e820:
        bVar12 = true;
LAB_0004e822:
        iVar6 = *(int *)(param_4 + 0x2c);
        *(undefined4 *)(param_3 + 0x28) = 0;
        *(undefined4 *)(param_3 + 0xc) = 0;
        *(undefined4 *)(param_3 + 0x10) = 0;
        if (((iVar6 != 0) || (*(int *)(param_4 + 0x30) != 0)) &&
           (iVar6 = xmlGetDocEntity(param_4,*(undefined4 *)(param_3 + 8)), iVar6 != 0)) {
          uVar1 = *(undefined4 *)(iVar6 + 0x28);
          *(int *)(param_3 + 0xc) = iVar6;
          *(int *)(param_3 + 0x10) = iVar6;
          *(undefined4 *)(param_3 + 0x28) = uVar1;
        }
        if (!bVar12) {
          return 0;
        }
        iVar6 = *(int *)(param_3 + 8);
        if (iVar6 == 0) {
          return 0;
        }
        if (*(int *)(param_4 + 0x50) != 0) {
          uVar1 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar6,0xffffffff);
          *(undefined4 *)(param_3 + 8) = uVar1;
          if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
             (iVar2 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6), iVar2 == 0)) {
            (*xmlFree)(iVar6);
            return 0;
          }
          return 0;
        }
        if (param_2 == 0) {
          return 0;
        }
        if (*(int *)(param_2 + 0x50) == 0) {
          return 0;
        }
        iVar6 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6);
        if (iVar6 == 0) {
          return 0;
        }
        uVar1 = xmlStrdup(*(undefined4 *)(param_3 + 8));
        *(undefined4 *)(param_3 + 8) = uVar1;
        return 0;
      }
      if (uVar8 != 7) {
        return 0;
      }
    }
    else {
      iVar6 = *(int *)(param_2 + 0x50);
      if (iVar6 == *(int *)(param_4 + 0x50)) {
        if (uVar8 != 5) {
          return 0;
        }
        bVar12 = false;
        goto LAB_0004e822;
      }
      if (uVar8 == 5) goto LAB_0004e820;
      if (uVar8 < 6) {
        if (1 < uVar8 - 3) {
          return 0;
        }
        if (*(int *)(param_3 + 0x28) == 0) {
          return 0;
        }
        goto LAB_0004e71a;
      }
      if (uVar8 != 7) {
        return 0;
      }
    }
    iVar6 = *(int *)(param_3 + 8);
    if (iVar6 != 0) {
      if (*(int *)(param_4 + 0x50) == 0) {
        if (param_2 == 0) {
          return 0;
        }
        if (*(int *)(param_2 + 0x50) == 0) {
          return 0;
        }
        iVar6 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6);
        if (iVar6 != 0) {
          uVar1 = xmlStrdup(*(undefined4 *)(param_3 + 8));
          *(undefined4 *)(param_3 + 8) = uVar1;
        }
      }
      else {
        uVar1 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar6,0xffffffff);
        *(undefined4 *)(param_3 + 8) = uVar1;
        if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
           (iVar2 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6), iVar2 == 0)) {
          (*xmlFree)(iVar6);
        }
      }
    }
    if (param_2 == 0 || *(int *)(param_3 + 0x28) == 0) {
      return 0;
    }
    iVar6 = *(int *)(param_2 + 0x50);
LAB_0004e71a:
    if ((iVar6 == 0) || (iVar6 = xmlDictOwns(), iVar6 == 0)) {
      return 0;
    }
    if (*(int *)(param_4 + 0x50) == 0) {
      uVar1 = xmlStrdup(*(undefined4 *)(param_3 + 0x28));
      *(undefined4 *)(param_3 + 0x28) = uVar1;
    }
    else {
      uVar1 = xmlDictLookup(*(int *)(param_4 + 0x50),*(undefined4 *)(param_3 + 0x28),0xffffffff);
      *(undefined4 *)(param_3 + 0x28) = uVar1;
    }
    return 0;
  }
  iVar6 = *(int *)(param_3 + 0x24);
  *(int *)(param_3 + 0x20) = param_4;
  if (iVar6 == 0) goto LAB_0004ebaa;
  pcVar7 = *(char **)(iVar6 + 0xc);
  if ((((pcVar7 == (char *)0x0) || (*pcVar7 != 'x')) || (pcVar7[1] != 'm')) ||
     ((pcVar7[2] != 'l' || (pcVar7[3] != '\0')))) {
    if (param_5 == 0) {
      piVar3 = (int *)FUN_00048954(param_4,*(undefined4 *)(iVar6 + 8));
    }
    else {
      iVar6 = *(int *)(iVar6 + 8);
      if (iVar6 == 0) {
        return -1;
      }
      if (*(int *)(param_5 + 4) == 0x12) {
        return -1;
      }
      iVar2 = xmlStrEqual(iVar6,"http://www.w3.org/XML/1998/namespace");
      if (iVar2 == 0) {
        local_40 = 0;
        iVar2 = param_5;
        iVar10 = local_40;
        do {
          iVar9 = *(int *)(iVar2 + 4);
          iVar5 = iVar10;
          if (iVar9 == 1) {
            piVar3 = *(int **)(iVar2 + 0x30);
            if (piVar3 != (int *)0x0) {
              do {
                iVar5 = piVar3[3];
                if (iVar5 != 0) {
                  if (iVar10 == 0) {
LAB_0004eed4:
                    if ((iVar6 == piVar3[2]) || (iVar5 = xmlStrEqual(iVar6), iVar5 != 0)) {
                      if (local_40 == 0) goto LAB_0004eba8;
                      iVar5 = FUN_00047238(param_5,iVar10,piVar3[3]);
                      if (iVar5 < 0) {
                        return -1;
                      }
                      if (iVar5 != 0) goto LAB_0004eba8;
                    }
                  }
                  else {
                    piVar11 = *(int **)(iVar10 + 0x30);
                    while ((piVar11[3] != iVar5 &&
                           ((iVar5 == 0 || piVar11[3] == 0 || (iVar5 = xmlStrEqual(), iVar5 == 0))))
                          ) {
                      piVar11 = (int *)*piVar11;
                      if (piVar11 == (int *)0x0) goto LAB_0004eed4;
                      iVar5 = piVar3[3];
                    }
                  }
                }
                piVar3 = (int *)*piVar3;
              } while (piVar3 != (int *)0x0);
              iVar5 = iVar2;
              local_40 = iVar10;
            }
          }
          else if (iVar9 == 0x11 || iVar9 == 6) goto LAB_0004ef86;
          iVar2 = *(int *)(iVar2 + 0x14);
          if ((iVar2 == 0) || (iVar10 = iVar5, iVar2 == *(int *)(iVar2 + 0x20))) goto LAB_0004ef86;
        } while( true );
      }
      piVar3 = (int *)FUN_000472a4(param_4);
    }
  }
  else {
    piVar3 = (int *)FUN_000472a4(param_4);
  }
joined_r0x0004efaa:
  if (piVar3 == (int *)0x0) {
    return -1;
  }
LAB_0004eba8:
  *(int **)(param_3 + 0x24) = piVar3;
LAB_0004ebaa:
  iVar6 = *(int *)(param_3 + 8);
  if (iVar6 != 0) {
    if (*(int *)(param_4 + 0x50) == 0) {
      if (((param_2 != 0) && (*(int *)(param_2 + 0x50) != 0)) &&
         (iVar6 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6), iVar6 != 0)) {
        uVar1 = xmlStrdup(*(undefined4 *)(param_3 + 8));
        *(undefined4 *)(param_3 + 8) = uVar1;
      }
    }
    else {
      uVar1 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar6,0xffffffff);
      *(undefined4 *)(param_3 + 8) = uVar1;
      if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
         (iVar2 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar6), iVar2 == 0)) {
        (*xmlFree)(iVar6);
      }
    }
  }
  iVar6 = *(int *)(param_3 + 0xc);
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  if (iVar6 == 0) {
    return 0;
  }
  uVar8 = *(uint *)(iVar6 + 4);
  if (uVar8 == 0x12) {
switchD_0004e8a2_caseD_13:
    return -1;
  }
  do {
    *(int *)(iVar6 + 0x20) = param_4;
    if (uVar8 < 5) {
      if (((2 < uVar8) && (param_2 != 0 && *(int *)(iVar6 + 0x28) != 0)) &&
         ((*(int *)(param_2 + 0x50) != 0 && (iVar2 = xmlDictOwns(), iVar2 != 0)))) {
        if (*(int *)(param_4 + 0x50) == 0) {
          uVar1 = xmlStrdup(*(undefined4 *)(iVar6 + 0x28));
          *(undefined4 *)(iVar6 + 0x28) = uVar1;
        }
        else {
          uVar1 = xmlDictLookup(*(int *)(param_4 + 0x50),*(undefined4 *)(iVar6 + 0x28),0xffffffff);
          *(undefined4 *)(iVar6 + 0x28) = uVar1;
        }
      }
LAB_0004ebfa:
      iVar2 = *(int *)(iVar6 + 0xc);
      if (iVar2 == 0) {
LAB_0004ec38:
        while( true ) {
          if (param_3 == iVar6) {
            return 0;
          }
          iVar2 = *(int *)(iVar6 + 0x18);
          if (iVar2 != 0) break;
          iVar6 = *(int *)(iVar6 + 0x14);
        }
      }
    }
    else {
      if (uVar8 != 5) goto LAB_0004ebfa;
      iVar2 = *(int *)(param_4 + 0x2c);
      *(undefined4 *)(iVar6 + 0x28) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0;
      *(undefined4 *)(iVar6 + 0x10) = 0;
      if ((iVar2 == 0) && (*(int *)(param_4 + 0x30) == 0)) goto LAB_0004ec38;
      iVar2 = xmlGetDocEntity(param_4,*(undefined4 *)(iVar6 + 8));
      if (iVar2 == 0) goto LAB_0004ebfa;
      uVar1 = *(undefined4 *)(iVar2 + 0x28);
      *(int *)(iVar6 + 0xc) = iVar2;
      *(int *)(iVar6 + 0x10) = iVar2;
      *(undefined4 *)(iVar6 + 0x28) = uVar1;
    }
    uVar8 = *(uint *)(iVar2 + 4);
    iVar6 = iVar2;
  } while( true );
LAB_0004ef86:
  if (*(int *)(param_5 + 4) != 1) {
    return -1;
  }
  piVar3 = (int *)FUN_000489a4(param_4,param_5,*(undefined4 *)(*(int *)(param_3 + 0x24) + 8),
                               *(undefined4 *)(*(int *)(param_3 + 0x24) + 0xc),1);
  goto joined_r0x0004efaa;
switchD_0004e8a2_caseD_6:
  iVar6 = -1;
LAB_0004e8fa:
  if (local_30 == (int *)0x0) {
    return iVar6;
  }
  if (param_1 != 0) {
LAB_0004e906:
    if (*(int **)(param_1 + 8) == local_30) {
      iVar2 = *local_30;
      if (iVar2 == 0) {
        return iVar6;
      }
      if (local_30[2] != 0) {
        *(int *)local_30[1] = local_30[2];
      }
      local_30[2] = iVar2;
      *local_30 = 0;
      return iVar6;
    }
  }
  FUN_00047068();
  return iVar6;
}
