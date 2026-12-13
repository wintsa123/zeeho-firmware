// 功能：功能未能确认；函数体调用了 FUN_00014c88、FUN_00014990。
// 名称：mmc_shutdown
// 地址：0x14cec
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_shutdown(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1dc);
  if ((((iVar1 == 0) || (*(int *)(iVar1 + 0x148) != 0)) || (*(char *)(iVar1 + 0x234) != '\x01')) ||
     ((*(int *)(param_1 + 0x178) << 0x1d < 0 || (iVar1 = FUN_00014c88(), iVar1 == 0)))) {
    FUN_00014990(param_1,0);
  }
  return;
}
