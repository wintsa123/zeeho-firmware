// 功能：从 socket 错误队列头部取出一个 skb 并更新队列长度与错误队列指针；队列为空时返回空指针。
// 名称：sock_dequeue_err_skb
// 地址：0xc061d258
// 组件：Linux
// 反编译器：Ghidra 12.2

int * sock_dequeue_err_skb(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  disableIRQinterrupts();
  piVar2 = *(int **)(param_1 + 0x11c);
  if ((int *)(param_1 + 0x11c) == piVar2) {
    *(undefined4 *)(param_1 + 300) = 0;
    return (int *)0x0;
  }
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 300) = 0;
    return (int *)0x0;
  }
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + -1;
  iVar3 = *piVar2;
  piVar1 = (int *)piVar2[1];
  *piVar2 = 0;
  piVar2[1] = 0;
  *(int **)(iVar3 + 4) = piVar1;
  *piVar1 = iVar3;
  piVar1 = *(int **)(param_1 + 0x11c);
  if ((int *)(param_1 + 0x11c) == piVar1) {
    *(undefined4 *)(param_1 + 300) = 0;
  }
  else {
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(param_1 + 300) = 0;
      return piVar2;
    }
    iVar3 = piVar1[0xc];
    *(int *)(param_1 + 300) = iVar3;
    if (iVar3 != 0) {
      (**(code **)(param_1 + 0x1b0))();
    }
  }
  return piVar2;
}
