// 功能：功能未能确认；可见对 tick_check_oneshot_change、ktime_get_update_offsets_now 的调用。
// 名称：hrtimer_run_queues
// 地址：0xc044549c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimer_run_queues(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (-1 < (int)((uint)DAT_c0816616 << 0x1e)) {
    iVar1 = tick_check_oneshot_change(0);
    if (iVar1 == 0) {
      ktime_get_update_offsets_now
                (&uStack_18,&DAT_c0816610,&DAT_c0816678,&DAT_c0816698,&DAT_c08166b8);
      __hrtimer_run_queues_constprop_0(uStack_18,uStack_14);
      return;
    }
    iVar1 = tick_init_highres();
    if (iVar1 != 0) {
      printk(&DAT_c074ff0c,DAT_c0816608);
      return;
    }
    DAT_c08008a0 = 1;
    DAT_c0816616 = DAT_c0816616 | 2;
    tick_setup_sched_timer();
    if ((int)((uint)DAT_c0816616 << 0x1e) < 0) {
      retrigger_next_event_part_0();
      return;
    }
  }
  return;
}
