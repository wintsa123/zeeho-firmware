// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：tty_buffer_lock_exclusive
// 地址：0xc0558040
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_lock_exclusive(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x20);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  mutex_lock(param_1 + 0x14);
  return;
}
