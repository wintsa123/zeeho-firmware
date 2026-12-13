// 功能：功能未能确认；可见对 xmlACatalogDump 的调用。
// 名称：xmlCatalogDump
// 地址：0x7e5e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCatalogDump(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  xmlACatalogDump(DAT_000f72e8,param_1);
  return;
}
