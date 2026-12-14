// 功能：实现 xmlParseElementContentDecl：解析输入并执行相应处理流程；调用 xmlNextChar、FUN_00034440、xmlSkipBlankChars、xmlParseElementMixedContentDecl、FUN_000362e8，使用字符串 "xmlParseElementContentDecl : %s \'(\' expecte…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseElementContentDecl
// 地址：0x3a214
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlParseElementContentDecl(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x38);
  pcVar1 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
  *param_3 = 0;
  if (*pcVar1 == '(') {
    xmlNextChar();
    if (*(int *)(param_1 + 0x124) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa) {
        FUN_00034440(param_1);
      }
    }
    xmlSkipBlankChars(param_1);
    pcVar1 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if ((((*pcVar1 == '#') && (pcVar1[1] == 'P')) && (pcVar1[2] == 'C')) &&
       (((pcVar1[3] == 'D' && (pcVar1[4] == 'A')) && ((pcVar1[5] == 'T' && (pcVar1[6] == 'A')))))) {
      uVar2 = xmlParseElementMixedContentDecl(param_1,uVar2);
      uVar3 = 3;
    }
    else {
      uVar3 = 4;
      uVar2 = FUN_000362e8(param_1,uVar2,1);
    }
    xmlSkipBlankChars(param_1);
    *param_3 = uVar2;
  }
  else {
    uVar3 = 0xffffffff;
    FUN_00033f7e(param_1,0x36,"xmlParseElementContentDecl : %s \'(\' expected\n",param_2,param_4);
  }
  return uVar3;
}
