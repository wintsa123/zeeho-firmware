// 功能：定时器软中断处理：锁定 base，收集到期定时器并逐个执行其回调
// 名称：run_timer_softirq
// 地址：0xc044471c
// 组件：Linux
// 反编译器：Ghidra 12.2

void run_timer_softirq(void)

{
  int iVar1;
  undefined1 *puVar2;
  bool bVar3;
  undefined1 auStack_38 [32];

  if (-1 < -30000 - DAT_c08154c4) {
    disableIRQinterrupts();
    DAT_c08154d3 = 0;
    while (-1 < -30000 - DAT_c08154c4) {
      iVar1 = collect_expired_timers(&DAT_c08154c0,auStack_38);
      DAT_c08154c4 = DAT_c08154c4 + 1;
      if (iVar1 != 0) {
        puVar2 = auStack_38 + (iVar1 + -1) * 4;
        do {
          expire_timers(&DAT_c08154c0,puVar2);
          bVar3 = puVar2 != auStack_38;
          puVar2 = puVar2 + -4;
        } while (bVar3);
      }
    }
    DAT_c08154c0 = 0;
    enableIRQinterrupts();
  }
  if (-1 < -30000 - DAT_c0815d44) {
    disableIRQinterrupts();
    DAT_c0815d53 = 0;
    while (-1 < -30000 - DAT_c0815d44) {
      iVar1 = collect_expired_timers(&DAT_c0815d40,auStack_38);
      DAT_c0815d44 = DAT_c0815d44 + 1;
      if (iVar1 != 0) {
        puVar2 = auStack_38 + (iVar1 + -1) * 4;
        do {
          expire_timers(&DAT_c0815d40,puVar2);
          bVar3 = auStack_38 != puVar2;
          puVar2 = puVar2 + -4;
        } while (bVar3);
      }
    }
    DAT_c0815d40 = 0;
    enableIRQinterrupts();
  }
  return;
}
