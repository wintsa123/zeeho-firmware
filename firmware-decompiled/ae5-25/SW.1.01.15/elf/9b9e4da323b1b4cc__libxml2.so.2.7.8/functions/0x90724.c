// 功能：功能未能确认；可见对 xmlNodeGetBase、xmlDictLookup 的调用。
// 名称：xmlTextReaderConstBaseUri
// 地址：0x90724
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstBaseUri(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) || (iVar1 = xmlNodeGetBase(0), iVar1 == 0)
     ) {
    uVar2 = 0;
  }
  else {
    uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),iVar1,0xffffffff);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
