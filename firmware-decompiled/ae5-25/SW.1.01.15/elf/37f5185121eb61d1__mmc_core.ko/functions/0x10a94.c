// 功能：功能未能确认；可见对 queue_delayed_work_on 的调用。
// 名称：mmc_detect_change
// 地址：0x10a94
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_detect_change(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = system_freezable_wq;
  *(undefined4 *)(param_1 + 0x220) = 1;
  queue_delayed_work_on(1,uVar1,param_1 + 0x1f0,param_2);
  return;
}
