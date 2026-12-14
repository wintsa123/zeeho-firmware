// 功能：每时钟 tick 的调度入口：按 tick 状态调用 update_rq_clock 更新当前 rq 时钟，再调用当前任务调度类的 task_tick 回调，最后 calc_global_load_tick 累计全局负载统计。
// 名称：scheduler_tick
// 地址：0xc0434648
// 组件：Linux
// 反编译器：Ghidra 12.2

void scheduler_tick(void)

{
  int iVar1;
  undefined4 in_r3;
  code *pcVar2;

  iVar1 = DAT_c0809cbc;
  if (-1 < DAT_c0809cd0 << 0x1e) {
    update_rq_clock_part_0();
  }
  pcVar2 = *(code **)(*(int *)(iVar1 + 0x28) + 0x24);
  (*pcVar2)(&DAT_c0809868,iVar1,0,pcVar2,in_r3);
  calc_global_load_tick(&DAT_c0809868);
  return;
}
