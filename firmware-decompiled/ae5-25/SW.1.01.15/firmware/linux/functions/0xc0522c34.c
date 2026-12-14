// 功能：标记 hctx 进入 tag 空闲状态：关中断减少 active_queues，并在计数归零时调用 sbitmap_queue_wake_all 唤醒等待者。
// 名称：__blk_mq_tag_idle
// 地址：0xc0522c34
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_mq_tag_idle(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x54);
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 & 0xfffffffd;
  if (-1 < (int)(uVar2 << 0x1e)) {
    return;
  }
  piVar3 = (int *)(iVar4 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  sbitmap_queue_wake_all(iVar4 + 0xc);
  return;
}
