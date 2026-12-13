// 功能：功能未能确认；可见对 hrtimer_try_to_cancel 的调用。
// 名称：hrtimer_cancel
// 地址：0xc0444f58
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimer_cancel(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = hrtimer_try_to_cancel(param_1);
  } while (iVar1 < 0);
  return;
}
