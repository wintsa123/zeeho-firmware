// 功能：实现 xmlGetNodePath：查询、读取或获取所需数据；调用 FUN_00040268、snprintf、xmlStrEqual、comment、text，使用字符串 "getting node path"，并访问全局量 LAB_00042bf0，根据条件分支处理。
// 名称：xmlGetNodePath
// 地址：0x42866
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlGetNodePath(int param_1)

{
  int *piVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  size_t param1;
  int iVar13;
  int local_9c;
  char acStack_8c [99];
  undefined1 local_29;

  if (param_1 == 0) {
    return (char *)0x0;
  }
  pcVar3 = (char *)(*xmlMallocAtomic)(500);
  if (pcVar3 == (char *)0x0) {
    FUN_00040268("getting node path");
    return (char *)0x0;
  }
  pcVar4 = (char *)(*xmlMallocAtomic)(500);
  if (pcVar4 == (char *)0x0) {
    FUN_00040268("getting node path");
    (*xmlFree)(pcVar3);
    return (char *)0x0;
  }
  param1 = 500;
  *pcVar3 = '\0';
  do {
    uVar8 = *(uint *)(param_1 + 4);
    pcVar6 = pcVar3;
    pcVar7 = pcVar4;
    if ((uVar8 & 0xfffffffb) == 9) {
      if (*pcVar3 == '/') {
LAB_00042bf0:
        (*xmlFree)(pcVar7);
        return pcVar6;
      }
      uVar8 = 0;
      local_9c = 0;
      pcVar9 = "/";
      pcVar12 = "";
    }
    else {
      pcVar12 = acStack_8c;
      if (uVar8 == 1) {
        pcVar12 = *(char **)(param_1 + 8);
        if (*(int *)(param_1 + 0x24) == 0) {
          bVar2 = false;
        }
        else {
          pcVar9 = *(char **)(*(int *)(param_1 + 0x24) + 0xc);
          if (pcVar9 == (char *)0x0) {
            pcVar12 = "*";
            bVar2 = true;
          }
          else {
            snprintf(acStack_8c,99,"%s:%s",pcVar9,pcVar12);
            local_29 = 0;
            bVar2 = false;
            pcVar12 = acStack_8c;
          }
        }
        local_9c = *(int *)(param_1 + 0x14);
        iVar5 = 0;
        for (iVar13 = *(int *)(param_1 + 0x1c); iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x1c)) {
          if (*(int *)(iVar13 + 4) == 1) {
            if (bVar2) {
LAB_000429a8:
              iVar5 = iVar5 + 1;
            }
            else {
              iVar11 = xmlStrEqual(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar13 + 8));
              if (iVar11 != 0) {
                iVar11 = *(int *)(iVar13 + 0x24);
                iVar10 = *(int *)(param_1 + 0x24);
                if ((iVar11 == iVar10) ||
                   (((iVar11 != 0 && (iVar10 != 0)) &&
                    (iVar11 = xmlStrEqual(*(undefined4 *)(iVar10 + 0xc),
                                          *(undefined4 *)(iVar11 + 0xc)), iVar11 != 0))))
                goto LAB_000429a8;
              }
            }
          }
        }
        if (iVar5 == 0) {
          uVar8 = 0;
          for (iVar5 = *(int *)(param_1 + 0x18); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
            if (uVar8 != 0) {
              pcVar9 = "/";
              goto LAB_000428e8;
            }
            if (*(int *)(iVar5 + 4) == 1) {
              if (bVar2) {
LAB_000429ea:
                uVar8 = 1;
              }
              else {
                iVar13 = xmlStrEqual(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar5 + 8));
                if (iVar13 != 0) {
                  iVar13 = *(int *)(iVar5 + 0x24);
                  iVar11 = *(int *)(param_1 + 0x24);
                  if (iVar13 == iVar11) goto LAB_000429ea;
                  if ((iVar13 != 0) && (iVar11 != 0)) {
                    iVar13 = xmlStrEqual(*(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar13 + 0xc)
                                        );
                    uVar8 = (uint)(iVar13 != 0);
                  }
                }
              }
            }
          }
          pcVar9 = "/";
        }
        else {
          uVar8 = iVar5 + 1;
          pcVar9 = "/";
        }
      }
      else if (uVar8 == 8) {
        local_9c = *(int *)(param_1 + 0x14);
        iVar13 = 0;
        iVar5 = *(int *)(param_1 + 0x1c);
        while (iVar5 != 0) {
          piVar1 = (int *)(iVar5 + 4);
          iVar5 = *(int *)(iVar5 + 0x1c);
          if (*piVar1 == 8) {
            iVar13 = iVar13 + 1;
          }
        }
        if (iVar13 == 0) {
          uVar8 = 0;
          for (iVar5 = *(int *)(param_1 + 0x18); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
            if (uVar8 != 0) {
              pcVar9 = "/";
              pcVar12 = "comment()";
              goto LAB_000428e8;
            }
            uVar8 = (uint)(*(int *)(iVar5 + 4) == 8);
          }
          pcVar9 = "/";
          pcVar12 = "comment()";
        }
        else {
          uVar8 = iVar13 + 1;
          pcVar9 = "/";
          pcVar12 = "comment()";
        }
      }
      else if (uVar8 - 3 < 2) {
        local_9c = *(int *)(param_1 + 0x14);
        iVar13 = 0;
        iVar5 = *(int *)(param_1 + 0x1c);
        while (iVar5 != 0) {
          piVar1 = (int *)(iVar5 + 4);
          iVar5 = *(int *)(iVar5 + 0x1c);
          if (*piVar1 - 3U < 2) {
            iVar13 = iVar13 + 1;
          }
        }
        if (iVar13 == 0) {
          for (iVar5 = *(int *)(param_1 + 0x18); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
            if (*(int *)(iVar5 + 4) - 3U < 2) {
              uVar8 = 1;
              pcVar9 = "/";
              pcVar12 = "text()";
              goto LAB_000428e8;
            }
          }
          pcVar9 = "/";
          uVar8 = 0;
          pcVar12 = "text()";
        }
        else {
          uVar8 = iVar13 + 1;
          pcVar9 = "/";
          pcVar12 = "text()";
        }
      }
      else if (uVar8 == 7) {
        iVar5 = 0;
        snprintf(acStack_8c,99,"processing-instruction(\'%s\')",*(char **)(param_1 + 8));
        local_29 = 0;
        local_9c = *(int *)(param_1 + 0x14);
        for (iVar13 = *(int *)(param_1 + 0x1c); iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x1c)) {
          if ((*(int *)(iVar13 + 4) == 7) &&
             (iVar11 = xmlStrEqual(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar13 + 8)),
             iVar11 != 0)) {
            iVar5 = iVar5 + 1;
          }
        }
        if (iVar5 == 0) {
          uVar8 = 0;
          for (iVar5 = *(int *)(param_1 + 0x18); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
            if (uVar8 != 0) {
              pcVar9 = "/";
              goto LAB_000428e8;
            }
            if ((*(int *)(iVar5 + 4) == 7) &&
               (uVar8 = xmlStrEqual(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar5 + 8)),
               uVar8 != 0)) {
              uVar8 = 1;
            }
          }
          pcVar9 = "/";
        }
        else {
          uVar8 = iVar5 + 1;
          pcVar9 = "/";
        }
      }
      else if (uVar8 == 2) {
        pcVar12 = *(char **)(param_1 + 8);
        if (*(int *)(param_1 + 0x24) != 0) {
          pcVar9 = *(char **)(*(int *)(param_1 + 0x24) + 0xc);
          if (pcVar9 == (char *)0x0) {
            snprintf(acStack_8c,99,"%s",pcVar12);
          }
          else {
            snprintf(acStack_8c,99,"%s:%s",pcVar9,pcVar12);
          }
          local_29 = 0;
          pcVar12 = acStack_8c;
        }
        local_9c = *(int *)(param_1 + 0x14);
        uVar8 = 0;
        pcVar9 = "/@";
      }
      else {
        local_9c = *(int *)(param_1 + 0x14);
        uVar8 = 0;
        pcVar12 = "";
        pcVar9 = "?";
      }
    }
LAB_000428e8:
    iVar5 = xmlStrlen(pcVar3);
    if (param1 < iVar5 + 0x78U) {
      iVar5 = xmlStrlen(pcVar3);
      param1 = iVar5 + param1 * 2 + 0x78;
      pcVar6 = (char *)(*xmlRealloc)(pcVar3,param1);
      if (pcVar6 == (char *)0x0) {
        FUN_00040268("getting node path");
        (*xmlFree)(pcVar4);
        (*xmlFree)(pcVar3);
        return (char *)0x0;
      }
      pcVar7 = (char *)(*xmlRealloc)(pcVar4,param1);
      if (pcVar7 == (char *)0x0) {
        FUN_00040268("getting node path");
        (*xmlFree)(pcVar4);
        (*xmlFree)(pcVar6);
        return (char *)0x0;
      }
    }
    if (uVar8 == 0) {
      snprintf(pcVar7,param1,"%s%s%s",pcVar9,pcVar12,pcVar6);
    }
    else {
      snprintf(pcVar7,param1,"%s%s[%d]%s",pcVar9,pcVar12,uVar8,pcVar6);
    }
    snprintf(pcVar6,param1,"%s",pcVar7);
    if (local_9c == 0) goto LAB_00042bf0;
    param_1 = local_9c;
    pcVar3 = pcVar6;
    pcVar4 = pcVar7;
  } while( true );
}
