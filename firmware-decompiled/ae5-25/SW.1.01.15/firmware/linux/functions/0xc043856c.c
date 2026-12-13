// 功能：注销 fair_sched_group。
// 名称：unregister_fair_sched_group
// 地址：0xc043856c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_fair_sched_group(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(**(int **)(param_1 + 0x6c) + 0x44) == 0) {
    return;
  }
  disableIRQinterrupts();
  iVar3 = **(int **)(param_1 + 0x6c);
  if (*(int *)(iVar3 + 0x44) == 0) {
    return;
  }
  piVar2 = *(int **)(iVar3 + 0x4c);
  iVar1 = *(int *)(iVar3 + 0x48);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(iVar3 + 0x4c) = 0x200;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  return;
}
