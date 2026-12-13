// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：put_css_set
// 地址：0xc04579d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_css_set(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    if (iVar2 == 1) goto LAB_c04579fc;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
LAB_c04579fc:
  if (iVar2 == 1) {
    disableIRQinterrupts();
    put_css_set_locked();
    return;
  }
  return;
}
