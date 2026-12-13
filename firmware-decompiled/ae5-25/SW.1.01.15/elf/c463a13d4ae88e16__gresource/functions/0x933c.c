// 功能：功能未能确认；可见对 g_printerr、g_resource_unref 的调用。
// 名称：FUN_0000933c
// 地址：0x933c
// 组件：gresource
// 反编译器：Ghidra 12.2

void FUN_0000933c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00008ee8(param_1);
  if (iVar1 == 0) {
    g_printerr("Don\'t know how to handle %s\n",param_1);
    g_printerr("gresource is built without elf support\n");
  }
  else {
    FUN_00009190(iVar1,param_3);
    g_resource_unref(iVar1);
  }
  return;
}
