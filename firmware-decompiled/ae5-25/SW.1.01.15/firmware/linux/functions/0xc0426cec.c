// 功能：更新当前任务的阻塞信号集：关中断后把新 sigset 与旧掩码比较，调用 __set_task_blocked 写回任务并更新 pending 状态。
// 名称：__set_current_blocked
// 地址：0xc0426cec
// 组件：Linux
// 反编译器：Ghidra 12.2

void __set_current_blocked(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  iVar1 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc);
  if (*(int *)(iVar1 + 0x344) == param_1[1]) {
    if (*(int *)(iVar1 + 0x340) == *param_1) {
      return;
    }
  }
  disableIRQinterrupts();
  uStack_8 = param_4;
  __set_task_blocked();
  enableIRQinterrupts();
  return;
}
