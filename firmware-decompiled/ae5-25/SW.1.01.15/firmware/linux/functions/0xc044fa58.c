// 功能：初始化每 CPU 的调度 tick hrtimer，绑定 tick_sched_timer 回调，以当前 tick 时间为起点启动，并标记单次调度模式。
// 名称：tick_setup_sched_timer
// 地址：0xc044fa58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tick_setup_sched_timer(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;

  ktime_get(&uStack_28);
  uVar2 = uStack_24;
  uVar1 = uStack_28;
  hrtimer_init(&DAT_c0816cc0,1,0);
  DAT_c0816ce0 = 0xc044f1a5;
  tick_init_jiffy_update(&uStack_28);
  DAT_c0816cd0 = uStack_28;
  DAT_c0816cd4 = uStack_24;
  DAT_c0816cd8 = uStack_28;
  DAT_c0816cdc = uStack_24;
  hrtimer_forward(&DAT_c0816cc0,&DAT_c0840d80,uVar1,uVar2,_DAT_c0840d80,_DAT_c0840d84);
  hrtimer_start_range_ns(&DAT_c0816cc0);
  disableIRQinterrupts();
  DAT_c0816cf4 = 2;
  DAT_c08008b8 = DAT_c08008b8 | 1;
  return;
}
