// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_00016c6c
// 地址：0x16c6c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016c6c(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if ((iVar2 == 2) && (iVar2 = FUN_0001d938(param_1,1), 0 < iVar2)) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (param_1[3] < 1) {
    return;
  }
  param_1[3] = 0;
  FUN_0001d938(param_1 + 3,0x7fffffff);
  return;
}
