// 功能：实现 xmlCleanupParser：清理、释放相关资源或注销对象；调用 xmlCleanupCharEncodingHandlers、xmlCatalogCleanup、xmlDictCleanup、xmlCleanupInputCallbacks、xmlCleanupOutputCallbacks，操作全局量 DAT_000f6ec8，根据条件分支处理。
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
