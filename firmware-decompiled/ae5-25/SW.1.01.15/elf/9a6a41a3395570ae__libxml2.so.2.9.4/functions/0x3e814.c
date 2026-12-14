// 功能：实现 xmlParseEnumeratedType：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00036bac、xmlSkipBlankChars，使用字符串 "Space required after \'NOTATION\' "，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseEnumeratedType
// 地址：0x3e814
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseEnumeratedType(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;

  iVar2 = *(int *)(param_1 + 0x24);
  pcVar3 = *(char **)(iVar2 + 0x10);
  if (((((*pcVar3 == 'N') && (pcVar3[1] == 'O')) && (pcVar3[2] == 'T')) &&
      ((pcVar3[3] == 'A' && (pcVar3[4] == 'T')))) &&
     ((pcVar3[5] == 'I' && ((pcVar3[6] == 'O' && (pcVar3[7] == 'N')))))) {
    iVar1 = *(int *)(iVar2 + 0x20);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
    *(char **)(iVar2 + 0x10) = pcVar3 + 8;
    *(int *)(iVar2 + 0x20) = iVar1 + 8;
    if (pcVar3[8] == '%') {
      xmlParserHandlePEReference();
      iVar2 = *(int *)(param_1 + 0x24);
    }
    if (**(char **)(iVar2 + 0x10) == '\0') {
      iVar2 = xmlParserInputGrow(iVar2,0xfa,iVar2,0,param_4);
      if (iVar2 < 1) {
        xmlPopInput(param_1);
      }
      iVar2 = *(int *)(param_1 + 0x24);
    }
    uVar4 = (uint)(byte)(**(char **)(iVar2 + 0x10) - 9);
    if ((0x17 < uVar4) || (-1 < (int)((0x800013U >> uVar4) << 0x1f))) {
      FUN_00036bac(param_1,0x41,"Space required after \'NOTATION\'\n");
      return 0;
    }
    xmlSkipBlankChars(param_1);
    iVar2 = xmlParseNotationType(param_1);
    *param_2 = iVar2;
    if (iVar2 != 0) {
      return 10;
    }
  }
  else {
    iVar2 = xmlParseEnumerationType(param_1);
    *param_2 = iVar2;
    if (iVar2 != 0) {
      return 9;
    }
  }
  return 0;
}
