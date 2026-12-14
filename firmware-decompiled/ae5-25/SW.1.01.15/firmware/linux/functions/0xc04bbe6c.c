// 功能：系统时钟被调整后的 timerfd 通知：取当前 monotonic 时间，遍历全局时钟监听链表 DAT_c0819c78 中登记的 ctx，若记录时间与当前不同，则在关中断下把 moffs 置为 KTIME_MAX 哨兵并递增 ticks（含 64 位进位）以模拟到期，随后 __wake_up_locked 唤醒该 ctx 的等待队列
// 名称：timerfd_clock_was_set
// 地址：0xc04bbe6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void timerfd_clock_was_set(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iStack_30;
  int iStack_2c;

  ktime_mono_to_any(&iStack_30,0,0,0,0);
  puVar2 = DAT_c0819c78;
  if ((undefined4 **)DAT_c0819c78 != &DAT_c0819c78) {
    do {
      if (*(char *)(puVar2 + 2) != '\0') {
        disableIRQinterrupts();
        if (puVar2[-9] != iStack_2c || puVar2[-10] != iStack_30) {
          uVar1 = puVar2[-6];
          puVar2[-10] = 0xffffffff;
          puVar2[-9] = 0x7fffffff;
          puVar2[-6] = uVar1 + 1;
          puVar2[-5] = puVar2[-5] + (uint)(0xfffffffe < uVar1);
          __wake_up_locked(puVar2 + -8,3);
        }
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0819c78);
  }
  return;
}
