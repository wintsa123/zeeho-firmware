// 功能：功能未能确认；可见对 __mmc_claim_host、mmc_power_off 的调用。
// 名称：mmc_sdio_runtime_suspend
// 地址：0x170d8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_sdio_runtime_suspend(undefined4 param_1)

{
  __mmc_claim_host(param_1,0);
  mmc_power_off(param_1);
  mmc_release_host(param_1);
  return 0;
}
