// 功能：功能未能确认；可见对 xmlCleanupCharEncodingHandlers、xmlCatalogCleanup 的调用。
// 名称：xmlCleanupParser
// 地址：0x3fc08
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCleanupParser(void)

{
  if (DAT_000d6e10 != 0) {
    xmlCleanupCharEncodingHandlers();
    xmlCatalogCleanup();
    xmlDictCleanup();
    xmlCleanupInputCallbacks();
    xmlCleanupOutputCallbacks();
    xmlSchemaCleanupTypes();
    xmlRelaxNGCleanupTypes();
    xmlCleanupGlobals();
    xmlResetLastError();
    xmlCleanupThreads();
    xmlCleanupMemory();
    DAT_000d6e10 = 0;
  }
  return;
}
