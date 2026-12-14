// 功能：实现 xmlParseXMLDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00033ec8、xmlSkipBlankChars，使用字符串 "Blank needed after \'<?xml\' "，并访问全局量 LAB_0003c610，根据条件分支处理。
// 名称：xmlParseXMLDecl
// 地址：0x3c576
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseXMLDecl(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(iVar5 + 0x10);
  *(undefined4 *)(iVar5 + 0x34) = 0xfffffffe;
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 5;
  *(int *)(iVar5 + 0x10) = iVar4 + 5;
  *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 5;
  if (*(char *)(iVar4 + 5) == '%') {
    xmlParserHandlePEReference();
  }
  if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
     (iVar4 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar4 < 1)) {
    xmlPopInput(param_1);
  }
  uVar6 = (uint)(byte)(**(char **)(*(int *)(param_1 + 0x24) + 0x10) - 9);
  if ((0x17 < uVar6) || (-1 < (int)((0x800013U >> uVar6) << 0x1f))) {
    FUN_00033ec8(param_1,0x41,"Blank needed after \'<?xml\'\n");
  }
  xmlSkipBlankChars(param_1);
  pcVar2 = (char *)xmlParseVersionInfo(param_1);
  if (pcVar2 == (char *)0x0) {
    FUN_0003282c(param_1,0x60,0);
  }
  else {
    iVar4 = xmlStrEqual(pcVar2,"1.0");
    if (iVar4 == 0) {
      if (((*(int *)(param_1 + 0x168) << 0xe < 0) || (*pcVar2 != '1')) || (pcVar2[1] != '.')) {
        FUN_00033f7e(param_1,0x6c,"Unsupported version \'%s\'\n",pcVar2);
      }
      else {
        FUN_00033e40(param_1,0x61,"Unsupported version \'%s\'\n",pcVar2);
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      (*xmlFree)();
    }
    *(char **)(param_1 + 0x14) = pcVar2;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  pcVar2 = *(char **)(iVar4 + 0x10);
  uVar6 = (uint)(byte)(*pcVar2 - 9);
  if (0x17 < uVar6) {
    if ((*pcVar2 != '?') || (pcVar2[1] != '>')) {
LAB_0003c610:
      FUN_00033ec8(param_1,0x41,"Blank needed here\n");
      goto LAB_0003c67c;
    }
LAB_0003c6b8:
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
    *(char **)(iVar4 + 0x10) = pcVar2 + 2;
    *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 2;
    cVar1 = pcVar2[2];
LAB_0003c6ce:
    if (cVar1 == '%') {
      xmlParserHandlePEReference(param_1);
    }
    if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
       (iVar4 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar4 < 1)) {
      xmlPopInput(param_1);
      return;
    }
    return;
  }
  if (-1 < (int)((0x800013U >> uVar6) << 0x1f)) goto LAB_0003c610;
LAB_0003c67c:
  xmlParseEncodingDecl(param_1);
  if (*(int *)(param_1 + 0x54) == 0x20) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar4 + 0x2c) != 0) {
    pcVar2 = *(char **)(iVar4 + 0x10);
    uVar6 = (uint)(byte)(*pcVar2 - 9);
    if (uVar6 < 0x18) {
      if ((int)((0x800013U >> uVar6) << 0x1f) < 0) goto LAB_0003c700;
    }
    else if ((*pcVar2 == '?') && (pcVar2[1] == '>')) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      *(char **)(iVar4 + 0x10) = pcVar2 + 2;
      *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 2;
      cVar1 = pcVar2[2];
      goto LAB_0003c6ce;
    }
    FUN_00033ec8(param_1,0x41,"Blank needed here\n");
  }
LAB_0003c700:
  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440(param_1);
  }
  xmlSkipBlankChars(param_1);
  iVar4 = *(int *)(param_1 + 0x24);
  uVar3 = xmlParseSDDecl(param_1);
  *(undefined4 *)(iVar4 + 0x34) = uVar3;
  xmlSkipBlankChars(param_1);
  iVar4 = *(int *)(param_1 + 0x24);
  pcVar2 = *(char **)(iVar4 + 0x10);
  if (*pcVar2 == '?') {
    if (pcVar2[1] == '>') goto LAB_0003c6b8;
  }
  else if (*pcVar2 == '>') {
    FUN_0003282c(param_1,0x39,0);
    goto LAB_0003c786;
  }
  FUN_0003282c(param_1,0x39,0);
  iVar4 = *(int *)(param_1 + 0x24);
  while( true ) {
    pcVar2 = *(char **)(iVar4 + 0x10);
    cVar1 = *pcVar2;
    if ((cVar1 == '\0') || (cVar1 == '>')) break;
    *(char **)(iVar4 + 0x10) = pcVar2 + 1;
  }
LAB_0003c786:
  xmlNextChar(param_1);
  return;
}
