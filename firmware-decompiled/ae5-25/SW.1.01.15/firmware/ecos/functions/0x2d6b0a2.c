// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02d6b0a2
// 地址：0x2d6b0a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6b0a2(int param_1)

{
  int unaff_gp;

  if (param_1 != 0) {
    *(int *)(unaff_gp + -0x2554) = param_1;
  }
  FUN_ram_02e6ac52("[fn_name]:[%s], [line]: %d, gIPCCallbackExecutor = %p\n",
                   "VCD_Set_IPCCallbackHandler",0x4b,*(undefined4 *)(unaff_gp + -0x2554));
  return;
}
