// 功能：功能未能确认；可见对 xmlRMutexLock、__xmlGenericError 的调用。
// 名称：xmlCatalogCleanup
// 地址：0x7e4ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCatalogCleanup(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000f72e4 == 0) {
    return;
  }
  xmlRMutexLock(DAT_000f72e0);
  if (DAT_000f72dc != 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Catalogs cleanup\n");
  }
  if (DAT_000f72ec != 0) {
    xmlHashFree(DAT_000f72ec,&LAB_0007bd4c_1);
  }
  DAT_000f72ec = 0;
  if (DAT_000f72e8 != 0) {
    xmlFreeCatalog();
  }
  DAT_000f72e8 = 0;
  DAT_000f72dc = 0;
  DAT_000f72e4 = 0;
  xmlRMutexUnlock(DAT_000f72e0);
  xmlFreeRMutex(DAT_000f72e0);
  return;
}
