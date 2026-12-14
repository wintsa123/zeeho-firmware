// 功能：退出 nohz 空闲：清除 idle 标志，刷新 idle/iowait 统计，更新 jiffies，取消定时器空闲标记并重启 tick，最后按经过时间做 idle 计数补偿。
// 名称：tick_nohz_idle_exit
// 地址：0xc044f938
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_nohz_idle_exit(void)

{
  undefined4 extraout_r1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  disableIRQinterrupts();
  if ((DAT_c0816d00 == 0) && (DAT_c083473a == '\0')) {
    DAT_c083473a = '\x01';
    warn_slowpath_null("kernel/time/tick-sched.c",0x417);
  }
  DAT_c0816d00 = 0;
  if (DAT_c0816d04 != 0 || DAT_c0816d14 != 0) {
    ktime_get(&uStack_20);
    if (DAT_c0816d14 != 0) {
      update_ts_time_stats_constprop_0(0,extraout_r1,uStack_20,uStack_1c,0);
      DAT_c0816d14 = 0;
    }
    if (DAT_c0816d04 != 0) {
      tick_do_update_jiffies64(uStack_20,uStack_1c);
      timer_clear_idle();
      calc_load_exit_idle();
      DAT_c0816d28 = uStack_20;
      DAT_c0816d2c = uStack_1c;
      DAT_c0816d04 = 0;
      tick_nohz_restart_constprop_0(uStack_20,uStack_1c);
      if (0xffff8acfU - DAT_c0816d08 < 0x7ffffffe) {
        account_idle_ticks();
      }
    }
  }
  enableIRQinterrupts();
  return;
}
