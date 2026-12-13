// 功能：功能未能确认；可见对 __pm_runtime_resume、__mmc_claim_host 的调用。
// 名称：mmc_get_card
// 地址：0x1068c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_get_card(undefined4 *param_1)

{
  __pm_runtime_resume(param_1 + 2,4);
  __mmc_claim_host(*param_1,0);
  return;
}
