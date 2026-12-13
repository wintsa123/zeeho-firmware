// 功能：功能未能确认；可见对 xmlNextChar、xmlSkipBlankChars 的调用。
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
