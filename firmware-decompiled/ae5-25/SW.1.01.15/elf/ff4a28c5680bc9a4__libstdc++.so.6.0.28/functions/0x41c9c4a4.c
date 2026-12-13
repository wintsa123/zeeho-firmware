// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_41c9c4a4
// 地址：0x41c9c4a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41c9c4a4(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(char *)(param_1 + 7) == '\x01') {
    piVar3 = (int *)(*(int *)(param_1 + -0x20) + -0x80);
    __cxa_free_dependent_exception((int *)(param_1 + -0x20));
  }
  else {
    piVar3 = (int *)(param_1 + -0x28);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    __cxa_free_exception(piVar3 + 0x20);
    return;
  }
  return;
}
