// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：proc_sys_poll_notify
// 地址：0xc04cb240
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_sys_poll_notify(int *param_1)

{
  bool bVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  __wake_up(param_1 + 1,1,1,0);
  return;
}
