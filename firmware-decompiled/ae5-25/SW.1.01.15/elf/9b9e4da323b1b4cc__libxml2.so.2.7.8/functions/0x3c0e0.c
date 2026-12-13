// 功能：功能未能确认；可见对 xmlNextChar、xmlSkipBlankChars 的调用。
// 名称：FUN_0003c0e0
// 地址：0x3c0e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0003c0e0(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;

  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '[') {
    *(undefined4 *)(param_1 + 0xac) = 3;
    xmlNextChar();
    do {
      pcVar2 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
      if (*pcVar2 == ']') goto LAB_0003c144;
      iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
      xmlSkipBlankChars(param_1);
      xmlParseMarkupDecl(param_1);
      xmlParsePEReference(param_1);
      while( true ) {
        pcVar1 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
        if ((*pcVar1 != '\0') || (*(int *)(param_1 + 0x28) < 2)) break;
        xmlPopInput(param_1);
      }
    } while ((pcVar1 != pcVar2) || (*(int *)(*(int *)(param_1 + 0x24) + 0x24) != iVar3));
    FUN_0003282c(param_1,1,"xmlParseInternalSubset: error detected in Markup declaration\n");
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == ']') {
LAB_0003c144:
      xmlNextChar(param_1);
      xmlSkipBlankChars(param_1);
    }
  }
  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '>') {
    FUN_0003282c(param_1,0x3d,0);
  }
  xmlNextChar(param_1);
  return;
}
