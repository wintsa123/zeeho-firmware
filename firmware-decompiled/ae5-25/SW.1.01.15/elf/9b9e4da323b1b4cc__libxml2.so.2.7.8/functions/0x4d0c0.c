// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlValidBuildContentModel、xmlRegexpIsDeterminist、xmlRegNewExecCtxt、xmlRegExecPushString、xmlBuildQName，使用字符串 "???"，并访问全局量 LAB_0004d1fe，按多分支选择处理路径。
// 名称：FUN_0004d0c0
// 地址：0x4d0c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d0c0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  char *local_2744;
  char *local_2740;
  char local_2738 [4999];
  char acStack_13b1 [5005];

  if (param_3 != 0) {
    uVar8 = *(undefined4 *)(param_3 + 0x28);
    pcVar9 = *(char **)(param_3 + 8);
    if (*(int *)(param_3 + 0x34) == 0) {
      iVar1 = xmlValidBuildContentModel(param_1,param_3);
    }
    else {
      iVar1 = 1;
    }
    if ((*(int *)(param_3 + 0x34) != 0) && (iVar2 = xmlRegexpIsDeterminist(), iVar2 != 0)) {
      uVar3 = *(undefined4 *)(param_3 + 0x34);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      iVar2 = xmlRegNewExecCtxt(uVar3,0);
      if (iVar2 != 0) {
        iVar11 = param_2;
LAB_0004d1fe:
        if (iVar11 != 0) {
          do {
            switch(*(undefined4 *)(iVar11 + 4)) {
            case 1:
              if ((*(int *)(iVar11 + 0x24) == 0) ||
                 (iVar1 = *(int *)(*(int *)(iVar11 + 0x24) + 0xc), iVar1 == 0)) {
                xmlRegExecPushString(iVar2,*(undefined4 *)(iVar11 + 8),0);
              }
              else {
                pcVar6 = (char *)xmlBuildQName(*(undefined4 *)(iVar11 + 8),iVar1,acStack_13b1 + 1,
                                               0x32);
                if (pcVar6 == (char *)0x0) {
                  iVar1 = -1;
                  goto LAB_0004d20c;
                }
                xmlRegExecPushString(iVar2,pcVar6,0);
                if ((pcVar6 != acStack_13b1 + 1) && (pcVar6 != *(char **)(iVar11 + 8))) {
                  (*xmlFree)(pcVar6);
                }
              }
              break;
            case 3:
              iVar5 = xmlIsBlankNode(iVar11);
              iVar1 = 0;
              if (iVar5 == 0) goto LAB_0004d20c;
              break;
            case 4:
              iVar1 = 0;
              goto LAB_0004d20c;
            case 5:
              if ((*(int *)(iVar11 + 0xc) != 0) && (*(int *)(*(int *)(iVar11 + 0xc) + 0xc) != 0))
              goto code_r0x0004d1f2;
            }
            while (iVar11 = *(int *)(iVar11 + 0x18), iVar11 == 0) {
              iVar11 = FUN_0004bd28(param_1);
              if (iVar11 == 0) goto LAB_0004d294;
            }
          } while( true );
        }
LAB_0004d294:
        iVar1 = xmlRegExecPushString(iVar2,0);
LAB_0004d20c:
        xmlRegFreeExecCtxt(iVar2);
      }
      uVar3 = 1;
      if (iVar1 != 1) {
        if (iVar1 == -3) {
          uVar3 = 1;
        }
        else {
          pcVar6 = acStack_13b1 + 1;
          local_2738[0] = '\0';
          xmlSnprintfElementContent(local_2738,5000,uVar8,1);
          acStack_13b1[1] = 0;
          if (param_2 != 0) {
            strcat(pcVar6,"(");
            local_2744 = "???";
            local_2740 = "CDATA";
            do {
              sVar4 = strlen(pcVar6);
              iVar1 = 5000 - sVar4;
              if (iVar1 < 0x32) {
                if (iVar1 < 5) goto LAB_0004d1a8;
LAB_0004d194:
                if (acStack_13b1[sVar4] == '.') goto LAB_0004d1a8;
                pcVar7 = " ...";
                goto LAB_0004d1a2;
              }
              switch(*(undefined4 *)(param_2 + 4)) {
              case 1:
                if ((*(int *)(param_2 + 0x24) != 0) &&
                   (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
                  iVar2 = xmlStrlen();
                  if (iVar1 <= iVar2 + 9) goto LAB_0004d194;
                  strcat(pcVar6,*(char **)(*(int *)(param_2 + 0x24) + 0xc));
                  strcat(pcVar6,":");
                }
                iVar2 = xmlStrlen(*(undefined4 *)(param_2 + 8));
                if (iVar1 <= iVar2 + 9) goto LAB_0004d194;
                pcVar7 = *(char **)(param_2 + 8);
                break;
              case 2:
              case 9:
              case 10:
              case 0xb:
              case 0xc:
              case 0xd:
              case 0x12:
              case 0x15:
                pcVar7 = local_2744;
                break;
              case 3:
                iVar1 = xmlIsBlankNode(param_2);
                if (iVar1 == 0) goto switchD_0004d2ba_caseD_4;
                goto switchD_0004d2ba_caseD_6;
              case 4:
              case 5:
switchD_0004d2ba_caseD_4:
                pcVar7 = local_2740;
                break;
              default:
                goto switchD_0004d2ba_caseD_6;
              }
              strcat(pcVar6,pcVar7);
              if (*(int *)(param_2 + 0x18) != 0) {
                strcat(pcVar6," ");
              }
switchD_0004d2ba_caseD_6:
              param_2 = *(int *)(param_2 + 0x18);
            } while (param_2 != 0);
            pcVar7 = ")";
LAB_0004d1a2:
            strcat(pcVar6,pcVar7);
          }
LAB_0004d1a8:
          if (pcVar9 == (char *)0x0) {
            pcVar10 = "Element content does not follow the DTD, expecting %s, got %s\n";
            pcVar7 = (char *)0x0;
            pcVar9 = local_2738;
            pcVar12 = pcVar6;
          }
          else {
            pcVar10 = "Element %s content does not follow the DTD, expecting %s, got %s\n";
            pcVar12 = local_2738;
            pcVar7 = pcVar6;
          }
          uVar3 = 0;
          FUN_0004bf50(param_1,param_4,0x1f8,pcVar10,pcVar9,pcVar12,pcVar7);
        }
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(int *)(param_1 + 0x18) == 0) {
        return uVar3;
      }
      (*xmlFree)();
      *(undefined4 *)(param_1 + 0x18) = 0;
      return uVar3;
    }
  }
  return 0xffffffff;
code_r0x0004d1f2:
  FUN_0004be40(param_1,iVar11);
  iVar11 = *(int *)(*(int *)(iVar11 + 0xc) + 0xc);
  goto LAB_0004d1fe;
}
