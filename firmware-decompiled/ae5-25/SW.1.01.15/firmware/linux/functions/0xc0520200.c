// 功能：中止超时请求：原子置 COMPLETE 位并从超时链表摘除，mq 队列请求交给 blk_mq_rq_timed_out，非 mq 队列调用 blk_rq_timed_out。
// 名称：blk_abort_request
// 地址：0xc0520200
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_abort_request(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar1 | 1;
  if ((uVar1 & 1) != 0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 0x6c) == 0) {
    iVar3 = *(int *)(param_1 + 0xcc);
    piVar2 = *(int **)(param_1 + 0xd0);
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    *(int *)(param_1 + 0xcc) = param_1 + 0xcc;
    *(int *)(param_1 + 0xd0) = param_1 + 0xcc;
    blk_rq_timed_out();
    return;
  }
  blk_mq_rq_timed_out();
  return;
}
