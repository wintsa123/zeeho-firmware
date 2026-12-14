// 功能：实现 mmc_sdio_reset：清理、释放相关资源或注销对象；调用 mmc_power_cycle、mmc_sdio_power_restore，读写参数对象字段。
// 名称：mmc_sdio_reset
// 地址：0x17b88
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_sdio_reset(int param_1)

{
  mmc_power_cycle(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  mmc_sdio_power_restore(param_1);
  return;
}
