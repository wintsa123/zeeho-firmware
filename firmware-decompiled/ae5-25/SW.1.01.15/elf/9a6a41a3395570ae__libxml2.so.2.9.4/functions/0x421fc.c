// 功能：实现 xmlParseXMLDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、xmlParseVersionInfo，使用字符串 "1.0"，并访问全局量 LAB_00042396，根据条件分支处理。
// 名称：xmlParseXMLDecl
// 地址：0x421fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseXMLDecl(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;

  iVar4 = *(int *)(param_1 + 0x24);
  iVar6 = *(int *)(param_1 + 200);
  iVar3 = *(int *)(iVar4 + 0x10);
  *(undefined4 *)(iVar4 + 0x34) = 0xfffffffe;
  *(int *)(param_1 + 200) = iVar6 + 5;
  *(int *)(iVar4 + 0x10) = iVar3 + 5;
  *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 5;
  cVar5 = *(char *)(iVar3 + 5);
  if (cVar5 == '%') {
    xmlParserHandlePEReference();
    iVar4 = *(int *)(param_1 + 0x24);
    cVar5 = **(char **)(iVar4 + 0x10);
  }
  if (cVar5 == '\0') {
    iVar4 = xmlParserInputGrow(iVar4,0xfa);
    if (iVar4 < 1) {
      xmlPopInput(param_1);
    }
    cVar5 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  }
  if (((byte)(cVar5 - 9) < 0x18) && ((int)((0x800013U >> (uint)(byte)(cVar5 - 9)) << 0x1f) < 0)) {
    xmlSkipBlankChars(param_1);
    pcVar1 = (char *)xmlParseVersionInfo(param_1);
    if (pcVar1 == (char *)0x0) goto LAB_00042396;
LAB_0004225c:
    iVar4 = xmlStrEqual(pcVar1,"1.0");
    if (iVar4 == 0) {
      if ((*(uint *)(param_1 + 0x168) & 0x20000) == 0) {
        if ((*pcVar1 == '1') && (pcVar1[1] == '.')) {
          FUN_00037560(param_1,0x61,"Unsupported version \'%s\'\n",pcVar1,0);
        }
        else {
          FUN_00036b28(param_1,0x6c,"Unsupported version \'%s\'\n",pcVar1);
        }
        goto LAB_0004228e;
      }
      FUN_00036b28(param_1,0x6c,"Unsupported version \'%s\'\n",pcVar1);
      iVar4 = *(int *)(param_1 + 0x14);
    }
    else {
LAB_0004228e:
      iVar4 = *(int *)(param_1 + 0x14);
    }
    if (iVar4 != 0) {
      (*xmlFree)();
    }
    *(char **)(param_1 + 0x14) = pcVar1;
  }
  else {
    FUN_00036bac(param_1,0x41,"Blank needed after \'<?xml\'\n");
    xmlSkipBlankChars(param_1);
    pcVar1 = (char *)xmlParseVersionInfo(param_1);
    if (pcVar1 != (char *)0x0) goto LAB_0004225c;
LAB_00042396:
    FUN_00035ac8(param_1,0x60,0);
  }
  iVar4 = *(int *)(param_1 + 0x24);
  pcVar1 = *(char **)(iVar4 + 0x10);
  uVar7 = (uint)(byte)(*pcVar1 - 9);
  if (0x17 < uVar7) {
    if ((*pcVar1 != '?') || (pcVar1[1] != '>')) {
LAB_000422b8:
      FUN_00036bac(param_1,0x41,"Blank needed here\n");
      xmlParseEncodingDecl(param_1);
      iVar4 = *(int *)(param_1 + 0x54);
      goto joined_r0x000423ba;
    }
LAB_0004243e:
    iVar3 = *(int *)(iVar4 + 0x20);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
    *(char **)(iVar4 + 0x10) = pcVar1 + 2;
    *(int *)(iVar4 + 0x20) = iVar3 + 2;
    cVar5 = pcVar1[2];
    goto joined_r0x0004241a;
  }
  if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) goto LAB_000422b8;
  xmlParseEncodingDecl(param_1);
  iVar4 = *(int *)(param_1 + 0x54);
joined_r0x000423ba:
  if (iVar4 == 0x20) {
    return;
  }
  if (*(int *)(param_1 + 0xac) == -1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar4 + 0x2c) == 0) {
LAB_00042304:
    iVar4 = *(int *)(param_1 + 0x124);
  }
  else {
    pcVar1 = *(char **)(iVar4 + 0x10);
    uVar7 = (uint)(byte)(*pcVar1 - 9);
    if (0x17 < uVar7) {
      if ((*pcVar1 == '?') && (pcVar1[1] == '>')) goto LAB_0004243e;
LAB_000422f8:
      FUN_00036bac(param_1,0x41,"Blank needed here\n");
      goto LAB_00042304;
    }
    if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) goto LAB_000422f8;
    iVar4 = *(int *)(param_1 + 0x124);
  }
  if ((iVar4 == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00037af0(param_1);
  }
  xmlSkipBlankChars(param_1);
  iVar4 = *(int *)(param_1 + 0x24);
  uVar2 = xmlParseSDDecl(param_1);
  *(undefined4 *)(iVar4 + 0x34) = uVar2;
  xmlSkipBlankChars(param_1);
  iVar4 = *(int *)(param_1 + 0x24);
  pcVar1 = *(char **)(iVar4 + 0x10);
  if (*pcVar1 == '?') {
    if (pcVar1[1] == '>') {
      iVar3 = *(int *)(iVar4 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      *(char **)(iVar4 + 0x10) = pcVar1 + 2;
      *(int *)(iVar4 + 0x20) = iVar3 + 2;
      cVar5 = pcVar1[2];
joined_r0x0004241a:
      if (cVar5 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar4 = *(int *)(param_1 + 0x24);
        cVar5 = **(char **)(iVar4 + 0x10);
      }
      if ((cVar5 == '\0') && (iVar4 = xmlParserInputGrow(iVar4,0xfa), iVar4 < 1)) {
        xmlPopInput(param_1);
        return;
      }
      return;
    }
  }
  else if (*pcVar1 == '>') {
    FUN_00035ac8(param_1,0x39,0);
    xmlNextChar(param_1);
    return;
  }
  FUN_00035ac8(param_1,0x39,0);
  iVar4 = *(int *)(param_1 + 0x24);
  pcVar1 = *(char **)(iVar4 + 0x10);
  if (*pcVar1 != '>' && *pcVar1 != '\0') {
    do {
      pcVar1 = pcVar1 + 1;
      *(char **)(iVar4 + 0x10) = pcVar1;
    } while (*pcVar1 != '\0' && *pcVar1 != '>');
  }
  xmlNextChar(param_1);
  return;
}
