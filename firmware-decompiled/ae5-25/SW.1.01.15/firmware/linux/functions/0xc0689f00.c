// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：xfrm_policy_flo_get
// 地址：0xc0689f00
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_policy_flo_get(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (*(char *)(param_1 + 0xbc) != '\0') {
    return 0;
  }
  if (param_1 == 0x2c) {
    return 0x2c;
  }
  piVar2 = (int *)(param_1 + -0x1c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return param_1;
}
