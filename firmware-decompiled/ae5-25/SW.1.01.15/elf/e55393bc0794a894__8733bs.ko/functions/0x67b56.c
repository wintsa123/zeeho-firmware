// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ATOMIC_INC_UNLESS
// 地址：0x67b56
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool ATOMIC_INC_UNLESS(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    if (iVar2 == param_2) goto LAB_00067b7a;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
LAB_00067b7a:
  return param_2 != iVar2;
}
