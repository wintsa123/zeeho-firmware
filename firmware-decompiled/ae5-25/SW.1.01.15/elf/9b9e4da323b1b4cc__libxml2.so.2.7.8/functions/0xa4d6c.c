// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、xmlGetLineNo、xmlGetNodePath、xmlStrcat，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000a4ec2，根据条件分支处理。
// 名称：FUN_000a4d6c
// 地址：0xa4d6c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a4d6c(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  long param4;
  char *param3;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int local_420;
  char acStack_410 [1004];

  if (param_1 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (((*(uint *)(param_1 + 4) & 5) == 1) && (*(int *)(param_2 + 4) == 2)) {
    return;
  }
  if ((int)(*(uint *)(param_1 + 4) << 0x1d) < 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar8 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar8)(*puVar1,"Unimplemented block at %s:%d\n","schematron.c",0x562);
    return;
  }
  if ((*(int *)(param_2 + 4) == 2) && (-1 < (int)(param_5 << 0x1f))) {
    return;
  }
  if (*(int *)(param_2 + 4) == 1) {
    param_5 = param_5 & 1;
  }
  else {
    param_5 = 0;
  }
  if (param_5 != 0) {
    return;
  }
  param4 = xmlGetLineNo(param_3);
  param3 = (char *)xmlGetNodePath(param_3);
  if (param3 == (char *)0x0) {
    param3 = *(char **)(param_3 + 8);
  }
  if (*(int *)(param_2 + 8) != 0) {
    pcVar2 = (char *)0x0;
    for (iVar9 = *(int *)(*(int *)(param_2 + 8) + 0xc); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x18))
    {
      if (*(int *)(iVar9 + 4) - 3U < 2) {
        uVar6 = *(undefined4 *)(iVar9 + 0x28);
LAB_000a4ec2:
        pcVar2 = (char *)xmlStrcat(pcVar2,uVar6);
        if (((pcVar2 != (char *)0x0) && (iVar3 = xmlStrlen(), 0 < iVar3)) &&
           ((cVar7 = pcVar2[iVar3 + -1], cVar7 == ' ' ||
            (((cVar7 == '\n' || (cVar7 == '\r')) || (cVar7 == '\t')))))) {
          while( true ) {
            iVar5 = iVar3;
            if (((0x17 < (byte)(cVar7 - 9)) ||
                (-1 < (int)((0x800013U >> (uint)(byte)(cVar7 - 9)) << 0x1f))) ||
               (iVar5 = iVar3 + -1, iVar5 == 0)) break;
            cVar7 = pcVar2[iVar3 + -2];
            iVar3 = iVar5;
          }
          pcVar2[iVar5] = ' ';
          pcVar2[iVar5 + 1] = '\0';
        }
      }
      else if ((((*(int *)(iVar9 + 4) == 1) && (*(int *)(iVar9 + 0x24) != 0)) &&
               (iVar3 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"name"), iVar3 != 0)) &&
              ((iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                    "http://purl.oclc.org/dsdl/schematron"), iVar3 != 0 ||
               (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                    "http://www.ascc.net/xml/schematron"), iVar3 != 0)))) {
        iVar3 = xmlGetNoNsProp(iVar9,"path");
        if (iVar3 == 0) {
          iVar5 = param_3;
        }
        else {
          puVar1 = *(undefined4 **)(param_1 + 0x18);
          *puVar1 = *(undefined4 *)(param_3 + 0x20);
          puVar1[1] = param_3;
          piVar4 = (int *)xmlXPathEval();
          if (piVar4 == (int *)0x0) {
LAB_000a4f6c:
            iVar5 = param_3;
          }
          else {
            if (*piVar4 == 1) {
              piVar4 = (int *)piVar4[1];
              iVar5 = 0;
              if (piVar4 != (int *)0x0) {
                if (*piVar4 < 1) goto LAB_000a4fa8;
                iVar5 = *(int *)piVar4[2];
              }
            }
            else {
LAB_000a4fa8:
              iVar5 = 0;
            }
            xmlXPathFreeObject();
            if (iVar5 == 0) goto LAB_000a4f6c;
          }
          (*xmlFree)(iVar3);
        }
        if ((*(int *)(iVar5 + 0x24) == 0) || (*(int *)(*(int *)(iVar5 + 0x24) + 0xc) == 0)) {
          uVar6 = *(undefined4 *)(iVar5 + 8);
        }
        else {
          uVar6 = xmlStrcat(pcVar2);
          pcVar2 = (char *)xmlStrcat(uVar6,&DAT_000b1476);
          uVar6 = *(undefined4 *)(iVar5 + 8);
        }
        goto LAB_000a4ec2;
      }
    }
    if (pcVar2 != (char *)0x0) goto LAB_000a4e20;
  }
  if (*(int *)(param_2 + 4) == 1) {
    pcVar2 = "node failed assert";
  }
  else {
    pcVar2 = "node failed report";
  }
  pcVar2 = (char *)xmlStrdup(pcVar2);
LAB_000a4e20:
  snprintf(acStack_410,999,"%s line %ld: %s\n",param3,param4,pcVar2);
  if (*(int *)(param_1 + 4) << 0x1c < 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      uVar6 = 0;
    }
    uVar10 = 0xfa1;
    if (*(int *)(param_2 + 4) == 1) {
      uVar10 = 4000;
    }
    local_420 = param_4;
    if (param_4 != 0) {
      local_420 = *(int *)(param_4 + 8);
    }
    __xmlRaiseError(*(int *)(param_1 + 0x3c),uVar6,*(undefined4 *)(param_1 + 0x30),0,param_3,0x1c,
                    uVar10,2,0,param4,local_420,param3,pcVar2,0,0,"%s",acStack_410);
  }
  else {
    fputs(acStack_410,stderr);
  }
  (*xmlFree)(pcVar2);
  if ((param3 != (char *)0x0) && (*(char **)(param_3 + 8) != param3)) {
    (*xmlFree)(param3);
  }
  return;
}
