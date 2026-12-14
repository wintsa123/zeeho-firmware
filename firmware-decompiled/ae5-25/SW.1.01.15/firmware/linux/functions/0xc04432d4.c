// 功能：解除任务冻结：清除 PF_FROZEN 标志并唤醒被冻结的任务
// 名称：__thaw_task
// 地址：0xc04432d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __thaw_task(int param_1)

{
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0xc) << 0xf < 0) {
    wake_up_process();
    return;
  }
  return;
}
