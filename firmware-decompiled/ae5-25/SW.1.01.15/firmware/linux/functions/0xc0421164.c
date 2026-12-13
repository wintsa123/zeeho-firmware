// 功能：功能未能确认；可见对 hrtimer_start_range_ns 的调用。
// 名称：__tasklet_hrtimer_trampoline
// 地址：0xc0421164
// 组件：Linux
// 反编译器：Ghidra 12.2

void __tasklet_hrtimer_trampoline(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + 0x44))();
  if (iVar1 == 0) {
    return;
  }
  hrtimer_start_range_ns(param_1);
  return;
}
