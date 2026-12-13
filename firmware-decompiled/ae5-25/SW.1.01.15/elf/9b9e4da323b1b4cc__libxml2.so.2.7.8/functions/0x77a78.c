// 功能：功能未能确认；可见对 xmlNodeGetContent、xmlStrdup 的调用。
// 名称：FUN_00077a78
// 地址：0x77a78
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00077a78(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = xmlNodeGetContent(param_2);
  if (iVar1 == 0) {
    iVar1 = xmlStrdup(&DAT_000befd6);
  }
  uVar2 = xmlDictLookup(*param_1,iVar1,0xffffffff);
  (*xmlFree)(iVar1);
  return uVar2;
}
