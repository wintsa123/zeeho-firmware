// 功能：实现 xmlParseEnumeratedType：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、xmlParseNotationType，使用字符串 "Space required after \'NOTATION\' "，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseEnumeratedType
// 地址：0x396b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseEnumeratedType(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  char *pcVar2;
  uint uVar3;

  iVar1 = *(int *)(param_1 + 0x24);
  pcVar2 = *(char **)(iVar1 + 0x10);
  if (((((*pcVar2 == 'N') && (pcVar2[1] == 'O')) && (pcVar2[2] == 'T')) &&
      ((pcVar2[3] == 'A' && (pcVar2[4] == 'T')))) &&
     ((pcVar2[5] == 'I' && ((pcVar2[6] == 'O' && (pcVar2[7] == 'N')))))) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
    *(char **)(iVar1 + 0x10) = pcVar2 + 8;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 8;
    if (pcVar2[8] == '%') {
      xmlParserHandlePEReference();
      iVar1 = extraout_r2;
    }
    if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
       (iVar1 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa,iVar1,0,param_4), iVar1 < 1)) {
      xmlPopInput(param_1);
    }
    uVar3 = (uint)(byte)(**(char **)(*(int *)(param_1 + 0x24) + 0x10) - 9);
    if ((uVar3 < 0x18) && ((int)((0x800013U >> uVar3) << 0x1f) < 0)) {
      xmlSkipBlankChars(param_1);
      iVar1 = xmlParseNotationType(param_1);
      *param_2 = iVar1;
      if (iVar1 != 0) {
        return 10;
      }
    }
    else {
      FUN_00033ec8(param_1,0x41,"Space required after \'NOTATION\'\n");
    }
  }
  else {
    iVar1 = xmlParseEnumerationType(param_1);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      return 9;
    }
  }
  return 0;
}
