// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：gckOS_AtomDecrement
// 地址：0xc056cb1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AtomDecrement(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  HintPreloadData(param_2);
  do {
    ExclusiveAccess(param_2);
    iVar2 = *param_2;
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = iVar2 + -1;
  *param_3 = iVar2;
  return 0;
}
