// 功能：crypto_dequeue_request 出队：qlen 为 0 时返回 NULL；否则递减 qlen、按 round-robin 更新 next 指针，从队列链表摘下首个请求并恢复链表项标记后返回。
// 名称：crypto_dequeue_request
// 地址：0xc050592c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * crypto_dequeue_request(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_1[3] == 0) {
    return (int *)0x0;
  }
  param_1[3] = param_1[3] + -1;
  if ((undefined4 *)param_1[2] != param_1) {
    param_1[2] = *(undefined4 *)param_1[2];
  }
  piVar1 = (int *)*param_1;
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *piVar1 = 0x100;
  piVar1[1] = 0x200;
  return piVar1;
}
