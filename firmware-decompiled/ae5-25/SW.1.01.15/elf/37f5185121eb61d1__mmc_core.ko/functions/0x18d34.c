// 功能：功能未能确认；可见对 warn_slowpath_null、__mmc_claim_host 的调用。
// 名称：sdio_claim_host
// 地址：0x18d34
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_claim_host(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    warn_slowpath_null("drivers/mmc/core/sdio_io.c",0x1d,param_3,param_4,param_4);
    return;
  }
  __mmc_claim_host(*(undefined4 *)*param_1,0);
  return;
}
