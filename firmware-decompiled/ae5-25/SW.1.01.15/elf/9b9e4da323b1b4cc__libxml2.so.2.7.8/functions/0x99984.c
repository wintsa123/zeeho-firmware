// 功能：功能未能确认；可见对 xmlSchemaCleanupTypes、xmlHashFree 的调用。
// 名称：xmlRelaxNGCleanupTypes
// 地址：0x99984
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRelaxNGCleanupTypes(void)

{
  xmlSchemaCleanupTypes();
  if (DAT_000d7bd8 != 0) {
    xmlHashFree(DAT_000d7bd4,0x91e55);
    DAT_000d7bd8 = 0;
  }
  return;
}
