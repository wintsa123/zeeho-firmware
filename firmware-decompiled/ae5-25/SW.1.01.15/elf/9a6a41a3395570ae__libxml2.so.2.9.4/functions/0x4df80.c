// 功能：实现 xmlDOMWrapCloneNode：复制、移动或整理数据；调用 __xmlSimpleError、xmlStrdup、xmlDictOwns、xmlDictLookup、xmlStrEqual，使用字符串 "xmlDOMWrapCloneNode(): allocating a node"，并访问全局量 LAB_0004e5d8，按多分支选择处理路径。
// 名称：xmlDOMWrapCloneNode
// 地址：0x4df80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlDOMWrapCloneNode(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5,int param_6,
                   int param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *local_58;
  undefined4 *local_54;
  int local_44;
  int *local_40;
  int *local_3c [6];

  local_40 = (int *)0x0;
  if (param_3 == 0 || (param_4 == (undefined4 *)0x0 || param_5 == 0)) {
switchD_0004e114_caseD_13:
    return 0xffffffff;
  }
  if (*(int *)(param_3 + 4) != 1) {
    return 1;
  }
  iVar6 = *(int *)(param_3 + 0x20);
  if (iVar6 == 0) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
  }
  else if (param_2 == 0) {
    param_2 = iVar6;
  }
  else if (iVar6 != param_2) {
    return 0xffffffff;
  }
  iVar8 = *(int *)(param_5 + 0x50);
  if (param_1 != 0) {
    local_40 = *(int **)(param_1 + 8);
  }
  *param_4 = 0;
  if (iVar6 == param_2) {
    iVar13 = -1;
    puVar16 = (undefined4 *)0x0;
    local_58 = (undefined4 *)0x0;
    local_54 = (undefined4 *)0x0;
    bVar1 = false;
    local_44 = 0;
    uVar14 = 1;
    iVar6 = param_3;
    do {
      switch(uVar14) {
      case 1:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 0xb:
        puVar2 = (undefined4 *)(*xmlMalloc)(0x3c);
        if (puVar2 == (undefined4 *)0x0) {
          pcVar7 = "xmlDOMWrapCloneNode(): allocating a node";
LAB_0004e5d8:
          uVar14 = 0xffffffff;
          __xmlSimpleError(2,2,0,0,pcVar7);
          goto LAB_0004e044;
        }
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *puVar2 = 0;
        puVar2[1] = uVar14;
        puVar2[2] = uVar11;
        puVar2[3] = uVar17;
        puVar2[4] = 0;
        puVar2[5] = uVar14;
        puVar2[6] = uVar11;
        puVar2[7] = uVar17;
        puVar2[8] = 0;
        puVar2[9] = uVar14;
        puVar2[10] = uVar11;
        puVar2[0xb] = uVar17;
        puVar2[0xb] = 0;
        puVar2[0xc] = uVar14;
        puVar2[0xd] = uVar11;
        puVar2[0xe] = uVar17;
        if (local_54 == (undefined4 *)0x0) {
LAB_0004e40c:
          local_54 = puVar2;
        }
        else {
          puVar2[5] = local_58;
          if (puVar16 == (undefined4 *)0x0) {
            local_58[3] = puVar2;
          }
          else {
LAB_0004e0b0:
            puVar16[6] = puVar2;
            puVar2[7] = puVar16;
          }
        }
        break;
      case 2:
        puVar2 = (undefined4 *)(*xmlMalloc)(0x30);
        if (puVar2 == (undefined4 *)0x0) {
          pcVar7 = "xmlDOMWrapCloneNode(): allocating an attr-node";
          goto LAB_0004e5d8;
        }
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *puVar2 = 0;
        puVar2[1] = uVar14;
        puVar2[2] = uVar11;
        puVar2[3] = uVar17;
        puVar2[4] = 0;
        puVar2[5] = uVar14;
        puVar2[6] = uVar11;
        puVar2[7] = uVar17;
        puVar2[8] = 0;
        puVar2[9] = uVar14;
        puVar2[10] = uVar11;
        puVar2[0xb] = uVar17;
        if (local_54 == (undefined4 *)0x0) goto LAB_0004e40c;
        puVar2[5] = local_58;
        if (puVar16 != (undefined4 *)0x0) goto LAB_0004e0b0;
        local_58[0xb] = puVar2;
        break;
      default:
        goto switchD_0004e022_caseD_9;
      }
      puVar2[1] = *(undefined4 *)(iVar6 + 4);
      puVar2[8] = param_5;
      pcVar7 = *(char **)(iVar6 + 8);
      if (((pcVar7 == "text") || (pcVar7 == "textnoenc")) || (pcVar7 == "comment")) {
        puVar2[2] = pcVar7;
      }
      else if (pcVar7 != (char *)0x0) {
        if (iVar8 == 0) {
          uVar14 = xmlStrdup(pcVar7);
          puVar2[2] = uVar14;
        }
        else {
          iVar3 = xmlDictOwns();
          if (iVar3 == 0) {
            uVar14 = xmlDictLookup(iVar8,*(undefined4 *)(iVar6 + 8),0xffffffff);
            puVar2[2] = uVar14;
          }
          else {
            puVar2[2] = *(undefined4 *)(iVar6 + 8);
          }
        }
      }
      switch(*(undefined4 *)(iVar6 + 4)) {
      case 1:
        iVar13 = iVar13 + 1;
        local_44 = iVar6;
        if (*(int **)(iVar6 + 0x30) == (int *)0x0) goto switchD_0004e114_caseD_2;
        if ((bVar1) || (param_6 == 0 || param_1 != 0)) {
          local_3c[0] = *(int **)(iVar6 + 0x30);
LAB_0004e356:
          uVar14 = 0;
          uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar16 = puVar2 + 0xc;
          do {
            puVar4 = (undefined4 *)(*xmlMalloc)(0x18);
            if (puVar4 == (undefined4 *)0x0) {
              __xmlSimpleError(2,2,0,0,"xmlDOMWrapCloneNode(): allocating namespace");
              return 0xffffffff;
            }
            *puVar4 = uVar14;
            puVar4[1] = uVar11;
            puVar4[2] = uVar17;
            puVar4[3] = uVar18;
            puVar4[4] = uVar14;
            puVar4[5] = uVar11;
            puVar4[1] = 0x12;
            if (local_3c[0][2] != 0) {
              uVar5 = xmlStrdup();
              puVar4[2] = uVar5;
            }
            if (local_3c[0][3] != 0) {
              uVar5 = xmlStrdup();
              puVar4[3] = uVar5;
            }
            *puVar16 = puVar4;
            if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
              piVar15 = local_3c[0];
              if ((local_40 != (int *)0x0) && (piVar10 = (int *)*local_40, piVar10 != (int *)0x0)) {
                do {
                  if ((-2 < piVar10[5]) && (piVar10[4] == -1)) {
                    if (piVar15[3] != *(int *)(piVar10[3] + 0xc)) {
                      iVar3 = xmlStrEqual();
                      piVar15 = local_3c[0];
                      if (iVar3 == 0) goto LAB_0004e450;
                    }
                    piVar10[4] = iVar13;
                  }
LAB_0004e450:
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
              iVar3 = FUN_00047154(&local_40,0xffffffff,piVar15,puVar4,iVar13);
              if (iVar3 == 0) goto switchD_0004e022_caseD_9;
            }
            local_3c[0] = (int *)*local_3c[0];
            puVar16 = puVar4;
          } while (local_3c[0] != (int *)0x0);
LAB_0004e5a6:
          iVar3 = *(int *)(iVar6 + 0x24);
          if (iVar3 != 0) goto LAB_0004e480;
          bVar1 = true;
          goto LAB_0004e2ce;
        }
        if (local_40 == (int *)0x0) {
          if (*(int *)(param_6 + 4) != 0x12) {
            iVar3 = FUN_00047324(&local_40);
            if (iVar3 != -1) {
              local_3c[0] = *(int **)(iVar6 + 0x30);
              if (local_3c[0] != (int *)0x0) goto LAB_0004e356;
              goto LAB_0004e5a6;
            }
LAB_0004e5fc:
            if (local_40 != (int *)0x0) goto LAB_0004e5f6;
          }
LAB_0004e602:
          uVar14 = 0xffffffff;
          goto LAB_0004e054;
        }
LAB_0004e5f6:
        uVar14 = 0xffffffff;
        goto LAB_0004e050;
      case 2:
switchD_0004e114_caseD_2:
        iVar3 = *(int *)(iVar6 + 0x24);
        if (iVar3 != 0) {
          if ((bVar1 || param_1 != 0) || (param_6 == 0)) {
LAB_0004e480:
            piVar15 = local_40;
            if (local_40 != (int *)0x0) {
              do {
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) goto LAB_0004e49e;
LAB_0004e488:
              } while ((piVar15[4] != -1) || (piVar15[2] != iVar3));
              bVar1 = true;
              puVar2[9] = piVar15[3];
              goto LAB_0004e2ce;
            }
LAB_0004e49e:
            if ((param_1 == 0) || (*(code **)(param_1 + 0xc) == (code *)0x0)) {
              iVar9 = 0;
              if (param_6 != 0) {
                iVar9 = local_44;
              }
              goto LAB_0004e2a4;
            }
            local_3c[0] = (int *)(**(code **)(param_1 + 0xc))
                                           (param_1,iVar6,*(undefined4 *)(iVar3 + 8),
                                            *(undefined4 *)(iVar3 + 0xc));
            iVar3 = FUN_00047154(&local_40,0xffffffff,*(undefined4 *)(iVar6 + 0x24),local_3c[0],
                                 0xfffffffc);
            if (iVar3 == 0) {
              if (local_40 == (int *)0x0) goto LAB_0004e602;
              uVar14 = 0xffffffff;
              goto LAB_0004e048;
            }
          }
          else {
            if (local_40 != (int *)0x0) goto LAB_0004e5f6;
            if (*(int *)(param_6 + 4) == 0x12) goto LAB_0004e602;
            iVar3 = FUN_00047324(&local_40,param_6);
            if (iVar3 == -1) goto LAB_0004e5fc;
            if ((local_40 != (int *)0x0) && (piVar15 = (int *)*local_40, piVar15 != (int *)0x0)) {
              iVar3 = *(int *)(iVar6 + 0x24);
              goto LAB_0004e488;
            }
            iVar3 = *(int *)(iVar6 + 0x24);
            iVar9 = local_44;
LAB_0004e2a4:
            iVar3 = FUN_00048ae8(param_5,iVar9,iVar3,local_3c,&local_40,iVar13,
                                 *(int *)(iVar6 + 4) == 2);
            if (iVar3 == -1) {
              uVar14 = 0xffffffff;
              goto LAB_0004e044;
            }
          }
          bVar1 = true;
          puVar2[9] = local_3c[0];
        }
LAB_0004e2ce:
        if ((((puVar2[1] == 2) && (puVar2[5] != 0)) &&
            (iVar3 = xmlIsID(param_5,puVar2[5],puVar2), iVar3 != 0)) &&
           (iVar3 = xmlNodeListGetString
                              (*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0xc),1),
           iVar3 != 0)) {
          iVar9 = xmlAddID(0,param_5,iVar3,iVar6);
          if (iVar9 == 0) {
            uVar14 = 0xffffffff;
            (*xmlFree)(iVar3);
            goto LAB_0004e044;
          }
          (*xmlFree)(iVar3);
        }
        if ((*(int *)(iVar6 + 4) != 1) || (iVar3 = *(int *)(iVar6 + 0x2c), iVar3 == 0)) {
LAB_0004e2de:
          iVar3 = *(int *)(iVar6 + 0xc);
          if ((iVar3 != 0) && ((param_7 != 0 || (*(int *)(iVar6 + 4) == 2)))) goto LAB_0004e2f2;
switchD_0004e114_caseD_6:
          if (param_3 != iVar6) {
            puVar16 = puVar2;
            do {
              iVar9 = *(int *)(iVar6 + 4);
              iVar3 = iVar9;
              if (iVar9 != 1) {
                iVar3 = iVar9 + -0x13;
              }
              if (iVar3 == 0 || (iVar9 == 1 || iVar9 == 0x14)) {
                if ((local_40 != (int *)0x0) && (piVar15 = (int *)*local_40, piVar15 != (int *)0x0))
                {
                  piVar10 = (int *)local_40[1];
                  if (piVar10 != (int *)0x0) {
                    iVar3 = piVar10[5];
                    while (iVar13 <= iVar3) {
                      piVar12 = (int *)piVar10[1];
                      local_40[1] = (int)piVar12;
                      if (piVar12 == (int *)0x0) {
                        *local_40 = 0;
                        *piVar10 = local_40[2];
                        local_40[2] = (int)piVar10;
                        goto LAB_0004e198;
                      }
                      iVar3 = local_40[2];
                      *piVar12 = 0;
                      *piVar10 = iVar3;
                      local_40[2] = (int)piVar10;
                      piVar10 = piVar12;
                      iVar3 = piVar12[5];
                    }
                  }
                  do {
                    if (iVar13 <= piVar15[4]) {
                      piVar15[4] = -1;
                    }
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != (int *)0x0);
                }
LAB_0004e198:
                iVar13 = iVar13 + -1;
              }
              iVar3 = *(int *)(iVar6 + 0x18);
              if (iVar3 != 0) goto LAB_0004e2f6;
              if (iVar9 == 2) goto LAB_0004e438;
              puVar2 = (undefined4 *)puVar16[5];
              if (puVar2 != (undefined4 *)0x0) {
                local_58 = (undefined4 *)puVar2[5];
                puVar2[4] = puVar16;
              }
              iVar6 = *(int *)(iVar6 + 0x14);
              if (param_3 == iVar6) break;
              puVar16 = puVar2;
            } while( true );
          }
          uVar14 = 0;
          goto LAB_0004e044;
        }
LAB_0004e2f2:
        puVar16 = (undefined4 *)0x0;
        local_58 = puVar2;
LAB_0004e2f6:
        if (*(int *)(iVar3 + 0x20) != param_2) goto switchD_0004e022_caseD_9;
        uVar14 = *(undefined4 *)(iVar3 + 4);
        iVar6 = iVar3;
        break;
      case 3:
      case 4:
      case 7:
      case 8:
        if (*(int *)(iVar6 + 0x28) == 0) goto switchD_0004e114_caseD_6;
        if (iVar8 == 0) {
          uVar14 = xmlStrdup(*(int *)(iVar6 + 0x28));
          puVar2[10] = uVar14;
          goto switchD_0004e114_caseD_6;
        }
        iVar3 = xmlDictOwns(iVar8);
        if (iVar3 == 0) {
          uVar14 = xmlDictLookup(iVar8,*(undefined4 *)(iVar6 + 0x28),0xffffffff);
          puVar2[10] = uVar14;
          goto switchD_0004e114_caseD_6;
        }
        puVar2[10] = *(undefined4 *)(iVar6 + 0x28);
        goto switchD_0004e114_caseD_6;
      case 5:
        if (param_5 == param_2) {
          uVar14 = *(undefined4 *)(iVar6 + 0xc);
          uVar11 = *(undefined4 *)(iVar6 + 0x10);
          puVar2[10] = *(undefined4 *)(iVar6 + 0x28);
          puVar2[3] = uVar14;
          puVar2[4] = uVar11;
          goto switchD_0004e114_caseD_6;
        }
        if ((*(int *)(param_5 + 0x2c) == 0) && (*(int *)(param_5 + 0x30) == 0))
        goto switchD_0004e114_caseD_6;
        iVar3 = xmlGetDocEntity(param_5,*(undefined4 *)(iVar6 + 8));
        if (iVar3 == 0) goto switchD_0004e114_caseD_6;
        uVar14 = *(undefined4 *)(iVar3 + 0x28);
        puVar2[3] = iVar3;
        puVar2[4] = iVar3;
        puVar2[10] = uVar14;
        goto switchD_0004e114_caseD_6;
      case 6:
        goto switchD_0004e114_caseD_6;
      default:
        goto switchD_0004e022_caseD_9;
      case 0x13:
      case 0x14:
        goto switchD_0004e114_caseD_13;
      }
    } while( true );
  }
  local_54 = (undefined4 *)0x0;
switchD_0004e022_caseD_9:
  uVar14 = 0xffffffff;
LAB_0004e044:
  if (local_40 != (int *)0x0) {
    if (param_1 != 0) {
LAB_0004e048:
      if (*(int **)(param_1 + 8) == local_40) {
        iVar6 = *local_40;
        if (iVar6 != 0) {
          if (local_40[2] != 0) {
            *(int *)local_40[1] = local_40[2];
          }
          local_40[2] = iVar6;
          *local_40 = 0;
        }
        goto LAB_0004e054;
      }
    }
LAB_0004e050:
    FUN_00047068();
  }
LAB_0004e054:
  *param_4 = local_54;
  return uVar14;
LAB_0004e438:
  puVar2 = (undefined4 *)puVar16[5];
  iVar6 = *(int *)(iVar6 + 0x14);
  local_58 = (undefined4 *)puVar2[5];
  goto LAB_0004e2de;
}
