// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_000181cc
// 地址：0x181cc
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_000181cc(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;

  piVar3 = (int *)*param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    pvVar4 = (void *)param_1[1];
    if (pvVar4 != (void *)0x0) {
      FUN_00018124(pvVar4);
      operator_delete(pvVar4,0xcc);
    }
    param_1[1] = 0;
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1,4);
    }
    *param_1 = 0;
  }
  return;
}
