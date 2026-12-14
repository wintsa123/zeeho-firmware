// 功能：atomic_t 等待回调：仅当 key 匹配且 atomic_t 值已为 0 时调用 default_wake_function 唤醒并把等待节点移出队列。
// 名称：wake_atomic_t_function
// 地址：0xc043a2bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int wake_atomic_t_function(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((((*(int **)(param_1 + -0xc) == (int *)*param_4) && (*(int *)(param_1 + -8) == param_4[1])) &&
      (**(int **)(param_1 + -0xc) == 0)) && (iVar1 = default_wake_function(), iVar1 != 0)) {
    piVar3 = *(int **)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 0xc);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(int *)(param_1 + 0xc) = param_1 + 0xc;
    *(int *)(param_1 + 0x10) = param_1 + 0xc;
    return iVar1;
  }
  return 0;
}
