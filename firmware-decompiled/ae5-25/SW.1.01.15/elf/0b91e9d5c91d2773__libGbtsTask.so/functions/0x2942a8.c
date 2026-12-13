// 功能：将调用转交给 timer_delete。
// 名称：CsrTimerDestroy
// 地址：0x2942a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002942cc) */

void CsrTimerDestroy(undefined4 *param_1)

{
  timer_delete((timer_t)*param_1);
  return;
}
