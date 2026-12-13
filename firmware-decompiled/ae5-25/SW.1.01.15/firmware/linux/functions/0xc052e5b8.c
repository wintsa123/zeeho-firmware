// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：_atomic_dec_and_lock
// 地址：0xc052e5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _atomic_dec_and_lock(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    if (iVar2 == 1) goto LAB_c052e5de;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
LAB_c052e5de:
  if (iVar2 == 1) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      return 1;
    }
  }
  return 0;
}
