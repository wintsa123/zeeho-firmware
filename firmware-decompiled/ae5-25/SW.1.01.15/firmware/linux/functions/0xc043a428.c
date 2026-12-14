// 功能：已持队列锁时唤醒一个简单等待者：取 task_list 首节点、调用 wake_up_process 唤醒并将其从队列移除。
// 名称：swake_up_locked.part.0
// 地址：0xc043a428
// 组件：Linux
// 反编译器：Ghidra 12.2

void swake_up_locked_part_0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  wake_up_process(piVar3[-1]);
  iVar1 = *piVar3;
  piVar2 = (int *)piVar3[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *piVar3 = (int)piVar3;
  piVar3[1] = (int)piVar3;
  return;
}
