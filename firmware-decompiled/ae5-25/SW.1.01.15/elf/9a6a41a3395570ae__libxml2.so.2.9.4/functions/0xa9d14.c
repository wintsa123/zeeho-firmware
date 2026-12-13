// 功能：功能未能确认；可见对 xmlStrdup 的调用。
// 名称：xmlTextReaderNamespaceUri
// 地址：0xa9d14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderNamespaceUri(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    if (*(int *)(iVar2 + 4) == 0x12) {
      uVar1 = xmlStrdup("http://www.w3.org/2000/xmlns/");
      return uVar1;
    }
    if ((*(int *)(iVar2 + 4) - 1U < 2) && (*(int *)(iVar2 + 0x24) != 0)) {
      uVar1 = xmlStrdup(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8));
      return uVar1;
    }
  }
  return 0;
}
