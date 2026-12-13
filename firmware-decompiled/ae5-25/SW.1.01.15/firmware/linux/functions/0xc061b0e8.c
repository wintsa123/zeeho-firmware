// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：sock_rmem_free
// 地址：0xc061b0e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_rmem_free(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x88);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 - *(int *)(param_1 + 0xac);
  return;
}
