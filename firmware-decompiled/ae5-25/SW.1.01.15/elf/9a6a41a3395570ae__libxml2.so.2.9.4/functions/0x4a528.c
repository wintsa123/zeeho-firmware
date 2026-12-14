// 功能：实现 xmlGetNodePath：查询、读取或获取所需数据；调用 __xmlSimpleError、snprintf、xmlStrEqual、comment、text，使用字符串 "getting node path"，并访问全局量 LAB_0004a704，根据条件分支处理。
// 名称：xmlGetNodePath
// 地址：0x4a528
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlGetNodePath(int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *param3;
  char *pcVar11;
  int iVar12;
  size_t param1;
  char *pcVar13;
  char *param0;
  int iVar14;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char acStack_8c [99];
  undefined1 local_29;

  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0x12)) {
    return (char *)0x0;
  }
  pcVar4 = (char *)(*xmlMallocAtomic)(500);
  if (pcVar4 == (char *)0x0) {
    __xmlSimpleError(2,2,0,0,"getting node path");
  }
  else {
    pcVar5 = (char *)(*xmlMallocAtomic)(500);
    if (pcVar5 == (char *)0x0) {
      __xmlSimpleError(2,2,0,0,"getting node path");
      (*xmlFree)(pcVar4);
      pcVar4 = (char *)0x0;
    }
    else {
      param1 = 500;
      local_a4 = "";
      local_9c = "/@";
      local_a0 = "?";
      *pcVar4 = '\0';
      pcVar11 = pcVar4;
      do {
        uVar9 = *(uint *)(param_1 + 4);
        pcVar4 = pcVar11;
        pcVar7 = pcVar5;
        if ((uVar9 & 0xfffffffb) == 9) {
          if (*pcVar11 == '/') break;
          uVar9 = 0;
          iVar12 = 0;
          pcVar13 = "/";
          param0 = "";
        }
        else if (uVar9 == 1) {
          bVar2 = false;
          param0 = *(char **)(param_1 + 8);
          if (*(int *)(param_1 + 0x24) != 0) {
            pcVar13 = *(char **)(*(int *)(param_1 + 0x24) + 0xc);
            if (pcVar13 == (char *)0x0) {
              param0 = "*";
              bVar2 = true;
            }
            else {
              param0 = acStack_8c;
              snprintf(param0,99,"%s:%s",pcVar13,*(char **)(param_1 + 8));
              bVar2 = false;
              local_29 = 0;
            }
          }
          iVar12 = *(int *)(param_1 + 0x14);
          iVar6 = *(int *)(param_1 + 0x1c);
          if (iVar6 != 0) {
            iVar14 = 0;
            do {
              while (*(int *)(iVar6 + 4) != 1) {
LAB_0004a704:
                iVar6 = *(int *)(iVar6 + 0x1c);
                if (iVar6 == 0) goto LAB_0004a71c;
              }
              if (!bVar2) {
                iVar8 = xmlStrEqual(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar6 + 8));
                if (iVar8 != 0) {
                  iVar8 = *(int *)(iVar6 + 0x24);
                  iVar10 = *(int *)(param_1 + 0x24);
                  if ((iVar8 == iVar10) ||
                     ((iVar10 != 0 && iVar8 != 0 &&
                      (iVar8 = xmlStrEqual(*(undefined4 *)(iVar10 + 0xc),
                                           *(undefined4 *)(iVar8 + 0xc)), iVar8 != 0))))
                  goto LAB_0004a714;
                }
                goto LAB_0004a704;
              }
LAB_0004a714:
              iVar6 = *(int *)(iVar6 + 0x1c);
              iVar14 = iVar14 + 1;
            } while (iVar6 != 0);
LAB_0004a71c:
            if (iVar14 != 0) {
              uVar9 = iVar14 + 1;
              pcVar13 = "/";
              goto LAB_0004a5d8;
            }
          }
          iVar6 = *(int *)(param_1 + 0x18);
          if (iVar6 == 0) {
            pcVar13 = "/";
            uVar9 = 0;
          }
          else {
            do {
              uVar9 = 0;
              if (*(int *)(iVar6 + 4) == 1) {
                if (bVar2) {
LAB_0004a87a:
                  pcVar13 = "/";
                  uVar9 = 1;
                  goto LAB_0004a5d8;
                }
                iVar14 = xmlStrEqual(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar6 + 8));
                if (iVar14 == 0) goto LAB_0004a85c;
                iVar14 = *(int *)(iVar6 + 0x24);
                iVar8 = *(int *)(param_1 + 0x24);
                if (iVar14 == iVar8) goto LAB_0004a87a;
                if (iVar8 == 0 || iVar14 == 0) goto LAB_0004a85c;
                iVar14 = xmlStrEqual(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar14 + 0xc));
                uVar9 = (uint)(iVar14 != 0);
                bVar3 = iVar14 == 0;
                if (bVar3) {
                  uVar9 = 0;
                }
              }
              else {
LAB_0004a85c:
                bVar3 = true;
              }
              iVar6 = *(int *)(iVar6 + 0x18);
              if (iVar6 == 0) {
                bVar3 = false;
              }
            } while (bVar3);
            pcVar13 = "/";
          }
        }
        else if (uVar9 == 8) {
          iVar6 = *(int *)(param_1 + 0x1c);
          iVar12 = *(int *)(param_1 + 0x14);
          if (iVar6 != 0) {
            iVar14 = 0;
            do {
              piVar1 = (int *)(iVar6 + 4);
              iVar6 = *(int *)(iVar6 + 0x1c);
              if (*piVar1 == 8) {
                iVar14 = iVar14 + 1;
              }
            } while (iVar6 != 0);
            if (iVar14 != 0) {
              uVar9 = iVar14 + 1;
              param0 = "comment()";
              pcVar13 = "/";
              goto LAB_0004a5d8;
            }
          }
          iVar6 = *(int *)(param_1 + 0x18);
          if (iVar6 == 0) {
            param0 = "comment()";
            pcVar13 = "/";
            uVar9 = 0;
          }
          else {
            do {
              piVar1 = (int *)(iVar6 + 4);
              iVar6 = *(int *)(iVar6 + 0x18);
            } while (*piVar1 != 8 && iVar6 != 0);
            param0 = "comment()";
            uVar9 = (uint)(*piVar1 == 8);
            pcVar13 = "/";
          }
        }
        else if (uVar9 - 3 < 2) {
          iVar6 = *(int *)(param_1 + 0x1c);
          iVar12 = *(int *)(param_1 + 0x14);
          if (iVar6 != 0) {
            iVar14 = 0;
            do {
              piVar1 = (int *)(iVar6 + 4);
              iVar6 = *(int *)(iVar6 + 0x1c);
              if (*piVar1 - 3U < 2) {
                iVar14 = iVar14 + 1;
              }
            } while (iVar6 != 0);
            if (iVar14 != 0) {
              uVar9 = iVar14 + 1;
              param0 = "text()";
              pcVar13 = "/";
              goto LAB_0004a5d8;
            }
          }
          iVar6 = *(int *)(param_1 + 0x18);
          if (iVar6 == 0) {
            param0 = "text()";
            pcVar13 = "/";
            uVar9 = 0;
          }
          else {
            do {
              if (*(int *)(iVar6 + 4) - 3U < 2) {
                uVar9 = 1;
                param0 = "text()";
                pcVar13 = "/";
                goto LAB_0004a5d8;
              }
              iVar6 = *(int *)(iVar6 + 0x18);
            } while (iVar6 != 0);
            param0 = "text()";
            pcVar13 = "/";
            uVar9 = 0;
          }
        }
        else if (uVar9 == 7) {
          param0 = acStack_8c;
          snprintf(param0,99,"processing-instruction(\'%s\')",*(char **)(param_1 + 8));
          local_29 = 0;
          iVar14 = 0;
          iVar12 = *(int *)(param_1 + 0x14);
          iVar6 = *(int *)(param_1 + 0x1c);
          if (iVar6 != 0) {
            do {
              if ((*(int *)(iVar6 + 4) == 7) &&
                 (iVar8 = xmlStrEqual(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar6 + 8)),
                 iVar8 != 0)) {
                iVar14 = iVar14 + 1;
              }
              iVar6 = *(int *)(iVar6 + 0x1c);
            } while (iVar6 != 0);
            if (iVar14 != 0) {
              uVar9 = iVar14 + 1;
              pcVar13 = "/";
              goto LAB_0004a5d8;
            }
          }
          iVar6 = *(int *)(param_1 + 0x18);
          if (iVar6 == 0) {
            pcVar13 = "/";
            uVar9 = 0;
          }
          else {
            do {
              bVar2 = true;
              uVar9 = 0;
              if (*(int *)(iVar6 + 4) == 7) {
                iVar14 = xmlStrEqual(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar6 + 8));
                uVar9 = (uint)(iVar14 != 0);
                bVar2 = iVar14 == 0;
              }
              iVar6 = *(int *)(iVar6 + 0x18);
              if (iVar6 == 0) {
                bVar2 = false;
              }
            } while (bVar2);
            pcVar13 = "/";
          }
        }
        else if (uVar9 == 2) {
          pcVar13 = *(char **)(param_1 + 8);
          param0 = pcVar13;
          if (*(int *)(param_1 + 0x24) != 0) {
            param3 = *(char **)(*(int *)(param_1 + 0x24) + 0xc);
            param0 = acStack_8c;
            if (param3 == (char *)0x0) {
              snprintf(param0,99,"%s",pcVar13);
            }
            else {
              snprintf(param0,99,"%s:%s",param3,pcVar13);
            }
            local_29 = 0;
          }
          iVar12 = *(int *)(param_1 + 0x14);
          uVar9 = 0;
          pcVar13 = local_9c;
        }
        else {
          iVar12 = *(int *)(param_1 + 0x14);
          uVar9 = 0;
          pcVar13 = local_a0;
          param0 = local_a4;
        }
LAB_0004a5d8:
        iVar6 = xmlStrlen(pcVar11);
        if (param1 < iVar6 + 0x78U) {
          iVar6 = xmlStrlen(pcVar11);
          param1 = iVar6 + param1 * 2 + 0x78;
          pcVar4 = (char *)(*xmlRealloc)(pcVar11,param1);
          if (pcVar4 == (char *)0x0) {
            __xmlSimpleError(2,2,0,0,"getting node path");
            (*xmlFree)(pcVar5);
            (*xmlFree)(pcVar11);
            return (char *)0x0;
          }
          pcVar7 = (char *)(*xmlRealloc)(pcVar5,param1);
          if (pcVar7 == (char *)0x0) {
            __xmlSimpleError(2,2,0,0,"getting node path");
            (*xmlFree)(pcVar5);
            (*xmlFree)(pcVar4);
            return (char *)0x0;
          }
          if (uVar9 == 0) goto LAB_0004a5e8;
LAB_0004a65a:
          snprintf(pcVar7,param1,"%s%s[%d]%s",pcVar13,param0,uVar9,pcVar4);
        }
        else {
          if (uVar9 != 0) goto LAB_0004a65a;
LAB_0004a5e8:
          snprintf(pcVar7,param1,"%s%s%s",pcVar13,param0,pcVar4);
        }
        snprintf(pcVar4,param1,"%s",pcVar7);
        pcVar11 = pcVar4;
        param_1 = iVar12;
        pcVar5 = pcVar7;
      } while (iVar12 != 0);
      (*xmlFree)(pcVar7);
    }
  }
  return pcVar4;
}
