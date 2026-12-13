// 功能：功能未能确认；可见对 xmlRMutexLock、xmlACatalogRemove 的调用。
// 名称：xmlCatalogRemove
// 地址：0x7e6c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlCatalogRemove(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  xmlRMutexLock(DAT_000f72e0);
  uVar1 = xmlACatalogRemove(DAT_000f72e8,param_1);
  xmlRMutexUnlock(DAT_000f72e0);
  return uVar1;
}
