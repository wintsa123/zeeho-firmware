// 功能：功能未能确认；块设备的恢复路径（blk_post_runtime_resume），调用 __blk_run_queue、__pm_runtime_suspend。
// 名称：blk_post_runtime_resume
// 地址：0xc051a638
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_post_runtime_resume(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x25c) == 0) {
    return;
  }
  disableIRQinterrupts();
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x260) = 0;
    __blk_run_queue();
    *(undefined4 *)(*(int *)(param_1 + 0x25c) + 0xac) = 0xffff8ad0;
    __pm_runtime_suspend(*(undefined4 *)(param_1 + 0x25c),9);
    enableIRQinterrupts();
    return;
  }
  *(undefined4 *)(param_1 + 0x260) = 2;
  enableIRQinterrupts();
  return;
}
