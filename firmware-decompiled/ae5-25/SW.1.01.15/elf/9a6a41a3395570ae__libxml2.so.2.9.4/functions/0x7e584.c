// 功能：功能未能确认；可见对 xmlACatalogResolve 的调用。
// 名称：xmlCatalogResolve
// 地址：0x7e584
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCatalogResolve(undefined4 param_1,undefined4 param_2)

{
  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  xmlACatalogResolve(DAT_000f72e8,param_1,param_2);
  return;
}
