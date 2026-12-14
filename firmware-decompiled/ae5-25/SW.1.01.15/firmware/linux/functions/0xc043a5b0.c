// 功能：CPU idle 主循环：进入 nohz idle 状态，执行 arch_cpu_idle 前后钩子，调用 default_idle_call/cpu_idle_poll 等 idle 例程，再经 schedule_preempt_disabled 让出 CPU，循环直到有任务可运行。
// 名称：cpu_startup_entry
// 地址：0xc043a5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043a60c) */
/* WARNING: Removing unreachable block (ram,0xc043a626) */

void cpu_startup_entry(void)

{
  undefined4 in_r3;
  int iVar1;
  int *piVar2;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  arch_cpu_idle_prepare();
  piVar2 = (int *)((uint)&uStack_8 & 0xffffe000);
  do {
    tick_nohz_idle_enter();
    iVar1 = *piVar2;
joined_r0xc043a5d8:
    if (-1 < iVar1 << 0x1e) {
      do {
        DataSynchronizationBarrier(0xf);
        disableIRQinterrupts();
        arch_cpu_idle_enter();
        if (DAT_c0800870 == 0) {
          if (*piVar2 << 0x1e < 0) goto LAB_c043a610;
          default_idle_call();
        }
        else {
          cpu_idle_poll();
        }
        arch_cpu_idle_exit();
        if (*piVar2 << 0x1e < 0) break;
      } while( true );
    }
    tick_nohz_idle_exit();
    schedule_preempt_disabled();
  } while( true );
LAB_c043a610:
  enableIRQinterrupts();
  arch_cpu_idle_exit();
  iVar1 = *piVar2;
  goto joined_r0xc043a5d8;
}
