// 功能：实现 xmlParseElementContentDecl：解析输入并执行相应处理流程；调用 xmlNextChar、FUN_00037af0、xmlSkipBlankChars、xmlParseElementMixedContentDecl、FUN_0003a47c，使用字符串 "xmlParseElementContentDecl : %s \'(\' expecte…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseElementContentDecl
// 地址：0x3f47c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseElementContentDecl
              (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x38);
  *param_3 = 0;
  if (*pcVar1 == '(') {
    xmlNextChar();
    if (*(int *)(param_1 + 0x124) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa) {
        FUN_00037af0(param_1);
      }
    }
    iVar2 = *(int *)(param_1 + 0xac);
    if (iVar2 != -1) {
      xmlSkipBlankChars(param_1);
      pcVar1 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
      if ((((*pcVar1 == '#') && (pcVar1[1] == 'P')) && (pcVar1[2] == 'C')) &&
         (((pcVar1[3] == 'D' && (pcVar1[4] == 'A')) && ((pcVar1[5] == 'T' && (pcVar1[6] == 'A'))))))
      {
        uVar3 = xmlParseElementMixedContentDecl(param_1,uVar3);
        iVar2 = 3;
      }
      else {
        iVar2 = 4;
        uVar3 = FUN_0003a47c(param_1,uVar3,1);
      }
      xmlSkipBlankChars(param_1);
      *param_3 = uVar3;
    }
  }
  else {
    iVar2 = -1;
    FUN_00036b28(param_1,0x36,"xmlParseElementContentDecl : %s \'(\' expected\n",param_2,param_4);
  }
  return iVar2;
}
