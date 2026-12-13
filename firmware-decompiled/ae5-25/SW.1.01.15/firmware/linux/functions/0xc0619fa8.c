// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：sk_free
// 地址：0xc0619fa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_free(_STACK *param_1)

{
  bool bVar1;
  int iVar2;
  _STACK *p_Var3;

  p_Var3 = param_1 + 10;
  HintPreloadData(p_Var3);
  do {
    ExclusiveAccess(p_Var3);
    iVar2 = p_Var3->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var3);
  } while (!bVar1);
  p_Var3->num = iVar2;
  if (iVar2 == 0) {
    __sk_free();
    return;
  }
  return;
}
