// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_0001820e
// 地址：0x1820e
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001820e(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;

  if (*param_1 != 0) {
    FUN_000181cc();
  }
  param_1[1] = param_2[1];
  piVar2 = (int *)*param_2;
  *param_1 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}
