// 功能：唤醒简单等待队列上的全部任务：关中断遍历链表，逐节点调用 wake_up_state 唤醒并摘除。
// 名称：swake_up_all
// 地址：0xc043a398
// 组件：Linux
// 反编译器：Ghidra 12.2

void swake_up_all(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&piStack_18;
  piStack_18 = (int *)&piStack_18;
  disableIRQinterrupts();
  if (param_1 != (int *)*param_1) {
    piStack_18 = (int *)*param_1;
    puStack_14 = (undefined1 *)param_1[1];
    piStack_18[1] = (int)&piStack_18;
    *(int ***)puStack_14 = &piStack_18;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
  }
  while (piVar1 = piStack_18, &piStack_18 != (int **)piStack_18) {
    wake_up_state(piStack_18[-1],3);
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    if (&piStack_18 == (int **)piStack_18) break;
    enableIRQinterrupts();
    disableIRQinterrupts();
  }
  enableIRQinterrupts();
  return;
}
