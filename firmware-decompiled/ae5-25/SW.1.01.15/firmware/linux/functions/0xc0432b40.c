// 功能：功能未能确认；可见对 sched_clock_cpu 的调用。
// 名称：update_rq_clock.part.0
// 地址：0xc0432b40
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_rq_clock_part_0(int param_1)

{
  longlong lVar1;
  longlong lVar2;

  lVar2 = sched_clock_cpu(0);
  lVar1 = lVar2 - *(longlong *)(param_1 + 0x470);
  if (-1 < lVar1) {
    *(longlong *)(param_1 + 0x470) = lVar2;
    *(longlong *)(param_1 + 0x478) = lVar1 + *(longlong *)(param_1 + 0x478);
  }
  return;
}
