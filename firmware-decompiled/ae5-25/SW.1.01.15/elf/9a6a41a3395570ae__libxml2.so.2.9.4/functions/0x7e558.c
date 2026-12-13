// 功能：功能未能确认；可见对 xmlACatalogResolvePublic 的调用。
// 名称：xmlCatalogResolvePublic
// 地址：0x7e558
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCatalogResolvePublic(undefined4 param_1)

{
  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  xmlACatalogResolvePublic(DAT_000f72e8,param_1);
  return;
}
