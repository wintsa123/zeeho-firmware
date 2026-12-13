// 功能：功能未能确认；可见对 hrtimer_start_range_ns 的调用。
// 名称：qdisc_watchdog_schedule_ns
// 地址：0xc063f004
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_watchdog_schedule_ns(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((-1 < *(int *)(*(int *)(*(int *)(param_1[0xe] + 0x2c) + 8) + 0x7c) << 0x1e) &&
     (param_1[1] != param_4 || *param_1 != param_3)) {
    *param_1 = param_3;
    param_1[1] = param_4;
    hrtimer_start_range_ns(param_1 + 2);
  }
  return;
}
