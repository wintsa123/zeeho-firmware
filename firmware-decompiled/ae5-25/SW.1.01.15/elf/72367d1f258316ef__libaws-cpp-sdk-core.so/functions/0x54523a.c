// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_0054523a
// 地址：0x54523a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0054523a(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  FUN_005451ae(param_3);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 - param_2;
  DataMemoryBarrier(0x1b);
  return iVar2;
}
