// 功能：功能未能确认；可见对 xmlGetNoNsProp、xmlDictLookup 的调用。
// 名称：FUN_0008ca64
// 地址：0x8ca64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ca64(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = xmlGetNoNsProp(param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = xmlDictLookup(*param_1,iVar1,0xffffffff);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
