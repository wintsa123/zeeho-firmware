// 功能：功能未能确认；可见对 xmlDictLookup 的调用。
// 名称：xmlTextReaderConstPrefix
// 地址：0xa9ccc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstPrefix(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    if (*(int *)(iVar2 + 4) == 0x12) {
      if (*(int *)(iVar2 + 0xc) != 0) {
        uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),"xmlns",0xffffffff);
        return uVar1;
      }
    }
    else if (((*(int *)(iVar2 + 4) - 1U < 2) && (*(int *)(iVar2 + 0x24) != 0)) &&
            (iVar2 = *(int *)(*(int *)(iVar2 + 0x24) + 0xc), iVar2 != 0)) {
      uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),iVar2,0xffffffff);
      return uVar1;
    }
  }
  return 0;
}
