// 功能：功能未能确认；可见对 __mmc_claim_host、mmc_power_up 的调用。
// 名称：mmc_start_host
// 地址：0x120c4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_start_host(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  if (uVar1 < 400000) {
    uVar1 = 400000;
  }
  *(uint *)(param_1 + 0x154) = uVar1;
  *(undefined1 *)(param_1 + 0x1a0) = 3;
  __mmc_claim_host();
  if (*(int *)(param_1 + 0x178) << 0x11 < 0) {
    if (*(char *)(param_1 + 0x1a0) != '\0') {
      FUN_00011838(param_1);
    }
  }
  else {
    mmc_power_up(param_1,*(undefined4 *)(param_1 + 0x158));
  }
  mmc_release_host(param_1);
  mmc_gpiod_request_cd_irq(param_1);
  *(undefined4 *)(param_1 + 0x220) = 1;
  queue_delayed_work_on(1,system_freezable_wq,param_1 + 0x1f0,0);
  return;
}
