// 功能：实现 xmlCleanupParser：清理、释放相关资源或注销对象；调用 xmlCleanupCharEncodingHandlers、xmlCatalogCleanup、xmlDictCleanup、xmlCleanupInputCallbacks、xmlCleanupOutputCallbacks，操作全局量 DAT_000d6e10，根据条件分支处理。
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
