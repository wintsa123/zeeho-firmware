// 功能：实现 xmlParseVersionInfo：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、xmlNextChar，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParseVersionInfo
// 地址：0x413e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseVersionInfo(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;

  iVar3 = *(int *)(param_1 + 0x24);
  pcVar5 = *(char **)(iVar3 + 0x10);
  if (((((*pcVar5 == 'v') && (pcVar5[1] == 'e')) && (pcVar5[2] == 'r')) &&
      ((pcVar5[3] == 's' && (pcVar5[4] == 'i')))) && ((pcVar5[5] == 'o' && (pcVar5[6] == 'n')))) {
    iVar2 = *(int *)(iVar3 + 0x20);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 7;
    *(char **)(iVar3 + 0x10) = pcVar5 + 7;
    *(int *)(iVar3 + 0x20) = iVar2 + 7;
    cVar4 = pcVar5[7];
    if (cVar4 == '%') {
      xmlParserHandlePEReference();
      iVar3 = *(int *)(param_1 + 0x24);
      cVar4 = **(char **)(iVar3 + 0x10);
    }
    if ((cVar4 == '\0') && (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) {
      xmlPopInput(param_1);
    }
    xmlSkipBlankChars(param_1);
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '=') {
      xmlNextChar();
      xmlSkipBlankChars(param_1);
      cVar4 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
      if (cVar4 == '\"') {
        xmlNextChar(param_1);
        uVar1 = xmlParseVersionNum(param_1);
        if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\"') {
          xmlNextChar(param_1);
        }
        else {
          FUN_00035ac8(param_1,0x22,0);
        }
      }
      else if (cVar4 == '\'') {
        xmlNextChar(param_1);
        uVar1 = xmlParseVersionNum(param_1);
        if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\'') {
          xmlNextChar(param_1);
        }
        else {
          FUN_00035ac8(param_1,0x22,0);
        }
      }
      else {
        uVar1 = 0;
        FUN_00035ac8(param_1,0x21);
      }
    }
    else {
      uVar1 = 0;
      FUN_00035ac8(param_1,0x4b);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
