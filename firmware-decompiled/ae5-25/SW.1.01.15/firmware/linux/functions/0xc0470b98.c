// 功能：同步等待队列唤醒回调：调用 default_wake_function 唤醒任务，随后把 wait 项从链表摘除并重新初始化。
// 名称：synchronous_wake_function
// 地址：0xc0470b98
// 组件：Linux
// 反编译器：Ghidra 12.2

void synchronous_wake_function(int param_1)

{
  int iVar1;
  int *piVar2;

  default_wake_function();
  piVar2 = *(int **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0xc) = param_1 + 0xc;
  *(int *)(param_1 + 0x10) = param_1 + 0xc;
  return;
}
