// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：__sock_wfree
// 地址：0xc061a3b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sock_wfree(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(*(int *)(param_1 + 0x10) + 200);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3 - *(int *)(param_1 + 0xac);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2;
  if (iVar2 == 0) {
    __sk_free();
    return;
  }
  return;
}
