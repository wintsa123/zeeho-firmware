// 功能：队列退出时唤醒所有等待 tag 的进程：对 hctx 调用 blk_mq_tag_wakeup_all，并唤醒 mq_freeze_wq 等待队列。
// 名称：blk_mq_wake_waiters
// 地址：0xc05217d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_wake_waiters(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x80);
  uVar2 = 0;
  if (uVar3 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + uVar2 * 4);
      if ((*(int *)(iVar1 + 0x4c) != 0) && (iVar1 = *(int *)(iVar1 + 0x54), iVar1 != 0)) {
        blk_mq_tag_wakeup_all(iVar1,1);
        uVar3 = *(uint *)(param_1 + 0x80);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  __wake_up(param_1 + 0x3c8,3,0);
  return;
}
