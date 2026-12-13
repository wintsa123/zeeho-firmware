// 功能：功能未能确认；可见对 xmlSearchNs、xmlStrdup 的调用。
// 名称：xmlTextReaderLookupNamespace
// 地址：0xa9570
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderLookupNamespace(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x40), iVar2 == 0)) {
    return 0;
  }
  iVar2 = xmlSearchNs(*(undefined4 *)(iVar2 + 0x20),iVar2,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = xmlStrdup(*(undefined4 *)(iVar2 + 8));
  return uVar1;
}
