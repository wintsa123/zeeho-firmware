// 功能：默认唤醒回调：若存在等待队列且非空，调用 __wake_up 唤醒所有等待者。
// 名称：sock_def_wakeup
// 地址：0xc0618cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_def_wakeup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xb4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1 != (int *)*piVar1) {
    __wake_up(piVar1,1,0,0,param_4);
  }
  return;
}
