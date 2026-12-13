// 功能：功能未能确认；可见对 xmlStrdup、xmlTextReaderName 的调用。
// 名称：xmlTextReaderLocalName
// 地址：0xa9b3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderLocalName(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar2 = *(int *)(param_1 + 0x40);
  }
  if (*(int *)(iVar2 + 4) == 0x12) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar1 = xmlStrdup("xmlns");
      return uVar1;
    }
  }
  else if (1 < *(int *)(iVar2 + 4) - 1U) {
    uVar1 = xmlTextReaderName(param_1);
    return uVar1;
  }
  uVar1 = xmlStrdup();
  return uVar1;
}
