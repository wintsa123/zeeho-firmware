// 功能：同步并撤销队列的延迟处理：删除队列定时器、取消 delay_work，并在 MQ 队列上取消每个 hctx 的工作，防止并发回调继续运行。
// 名称：blk_sync_queue
// 地址：0xc051a6a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_sync_queue(int param_1)

{
  uint uVar1;
  int iVar2;

  del_timer(param_1 + 0x2a8);
  cancel_work_sync(param_1 + 0x2c0);
  if (*(int *)(param_1 + 0x6c) == 0) {
    cancel_delayed_work_sync(param_1 + 0x94);
    return;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    uVar1 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + uVar1 * 4);
      uVar1 = uVar1 + 1;
      cancel_work_sync(iVar2 + 0xc);
      cancel_delayed_work_sync(iVar2 + 0x88);
    } while (uVar1 < *(uint *)(param_1 + 0x80));
  }
  return;
}
