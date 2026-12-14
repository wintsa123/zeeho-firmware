// 功能：自旋锁持有期间的 cond_resched 实现：检查抢占计数和 thread_info 的 need_resched 标志，若允许抢占则调用 preempt_schedule_common 让出 CPU，返回 1 表示已重新获取过锁。
// 名称：__cond_resched_lock
// 地址：0xc0434144
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __cond_resched_lock(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_88 [128];

  uVar1 = 0;
  if (((uint *)((uint)(auStack_88 + 0x80) & 0xffffe000))[1] == 0) {
    uVar2 = *(uint *)((uint)(auStack_88 + 0x80) & 0xffffe000);
    uVar1 = (uVar2 & 3) >> 1;
    if ((int)(uVar2 << 0x1e) < 0) {
      preempt_schedule_common(uVar1);
      return 1;
    }
  }
  return uVar1;
}
