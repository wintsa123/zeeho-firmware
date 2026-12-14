// 功能：实现 xmlParseEncodingDecl：解析输入并执行相应处理流程；调用 xmlSkipBlankChars、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlNextChar，使用字符串 "') { xmlNextChar(param_1); iVar4 …"，并访问全局量 LAB_00034b8c，根据条件分支处理。
// 名称：xmlParseEncodingDecl
// 地址：0x34af8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseEncodingDecl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  char *pcVar5;
  bool bVar6;

  xmlSkipBlankChars();
  iVar4 = *(int *)(param_1 + 0x24);
  pcVar5 = *(char **)(iVar4 + 0x10);
  if (*pcVar5 != 'e') {
    return 0;
  }
  if (pcVar5[1] != 'n') {
    return 0;
  }
  if (pcVar5[2] != 'c') {
    return 0;
  }
  if (pcVar5[3] != 'o') {
    return 0;
  }
  if (pcVar5[4] != 'd') {
    return 0;
  }
  if (pcVar5[5] != 'i') {
    return 0;
  }
  if (pcVar5[6] != 'n') {
    return 0;
  }
  if (pcVar5[7] != 'g') {
    return 0;
  }
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
  *(char **)(iVar4 + 0x10) = pcVar5 + 8;
  *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 8;
  if (pcVar5[8] == '%') {
    xmlParserHandlePEReference(param_1);
    iVar4 = extraout_r2;
  }
  if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
     (iVar4 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa,iVar4,0,param_4), iVar4 < 1)) {
    xmlPopInput(param_1);
  }
  xmlSkipBlankChars(param_1);
  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '=') {
    xmlNextChar(param_1);
    xmlSkipBlankChars(param_1);
    cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if (cVar1 == '\"') {
      xmlNextChar(param_1);
      iVar4 = xmlParseEncName(param_1);
      bVar6 = **(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\"';
    }
    else {
      if (cVar1 != '\'') {
        uVar3 = 0x21;
        goto LAB_00034b8c;
      }
      xmlNextChar(param_1);
      iVar4 = xmlParseEncName(param_1);
      bVar6 = **(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\'';
    }
    if (bVar6) {
      xmlNextChar(param_1);
    }
    else {
      FUN_0003282c(param_1,0x22,0);
    }
    if (iVar4 != 0) {
      iVar2 = xmlStrcasecmp(iVar4,"UTF-16");
      if ((iVar2 == 0) || (iVar2 = xmlStrcasecmp(iVar4,"UTF16"), iVar2 == 0)) {
        if ((*(int *)(param_1 + 0x18) == 0) &&
           ((**(int **)(param_1 + 0x24) != 0 && (*(int *)(**(int **)(param_1 + 0x24) + 0xc) == 0))))
        {
          FUN_00033ec8(param_1,0x51,"Document labelled UTF-16 but has UTF-8 content\n");
        }
      }
      else {
        iVar2 = xmlStrcasecmp(iVar4,"UTF-8");
        if ((iVar2 != 0) && (iVar2 = xmlStrcasecmp(iVar4,&DAT_000a68cf), iVar2 != 0)) {
          if (*(int *)(*(int *)(param_1 + 0x24) + 0x2c) != 0) {
            (*xmlFree)();
          }
          *(int *)(*(int *)(param_1 + 0x24) + 0x2c) = iVar4;
          iVar2 = xmlFindCharEncodingHandler(iVar4);
          if (iVar2 == 0) {
            FUN_00033f7e(param_1,0x20,"Unsupported encoding %s\n",iVar4);
            return 0;
          }
          xmlSwitchToEncoding(param_1,iVar2);
          return iVar4;
        }
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        (*xmlFree)();
      }
      *(int *)(param_1 + 0x18) = iVar4;
      return iVar4;
    }
  }
  else {
    uVar3 = 0x4b;
LAB_00034b8c:
    FUN_0003282c(param_1,uVar3,0);
  }
  return 0;
}
