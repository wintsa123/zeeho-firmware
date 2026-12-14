// 功能：实现 xmlParseTextDecl：解析输入并执行相应处理流程；调用 FUN_00035ac8、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00036bac，使用字符串 "Space needed after \'<?xml\' "，根据条件分支处理，包含循环遍历。
// 名称：xmlParseTextDecl
// 地址：0x385bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseTextDecl(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;

  iVar2 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar2 + 0x10);
  if (((((*pcVar4 != '<') || (pcVar4[1] != '?')) || (pcVar4[2] != 'x')) ||
      ((pcVar4[3] != 'm' || (pcVar4[4] != 'l')))) ||
     ((0x17 < (byte)(pcVar4[5] - 9) ||
      (-1 < (int)((0x800013U >> (uint)(byte)(pcVar4[5] - 9)) << 0x1f))))) {
    FUN_00035ac8(param_1,0x38,0);
    return;
  }
  iVar1 = *(int *)(iVar2 + 0x20);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 5;
  *(char **)(iVar2 + 0x10) = pcVar4 + 5;
  *(int *)(iVar2 + 0x20) = iVar1 + 5;
  cVar3 = pcVar4[5];
  if (cVar3 == '%') {
    xmlParserHandlePEReference();
    iVar2 = *(int *)(param_1 + 0x24);
    cVar3 = **(char **)(iVar2 + 0x10);
  }
  if (cVar3 == '\0') {
    iVar2 = xmlParserInputGrow(iVar2,0xfa);
    if (iVar2 < 1) {
      xmlPopInput(param_1);
    }
    cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  }
  if ((0x17 < (byte)(cVar3 - 9)) || (-1 < (int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f))) {
    FUN_00036bac(param_1,0x41,"Space needed after \'<?xml\'\n");
  }
  xmlSkipBlankChars(param_1);
  iVar2 = xmlParseVersionInfo(param_1);
  if (iVar2 == 0) {
    iVar2 = xmlCharStrdup("1.0");
    iVar1 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    uVar5 = (uint)(byte)(**(char **)(iVar1 + 0x10) - 9);
    if ((0x17 < uVar5) || (-1 < (int)((0x800013U >> uVar5) << 0x1f))) {
      FUN_00036bac(param_1,0x41,"Space needed here\n");
      iVar1 = *(int *)(param_1 + 0x24);
    }
  }
  *(int *)(iVar1 + 0x30) = iVar2;
  iVar2 = xmlParseEncodingDecl(param_1);
  if (*(int *)(param_1 + 0x54) == 0x20) {
    return;
  }
  if (*(int *)(param_1 + 0x54) == 0 && iVar2 == 0) {
    FUN_00036bac(param_1,0x65,"Missing encoding in text declaration\n");
  }
  xmlSkipBlankChars(param_1);
  iVar2 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar2 + 0x10);
  if (*pcVar4 == '?') {
    if (pcVar4[1] == '>') {
      iVar1 = *(int *)(iVar2 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      *(char **)(iVar2 + 0x10) = pcVar4 + 2;
      *(int *)(iVar2 + 0x20) = iVar1 + 2;
      cVar3 = pcVar4[2];
      if (cVar3 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar2 = *(int *)(param_1 + 0x24);
        cVar3 = **(char **)(iVar2 + 0x10);
      }
      if (cVar3 != '\0') {
        return;
      }
      iVar2 = xmlParserInputGrow(iVar2,0xfa);
      if (iVar2 < 1) {
        xmlPopInput(param_1);
        return;
      }
      return;
    }
  }
  else if (*pcVar4 == '>') {
    FUN_00035ac8(param_1,0x39,0);
    xmlNextChar(param_1);
    return;
  }
  FUN_00035ac8(param_1,0x39,0);
  iVar2 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar2 + 0x10);
  if (*pcVar4 != '>' && *pcVar4 != '\0') {
    do {
      pcVar4 = pcVar4 + 1;
      *(char **)(iVar2 + 0x10) = pcVar4;
    } while (*pcVar4 != '\0' && *pcVar4 != '>');
  }
  xmlNextChar(param_1);
  return;
}
