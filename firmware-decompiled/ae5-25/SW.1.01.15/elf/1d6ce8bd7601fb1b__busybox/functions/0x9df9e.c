// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_0009df9e
// 地址：0x9df9e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009df9e(int *param_1)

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
  DataMemoryBarrier(0x1b);
  if (iVar2 == 2) {
    FUN_0009df72(param_1,1);
    return;
  }
  return;
}
