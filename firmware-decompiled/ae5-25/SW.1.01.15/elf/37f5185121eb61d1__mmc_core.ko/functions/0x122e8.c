// 功能：功能未能确认；可见对 sdio_free_common_cis、kfree 的调用。
// 名称：mmc_release_card
// 地址：0x122e8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_release_card(int param_1)

{
  sdio_free_common_cis(param_1 + -8);
  kfree(*(undefined4 *)(param_1 + 0x314));
  kfree(param_1 + -8);
  return;
}
