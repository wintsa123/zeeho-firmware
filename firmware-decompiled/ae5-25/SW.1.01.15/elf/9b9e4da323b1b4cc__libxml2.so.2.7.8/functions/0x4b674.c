// 功能：实现 xmlBuildURI：处理相关业务逻辑；调用 xmlCreateURI、FUN_0004aeac、strlen、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlBuildURI: out of memory "，并访问全局量 LAB_0004b982，根据条件分支处理。
// 名称：xmlBuildURI
// 地址：0x4b674
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlBuildURI(char *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  size_t sVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;

  if (param_1 == (char *)0x0) goto LAB_0004b982;
  if (*param_1 == '\0') {
    piVar5 = (int *)0x0;
    if (param_2 != 0) {
LAB_0004b690:
      piVar2 = (int *)xmlCreateURI();
      if (piVar2 != (int *)0x0) {
        iVar3 = FUN_0004aeac(piVar2,param_2);
        if (iVar3 == 0) {
          if (piVar5 != (int *)0x0) {
            piVar10 = (int *)xmlCreateURI();
            if (piVar10 == (int *)0x0) goto LAB_0004b974;
            if (*piVar5 == 0) {
              if (((piVar5[6] == 0) && (piVar5[2] == 0)) && (piVar5[3] == 0)) {
                if (*piVar2 != 0) {
                  iVar3 = (*xmlMemStrdup)();
                  *piVar10 = iVar3;
                }
                if (piVar2[2] == 0) {
                  if (piVar2[3] != 0) {
                    iVar3 = (*xmlMemStrdup)();
                    piVar10[3] = iVar3;
                    if (piVar2[4] != 0) {
                      iVar3 = (*xmlMemStrdup)();
                      piVar10[4] = iVar3;
                    }
                    piVar10[5] = piVar2[5];
                  }
                }
                else {
                  iVar3 = (*xmlMemStrdup)();
                  piVar10[2] = iVar3;
                }
                if (piVar2[6] != 0) {
                  iVar3 = (*xmlMemStrdup)();
                  piVar10[6] = iVar3;
                }
                if (piVar5[10] == 0) {
                  if (piVar5[7] == 0) {
                    if (piVar2[10] != 0) goto LAB_0004b774;
                    if (piVar2[7] != 0) goto LAB_0004b7ba;
                  }
                  else {
LAB_0004b7ba:
                    iVar3 = (*xmlMemStrdup)();
                    piVar10[7] = iVar3;
                  }
                }
                else {
LAB_0004b774:
                  iVar3 = (*xmlMemStrdup)();
                  piVar10[10] = iVar3;
                }
                if (piVar5[8] != 0) {
                  iVar3 = (*xmlMemStrdup)();
                  piVar10[8] = iVar3;
                }
              }
              else {
                if (*piVar2 != 0) {
                  iVar3 = (*xmlMemStrdup)();
                  *piVar10 = iVar3;
                }
                if (piVar5[10] == 0) {
                  if (piVar5[7] != 0) {
                    iVar3 = (*xmlMemStrdup)();
                    piVar10[7] = iVar3;
                  }
                }
                else {
                  iVar3 = (*xmlMemStrdup)();
                  piVar10[10] = iVar3;
                }
                if (piVar5[8] != 0) {
                  iVar3 = (*xmlMemStrdup)();
                  piVar10[8] = iVar3;
                }
                if (piVar5[2] == 0) {
                  if (piVar5[3] != 0) {
                    iVar3 = (*xmlMemStrdup)();
                    piVar10[3] = iVar3;
                    if (piVar5[4] != 0) {
                      iVar3 = (*xmlMemStrdup)();
                      piVar10[4] = iVar3;
                    }
                    piVar10[5] = piVar5[5];
                    goto LAB_0004b886;
                  }
                  if (piVar2[2] == 0) {
                    if (piVar2[3] != 0) {
                      iVar3 = (*xmlMemStrdup)();
                      piVar10[3] = iVar3;
                      if (piVar2[4] != 0) {
                        iVar3 = (*xmlMemStrdup)();
                        piVar10[4] = iVar3;
                      }
                      piVar10[5] = piVar2[5];
                    }
                  }
                  else {
                    iVar3 = (*xmlMemStrdup)();
                    piVar10[2] = iVar3;
                  }
                  pcVar6 = (char *)piVar5[6];
                  if (pcVar6 == (char *)0x0) {
                    iVar3 = 2;
LAB_0004b838:
                    if ((char *)piVar2[6] != (char *)0x0) {
                      sVar7 = strlen((char *)piVar2[6]);
                      iVar3 = iVar3 + sVar7;
                    }
                    puVar8 = (undefined1 *)(*xmlMallocAtomic)(iVar3);
                    piVar10[6] = (int)puVar8;
                    if (puVar8 == (undefined1 *)0x0) {
                      puVar9 = (undefined4 *)__xmlGenericError();
                      pcVar12 = (code *)*puVar9;
                      puVar9 = (undefined4 *)__xmlGenericErrorContext();
                      (*pcVar12)(*puVar9,"xmlBuildURI: out of memory\n");
                      piVar4 = (int *)0x0;
                      goto LAB_0004b6e8;
                    }
                    *puVar8 = 0;
                    iVar3 = 0;
                    if (piVar2[6] != 0) {
                      iVar13 = 0;
                      iVar3 = 0;
                      while( true ) {
                        iVar11 = piVar2[6];
                        pcVar6 = (char *)(iVar11 + iVar13);
                        if (*(char *)(iVar11 + iVar13) == '\0') break;
                        do {
                          cVar1 = *pcVar6;
                          if (cVar1 == '\0') goto LAB_0004b8f0;
                          iVar13 = (int)(pcVar6 + 1) - iVar11;
                          pcVar6 = pcVar6 + 1;
                        } while (cVar1 != '/');
                        iVar11 = iVar3;
                        while( true ) {
                          if (iVar13 <= iVar11) break;
                          *(undefined1 *)(piVar10[6] + iVar11) = *(undefined1 *)(piVar2[6] + iVar11)
                          ;
                          iVar11 = iVar11 + 1;
                        }
                        if (iVar3 < iVar13) {
                          iVar3 = iVar13;
                        }
                      }
                    }
LAB_0004b8f0:
                    *(undefined1 *)(piVar10[6] + iVar3) = 0;
                    if (((char *)piVar5[6] != (char *)0x0) && (*(char *)piVar5[6] != '\0')) {
                      iVar13 = 0;
                      iVar11 = iVar3;
                      if ((iVar3 == 0) && (piVar2[3] != 0)) {
                        iVar11 = 1;
                        *(undefined1 *)piVar10[6] = 0x2f;
                      }
                      while( true ) {
                        iVar3 = iVar11 + iVar13;
                        pcVar6 = (char *)(piVar5[6] + iVar13);
                        if (*pcVar6 == '\0') break;
                        iVar13 = iVar13 + 1;
                        *(char *)(piVar10[6] + iVar3) = *pcVar6;
                      }
                    }
                    *(undefined1 *)(piVar10[6] + iVar3) = 0;
                    xmlNormalizeURIPath(piVar10[6]);
                    goto LAB_0004b78c;
                  }
                  if (*pcVar6 != '/') {
                    sVar7 = strlen(pcVar6);
                    iVar3 = sVar7 + 2;
                    goto LAB_0004b838;
                  }
                }
                else {
                  iVar3 = (*xmlMemStrdup)();
                  piVar10[2] = iVar3;
LAB_0004b886:
                  if (piVar5[6] == 0) goto LAB_0004b78c;
                }
                iVar3 = (*xmlMemStrdup)();
                piVar10[6] = iVar3;
              }
LAB_0004b78c:
              piVar4 = piVar10;
            }
            else {
              piVar4 = piVar5;
            }
            piVar4 = (int *)xmlSaveUri(piVar4);
            goto LAB_0004b6e8;
          }
          if (piVar2[8] != 0) {
            (*xmlFree)();
            piVar2[8] = 0;
          }
          piVar4 = (int *)xmlSaveUri(piVar2);
        }
        else {
          piVar4 = (int *)0x0;
          if (piVar5 != (int *)0x0) goto LAB_0004b6ac;
        }
        piVar10 = (int *)0x0;
        goto LAB_0004b6f0;
      }
      if (piVar5 != (int *)0x0) {
        piVar10 = (int *)0x0;
        piVar4 = (int *)0x0;
        goto LAB_0004b6e8;
      }
    }
LAB_0004b982:
    piVar4 = (int *)0x0;
  }
  else {
    piVar5 = (int *)xmlCreateURI();
    if (piVar5 == (int *)0x0) goto LAB_0004b982;
    iVar3 = FUN_0004aeac(piVar5,param_1);
    if (iVar3 == 0) {
      if (*piVar5 == 0) {
        if (param_2 != 0) goto LAB_0004b690;
        piVar2 = (int *)0x0;
LAB_0004b6ac:
        piVar4 = (int *)xmlSaveUri(piVar5);
        piVar10 = (int *)0x0;
      }
      else {
        piVar4 = (int *)xmlStrdup(param_1);
        piVar10 = (int *)0x0;
        piVar2 = (int *)0x0;
      }
    }
    else {
      piVar10 = (int *)0x0;
      piVar2 = (int *)0x0;
LAB_0004b974:
      piVar4 = piVar10;
    }
LAB_0004b6e8:
    xmlFreeURI(piVar5);
    if (piVar2 != (int *)0x0) {
LAB_0004b6f0:
      xmlFreeURI(piVar2);
    }
    if (piVar10 != (int *)0x0) {
      xmlFreeURI(piVar10);
    }
  }
  return piVar4;
}
