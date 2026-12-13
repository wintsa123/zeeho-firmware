// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：thunk_FUN_00031dec
// 地址：0x2b488
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int thunk_FUN_00031dec(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
  DataMemoryBarrier(0x1b);
  return iVar2;
}
