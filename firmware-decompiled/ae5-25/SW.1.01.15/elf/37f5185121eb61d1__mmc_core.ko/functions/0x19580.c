// 功能：实现 sdio_run_irqs：解析输入并执行相应处理流程；调用 __mmc_claim_host、FUN_00019494、mmc_release_host，读写参数对象字段。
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
