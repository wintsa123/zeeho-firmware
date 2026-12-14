// 功能：周期唤醒脏时间 inode 的写回：遍历全局 bdi_writeback 链表(DAT_c08189e8)，对每个 wb 遍历其 dirty_time 链表(wb+0xf8)，若链表中的 inode 满足条件则调用 wb_wakeup；随后用 queue_delayed_work_on(1,0,&DAT_c08199f4,0x41eb00) 重新排定下一次唤醒。
// 名称：wakeup_dirtytime_writeback
// 地址：0xc04aae14
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeup_dirtytime_writeback(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  for (puVar2 = DAT_c08189e8; (undefined4 **)puVar2 != &DAT_c08189e8; puVar2 = (undefined4 *)*puVar2
      ) {
    for (puVar1 = (undefined4 *)puVar2[0x3e]; puVar2 + 0x3e != puVar1;
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1 + -0x26 != (undefined4 *)puVar1[-0x26]) {
        wb_wakeup(puVar1 + -0x2f);
      }
    }
  }
  queue_delayed_work_on(1,0,&DAT_c08199f4,0x41eb00);
  return;
}
