// 功能：功能未能确认；可见对 ktime_get、SEQ_printf 的调用。
// 名称：sysrq_handle_show_timers
// 地址：0xc0559978
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_show_timers(void)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  ktime_get(&uStack_18);
  SEQ_printf(0,"Timer List Version: v0.8\n");
  SEQ_printf(0,"HRTIMER_MAX_CLOCK_BASES: %d\n",4);
  SEQ_printf(0,"now at %Ld nsecs\n",uStack_18,uStack_14);
  SEQ_printf(0,"\n");
  print_cpu(0,0,uStack_18,uStack_14);
  uVar1 = tick_get_device(0);
  print_tickdevice(0,uVar1);
  return;
}
