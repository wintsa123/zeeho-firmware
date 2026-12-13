// 功能：功能未能确认；可见对 xmlDictLookup 的调用。
// 名称：xmlTextReaderConstEncoding
// 地址：0xa9900
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstEncoding(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) ||
     (((iVar2 = *(int *)(param_1 + 4), iVar2 == 0 &&
       ((*(int *)(param_1 + 0x14) == 0 ||
        (iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8), iVar2 == 0)))) ||
      (*(int *)(iVar2 + 0x3c) == 0)))) {
    return 0;
  }
  uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),*(int *)(iVar2 + 0x3c),0xffffffff);
  return uVar1;
}
