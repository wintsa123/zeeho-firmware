// 功能：功能未能确认；可见对 g_printerr、g_resource_unref 的调用。
// 名称：FUN_0000923c
// 地址：0x923c
// 组件：gresource
// 反编译器：Ghidra 12.2

void FUN_0000923c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00008ee8(param_1);
  if (iVar1 == 0) {
    g_printerr("Don\'t know how to handle %s\n",param_1);
    g_printerr("gresource is built without elf support\n");
  }
  else {
    g_resource_unref(iVar1);
  }
  return;
}
