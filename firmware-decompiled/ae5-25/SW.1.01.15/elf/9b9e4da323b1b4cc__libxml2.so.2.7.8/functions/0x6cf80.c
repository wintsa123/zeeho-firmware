// 功能：功能未能确认；可见对 xmlInitializeCatalog 的调用。
// 名称：xmlCatalogFreeLocal
// 地址：0x6cf80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCatalogFreeLocal(int *param_1)

{
  int iVar1;

  if (DAT_000d7248 == 0) {
    xmlInitializeCatalog();
  }
  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    FUN_0006a9b4(param_1);
    param_1 = (int *)iVar1;
  }
  return;
}
