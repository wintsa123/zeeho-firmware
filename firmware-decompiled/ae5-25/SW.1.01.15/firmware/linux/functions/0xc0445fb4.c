// 功能：功能未能确认；可见对 hrtimer_try_to_cancel 的调用。
// 名称：common_timer_del
// 地址：0xc0445fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint common_timer_del(int param_1)

{
  uint uVar1;

  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  uVar1 = hrtimer_try_to_cancel(param_1 + 0x40);
  return uVar1 >> 0x1f;
}
