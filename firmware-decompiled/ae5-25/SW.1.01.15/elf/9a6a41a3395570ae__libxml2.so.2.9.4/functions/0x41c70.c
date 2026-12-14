// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 xmlNextChar、xmlSkipBlankChars、xmlParseMarkupDecl、FUN_000414f0、xmlPopInput，使用字符串 "xmlParseInternalSubset: error detected in Mar…"，并访问全局量 LAB_00041d26，根据条件分支处理。
// 名称：FUN_00041c70
// 地址：0x41c70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00041c70(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  cVar2 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar2 == '[') {
    *(undefined4 *)(param_1 + 0xac) = 3;
    xmlNextChar();
    iVar3 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar3 + 0x10);
    cVar2 = *pcVar4;
    while (cVar2 != ']') {
      if (*(int *)(param_1 + 0xac) == -1) {
LAB_00041d26:
        cVar2 = **(char **)(iVar3 + 0x10);
        if (cVar2 != ']') goto LAB_00041c7e;
        break;
      }
      iVar5 = *(int *)(iVar3 + 0x24);
      xmlSkipBlankChars(param_1);
      xmlParseMarkupDecl(param_1);
      iVar3 = *(int *)(param_1 + 0x24);
      pcVar1 = *(char **)(iVar3 + 0x10);
      cVar2 = *pcVar1;
      if (cVar2 == '%') {
        FUN_000414f0(param_1);
        iVar3 = *(int *)(param_1 + 0x24);
        pcVar1 = *(char **)(iVar3 + 0x10);
        cVar2 = *pcVar1;
      }
      while ((cVar2 == '\0' && (1 < *(int *)(param_1 + 0x28)))) {
        xmlPopInput(param_1);
        iVar3 = *(int *)(param_1 + 0x24);
        pcVar1 = *(char **)(iVar3 + 0x10);
        cVar2 = *pcVar1;
      }
      if ((pcVar1 == pcVar4) && (*(int *)(iVar3 + 0x24) == iVar5)) {
        FUN_00035ac8(param_1,1,"xmlParseInternalSubset: error detected in Markup declaration\n");
        iVar3 = *(int *)(param_1 + 0x24);
        goto LAB_00041d26;
      }
      pcVar4 = *(char **)(iVar3 + 0x10);
      cVar2 = *pcVar4;
    }
    xmlNextChar(param_1);
    xmlSkipBlankChars(param_1);
    cVar2 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  }
LAB_00041c7e:
  if (cVar2 == '>') {
    xmlNextChar(param_1);
    return;
  }
  FUN_00035ac8(param_1,0x3d,0);
  return;
}
