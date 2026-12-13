// 功能：功能未能确认；可见对 xmlInitializeCatalog、xmlRMutexLock 的调用。
// 名称：xmlCatalogRemove
// 地址：0x6ce18
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCatalogRemove(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_000d7248 == 0) {
    xmlInitializeCatalog();
  }
  xmlRMutexLock(DAT_000d724c);
  uVar1 = xmlACatalogRemove(DAT_000d7254,param_1);
  xmlRMutexUnlock(DAT_000d724c);
  return uVar1;
}
