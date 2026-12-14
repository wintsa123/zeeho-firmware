// 功能：SysRq 定时器诊断：读取当前 ktime，打印 hrtimer 时钟基数、各 CPU 定时器列表及 tick 设备信息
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
