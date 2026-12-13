// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：kobject_get_unless_zero
// 地址：0xc052f9b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int kobject_get_unless_zero(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x1c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_c052f9dc;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + 1;
LAB_c052f9dc:
  if (iVar3 == 0) {
    return 0;
  }
  return param_1;
}
