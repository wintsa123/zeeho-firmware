// 功能：功能未能确认；可见对 __mmc_claim_host、mmc_release_host 的调用。
// 名称：sdio_run_irqs
// 地址：0x19580
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_run_irqs(int param_1)

{
  __mmc_claim_host(param_1,0);
  *(undefined1 *)(param_1 + 0x23c) = 1;
  FUN_00019494(param_1);
  mmc_release_host(param_1);
  return;
}
