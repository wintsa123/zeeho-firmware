// 功能：功能未能确认；可见对 devres_remove、devres_free 的调用。
// 名称：devres_destroy
// 地址：0xc05877bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devres_destroy(void)

{
  int iVar1;

  iVar1 = devres_remove();
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  devres_free();
  return 0;
}
