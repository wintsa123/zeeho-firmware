// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_001c7ac4
// 地址：0x1c7ac4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_001c7ac4(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + param_2;
  DataMemoryBarrier(0x1b);
  return iVar2;
}
