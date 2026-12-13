// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_0009df22
// 地址：0x9df22
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009df22(int *param_1,int param_2)

{
  bool bVar1;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + param_2;
  DataMemoryBarrier(0x1b);
  return;
}
