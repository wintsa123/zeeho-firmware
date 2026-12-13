// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：gcoOS_AtomDecrement
// 地址：0x36f94
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_AtomDecrement(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_2);
    iVar2 = *param_2;
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  return 0;
}
