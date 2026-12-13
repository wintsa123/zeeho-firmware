// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02d4bbb8
// 地址：0x2d4bbb8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4bbb8(int param_1)

{
  int unaff_gp;

  if (param_1 != 0) {
    *(int *)(unaff_gp + -0x25ec) = param_1;
  }
  FUN_ram_02e6ac52("[fn_name]:[%s], [line]: %d, gIPCCallbackExecutor = %p\n",
                   "DI_Set_IPCCallbackHandler",0x114,*(undefined4 *)(unaff_gp + -0x25ec));
  return;
}
