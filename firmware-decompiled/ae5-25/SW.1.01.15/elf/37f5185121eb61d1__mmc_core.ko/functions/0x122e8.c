// 功能：实现 mmc_release_card：清理、释放相关资源或注销对象；调用 sdio_free_common_cis、kfree，读写参数对象字段。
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
