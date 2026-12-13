// 功能：功能未能确认；可见对 xmlDictLookup 的调用。
// 名称：xmlTextReaderConstXmlVersion
// 地址：0x91516
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstXmlVersion(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) ||
     (((iVar2 = *(int *)(param_1 + 4), iVar2 == 0 &&
       ((*(int *)(param_1 + 0x14) == 0 ||
        (iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8), iVar2 == 0)))) ||
      (*(int *)(iVar2 + 0x38) == 0)))) {
    return 0;
  }
  uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),*(int *)(iVar2 + 0x38),0xffffffff);
  return uVar1;
}
