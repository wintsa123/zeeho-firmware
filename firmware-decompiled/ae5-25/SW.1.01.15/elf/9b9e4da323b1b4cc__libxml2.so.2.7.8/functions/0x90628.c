// 功能：功能未能确认；可见对 xmlStrdup 的调用。
// 名称：xmlTextReaderPrefix
// 地址：0x90628
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderPrefix(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar3 = *(int *)(param_1 + 0x40);
  }
  if (*(int *)(iVar3 + 4) == 0x12) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      return 0;
    }
    pcVar1 = "xmlns";
  }
  else {
    if (1 < *(int *)(iVar3 + 4) - 1U) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x24) == 0) {
      return 0;
    }
    pcVar1 = *(char **)(*(int *)(iVar3 + 0x24) + 0xc);
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
  }
  uVar2 = xmlStrdup(pcVar1);
  return uVar2;
}
