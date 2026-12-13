// 功能：功能未能确认；可见对 pm_runtime_enable 的调用。
// 名称：mmc_resume
// 地址：0x1317c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_resume(int param_1)

{
  pm_runtime_enable(*(int *)(param_1 + 0x1dc) + 8);
  return 0;
}
