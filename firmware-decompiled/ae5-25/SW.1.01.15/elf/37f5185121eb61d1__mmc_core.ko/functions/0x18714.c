// 功能：功能未能确认；可见对 sdio_free_func_cis、kfree 的调用。
// 名称：sdio_release_func
// 地址：0x18714
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_release_func(int param_1)

{
  sdio_free_func_cis(param_1 + -8);
  kfree(*(undefined4 *)(param_1 + 0x160));
  kfree(*(undefined4 *)(param_1 + 0x158));
  kfree(param_1 + -8);
  return;
}
