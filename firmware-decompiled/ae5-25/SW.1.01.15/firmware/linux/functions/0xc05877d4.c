// 功能：功能未能确认；可见对 devres_remove、devres_free 的调用。
// 名称：devres_release
// 地址：0xc05877d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devres_release(undefined4 param_1,code *param_2)

{
  int iVar1;

  iVar1 = devres_remove();
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  (*param_2)(param_1,iVar1);
  devres_free(iVar1);
  return 0;
}
