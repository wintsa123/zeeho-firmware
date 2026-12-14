// 功能：把 RT 实体出队：dequeue_rt_stack 摘除实体后，根据队列状态调用 enqueue_top_rt_rq 重新登记顶层计数。
// 名称：dequeue_rt_entity
// 地址：0xc0438e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_rt_entity(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x35c);
  dequeue_rt_stack();
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x1c)) {
    while ((*(int *)(param_1 + 0x24) == 0 || (*(int *)(*(int *)(param_1 + 0x24) + 0x330) == 0))) {
      param_1 = *(int *)(param_1 + 0x1c);
      if (param_1 == 0) goto LAB_c0438e40;
    }
    __enqueue_rt_entity(param_1,param_2);
  }
LAB_c0438e40:
  enqueue_top_rt_rq(iVar1 + 0xc0);
  return;
}
