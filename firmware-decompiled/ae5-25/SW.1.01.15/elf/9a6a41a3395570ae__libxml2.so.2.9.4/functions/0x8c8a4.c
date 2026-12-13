// 功能：功能未能确认；可见对 xmlNodeGetContent、xmlStrdup 的调用。
// 名称：FUN_0008c8a4
// 地址：0x8c8a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c8a4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = xmlNodeGetContent(param_2);
  if (iVar1 == 0) {
    iVar1 = xmlStrdup("");
  }
  uVar2 = xmlDictLookup(*param_1,iVar1,0xffffffff);
  (*xmlFree)(iVar1);
  return uVar2;
}
