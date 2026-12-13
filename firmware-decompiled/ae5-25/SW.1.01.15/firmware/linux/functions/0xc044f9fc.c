// 功能：功能未能确认；可见对 ktime_get、update_ts_time_stats_constprop_0 的调用。
// 名称：tick_irq_enter
// 地址：0xc044f9fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_irq_enter(void)

{
  undefined4 extraout_r1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (DAT_c0816d04 != 0 || DAT_c0816d14 != 0) {
    ktime_get(&uStack_20);
    if (DAT_c0816d14 != 0) {
      update_ts_time_stats_constprop_0(0,extraout_r1,uStack_20,uStack_1c,0);
    }
    DAT_c0816d14 = 0;
    if (DAT_c0816d04 != 0) {
      DAT_c0816d14 = 0;
      DAT_c0816d20 = uStack_20;
      DAT_c0816d24 = uStack_1c;
      disableIRQinterrupts();
      tick_do_update_jiffies64(uStack_20,uStack_1c);
      return;
    }
  }
  return;
}
