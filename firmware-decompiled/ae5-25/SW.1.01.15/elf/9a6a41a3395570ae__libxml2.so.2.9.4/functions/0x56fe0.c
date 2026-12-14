// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlValidBuildContentModel、xmlRegexpIsDeterminist、xmlRegNewExecCtxt、xmlRegExecPushString、xmlBuildQName，使用字符串 "..."，并访问全局量 LAB_00057054，按多分支选择处理路径。
// 名称：FUN_00056fe0
// 地址：0x56fe0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00056fe0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined1 local_2738 [4999];
  char cStack_13b1;
  undefined4 local_13b0;
  char acStack_13ac [5000];

  if (param_3 != 0 && (param_4 != 0 && param_1 != 0)) {
    iVar8 = *(int *)(param_3 + 0x34);
    uVar13 = *(undefined4 *)(param_3 + 0x28);
    iVar7 = *(int *)(param_3 + 8);
    iVar10 = 1;
    if (iVar8 == 0) {
      iVar10 = xmlValidBuildContentModel(param_1,param_3);
      iVar8 = *(int *)(param_3 + 0x34);
      if (iVar8 == 0) {
        return -1;
      }
    }
    iVar8 = xmlRegexpIsDeterminist(iVar8);
    if (iVar8 != 0) {
      uVar1 = *(undefined4 *)(param_3 + 0x34);
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar11 = iVar10 + 3U & 0xfffffffb;
      *(undefined4 *)(param_1 + 0x18) = 0;
      iVar8 = xmlRegNewExecCtxt(uVar1,0,0);
      if (iVar8 != 0) {
        if (param_2 != 0) {
          iVar10 = param_2;
LAB_00057054:
          uVar11 = *(uint *)(iVar10 + 4);
          switch(uVar11) {
          case 1:
            if ((*(int *)(iVar10 + 0x24) == 0) ||
               (iVar2 = *(int *)(*(int *)(iVar10 + 0x24) + 0xc), iVar2 == 0)) {
              xmlRegExecPushString(iVar8,*(undefined4 *)(iVar10 + 8),0);
            }
            else {
              puVar3 = (undefined4 *)
                       xmlBuildQName(*(undefined4 *)(iVar10 + 8),iVar2,&local_13b0,0x32);
              if (puVar3 == (undefined4 *)0x0) {
                xmlRegFreeExecCtxt(iVar8,0);
                local_2738[0] = 0;
                xmlSnprintfElementContent(local_2738,5000,uVar13,1);
                goto LAB_000571b8;
              }
              xmlRegExecPushString(iVar8,puVar3,0);
              if ((puVar3 != &local_13b0) && (puVar3 != *(undefined4 **)(iVar10 + 8))) {
                (*xmlFree)(puVar3);
              }
            }
            break;
          case 3:
            iVar2 = xmlIsBlankNode(iVar10);
            if (iVar2 == 0) {
              iVar10 = 0;
              goto LAB_00057072;
            }
            break;
          case 4:
            uVar11 = 3;
            iVar10 = 0;
            goto LAB_00057072;
          case 5:
            if ((*(int *)(iVar10 + 0xc) == 0) || (*(int *)(*(int *)(iVar10 + 0xc) + 0xc) == 0))
            break;
            FUN_000553c0(param_1,iVar10);
            iVar10 = *(int *)(*(int *)(iVar10 + 0xc) + 0xc);
            if (iVar10 == 0) goto LAB_000570f8;
            goto LAB_00057054;
          }
          iVar10 = *(int *)(iVar10 + 0x18);
          if (iVar10 == 0) {
            iVar2 = *(int *)(param_1 + 0x10);
            do {
              iVar9 = iVar2 + -1;
              if (iVar2 < 1) goto LAB_000570f8;
              piVar6 = *(int **)(param_1 + 0x18);
              *(int *)(param_1 + 0x10) = iVar9;
              if (iVar9 == 0) {
                *(undefined4 *)(param_1 + 0xc) = 0;
                iVar10 = *piVar6;
                *piVar6 = 0;
              }
              else {
                *(int *)(param_1 + 0xc) = piVar6[iVar2 + -2];
                iVar10 = piVar6[iVar9];
                piVar6[iVar9] = 0;
              }
              if (iVar10 == 0) goto LAB_000570f8;
              iVar10 = *(int *)(iVar10 + 0x18);
              iVar2 = iVar9;
            } while (iVar10 == 0);
          }
          goto LAB_00057054;
        }
LAB_000570f8:
        iVar10 = xmlRegExecPushString(iVar8,0);
        uVar11 = iVar10 + 3U & 0xfffffffb;
LAB_00057072:
        xmlRegFreeExecCtxt(iVar8);
      }
      if (uVar11 == 0) {
        if (iVar10 == -3) {
          iVar10 = 1;
        }
      }
      else {
        local_2738[0] = 0;
        xmlSnprintfElementContent(local_2738,5000,uVar13,1);
        local_13b0._0_1_ = '\0';
        if (param_2 != 0) {
LAB_000571b8:
          local_13b0._0_1_ = '\0';
          sVar4 = strlen((char *)&local_13b0);
          pcVar12 = (char *)(sVar4 + 1);
          pcVar5 = (char *)((int)&local_13b0 + sVar4);
          pcVar5[0] = '(';
          pcVar5[1] = '\0';
          do {
            iVar10 = 5000 - (int)pcVar12;
            if (iVar10 < 0x32) {
              if ((4 < iVar10) && (local_2738[(int)(pcVar12 + 4999)] != '.')) {
                builtin_strncpy((char *)((int)&local_13b0 + (int)pcVar12)," ...",4);
                acStack_13ac[(int)pcVar12] = '\0';
              }
              goto LAB_0005724a;
            }
            switch(*(undefined4 *)(param_2 + 4)) {
            case 1:
              if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(*(int *)(param_2 + 0x24) + 0xc) == 0)
                 ) {
LAB_000572cc:
                iVar8 = xmlStrlen(*(undefined4 *)(param_2 + 8));
                if (iVar8 + 9 < iVar10) {
                  sVar4 = strlen((char *)&local_13b0);
                  pcVar5 = stpcpy((char *)((int)&local_13b0 + sVar4),*(char **)(param_2 + 8));
                  if (*(int *)(param_2 + 0x18) != 0) {
                    pcVar12 = pcVar5 + (1 - (int)&local_13b0);
                    pcVar5[0] = ' ';
                    pcVar5[1] = '\0';
                    break;
                  }
                  goto LAB_00057238;
                }
                if (local_2738[(int)(pcVar12 + 4999)] == '.') goto LAB_0005724a;
                sVar4 = strlen((char *)&local_13b0);
              }
              else {
                iVar8 = xmlStrlen();
                if (iVar8 + 9 < iVar10) {
                  sVar4 = strlen((char *)&local_13b0);
                  pcVar5 = stpcpy((char *)((int)&local_13b0 + sVar4),
                                  *(char **)(*(int *)(param_2 + 0x24) + 0xc));
                  pcVar5[0] = ':';
                  pcVar5[1] = '\0';
                  goto LAB_000572cc;
                }
                if (local_2738[(int)(pcVar12 + 4999)] == '.') goto LAB_0005724a;
                sVar4 = strlen((char *)&local_13b0);
              }
              *(undefined4 *)(local_2738 + sVar4 + 5000) = 0x2e2e2e20;
              acStack_13ac[sVar4] = '\0';
              goto LAB_0005724a;
            case 2:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0x12:
            case 0x15:
              builtin_strncpy((char *)((int)&local_13b0 + (int)pcVar12),"???",4);
              if (*(int *)(param_2 + 0x18) == 0) goto LAB_00057238;
              sVar4 = strlen((char *)&local_13b0);
              pcVar12 = (char *)(sVar4 + 1);
              pcVar5 = (char *)((int)&local_13b0 + sVar4);
              pcVar5[0] = ' ';
              pcVar5[1] = '\0';
              break;
            case 3:
              iVar10 = xmlIsBlankNode(param_2);
              if (iVar10 == 0) {
                pcVar12 = (char *)strlen((char *)&local_13b0);
                goto switchD_000571fa_caseD_4;
              }
              pcVar12 = (char *)strlen((char *)&local_13b0);
              break;
            case 4:
            case 5:
switchD_000571fa_caseD_4:
              builtin_strncpy((char *)((int)&local_13b0 + (int)pcVar12),"CDAT",4);
              (acStack_13ac + (int)pcVar12)[0] = 'A';
              (acStack_13ac + (int)pcVar12)[1] = '\0';
              if (*(int *)(param_2 + 0x18) == 0) goto LAB_00057238;
              sVar4 = strlen((char *)&local_13b0);
              pcVar12 = (char *)(sVar4 + 1);
              pcVar5 = (char *)((int)&local_13b0 + sVar4);
              pcVar5[0] = ' ';
              pcVar5[1] = '\0';
            }
            param_2 = *(int *)(param_2 + 0x18);
          } while (param_2 != 0);
LAB_00057238:
          sVar4 = strlen((char *)&local_13b0);
          pcVar5 = (char *)((int)&local_13b0 + sVar4);
          pcVar5[0] = ')';
          pcVar5[1] = '\0';
        }
LAB_0005724a:
        if (iVar7 == 0) {
          FUN_000554e8(param_1,param_4,0x1f8,
                       "Element content does not follow the DTD, expecting %s, got %s\n",local_2738,
                       &local_13b0,0);
        }
        else {
          FUN_000554e8(param_1,param_4,0x1f8,
                       "Element %s content does not follow the DTD, expecting %s, got %s\n",iVar7,
                       local_2738,&local_13b0);
        }
        iVar10 = 0;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(int *)(param_1 + 0x18) == 0) {
        return iVar10;
      }
      (*xmlFree)();
      *(undefined4 *)(param_1 + 0x18) = 0;
      return iVar10;
    }
  }
  return -1;
}
