// 功能：功能未能确认；可见对 xmlCleanupCharEncodingHandlers、xmlCatalogCleanup 的调用。
// 名称：xmlCleanupParser
// 地址：0x467c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCleanupParser(void)

{
  if (DAT_000f6ec8 == 0) {
    return;
  }
  xmlCleanupCharEncodingHandlers();
  xmlCatalogCleanup();
  xmlDictCleanup();
  xmlCleanupInputCallbacks();
  xmlCleanupOutputCallbacks();
  xmlSchemaCleanupTypes();
  xmlRelaxNGCleanupTypes();
  xmlResetLastError();
  xmlCleanupGlobals();
  xmlCleanupThreads();
  xmlCleanupMemory();
  DAT_000f6ec8 = 0;
  return;
}
