// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_0045f414
// 地址：0x45f414
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0045f414(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;

  FUN_0045f35a(param_4);
  FUN_0045f35a(param_5);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar1 = *param_1;
    bVar2 = iVar1 == *param_2;
    if (!bVar2) goto LAB_0045f44c;
    bVar2 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar2);
  *param_1 = param_3;
  bVar2 = true;
LAB_0045f44c:
  DataMemoryBarrier(0x1b);
  if (bVar2 == false) {
    *param_2 = iVar1;
  }
  return bVar2;
}
