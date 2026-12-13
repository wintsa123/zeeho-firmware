// 功能：功能未能确认；可见对 xmlSchemaCleanupTypes、xmlHashFree 的调用。
// 名称：xmlRelaxNGCleanupTypes
// 地址：0xb4e4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRelaxNGCleanupTypes(void)

{
  xmlSchemaCleanupTypes();
  if (DAT_000f7c70 == 0) {
    return;
  }
  xmlHashFree(DAT_000f7c6c,&LAB_000ab868_1);
  DAT_000f7c70 = 0;
  return;
}
