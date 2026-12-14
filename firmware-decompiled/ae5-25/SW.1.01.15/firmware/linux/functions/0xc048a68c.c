// 功能：CPU 上线时启动 SLUB 回收定时任务：初始化 delayed_work 与 timer 回调，按 round_jiffies_relative(100) 绑定到该 CPU 排队执行
// 名称：slab_online_cpu
// 地址：0xc048a68c
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

undefined4
slab_online_cpu(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((DAT_c080083c == 0) || (DAT_c0819740 != 0)) {
    return 0;
  }
  DAT_c0819734 = 0xffffffe0;
  DAT_c0819738 = &DAT_c0819738;
  DAT_c081973c = &DAT_c0819738;
  DAT_c0819740 = 0xc048b29d;
  init_timer_key(&DAT_c0819744,0x280000,0,0,param_4);
  DAT_c0819754 = &DAT_c0819734;
  DAT_c0819750 = 0xc042c781;
  uVar1 = __round_jiffies_relative(100,param_1);
  queue_delayed_work_on(param_1,DAT_c080083c,&DAT_c0819734,uVar1);
  return 0;
}
