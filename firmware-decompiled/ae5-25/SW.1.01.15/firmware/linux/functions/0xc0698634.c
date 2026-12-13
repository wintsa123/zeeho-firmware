// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：aca_put
// 地址：0xc0698634
// 组件：Linux
// 反编译器：Ghidra 12.2

void aca_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x20);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x74);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    in6_dev_finish_destroy();
  }
  dst_release(*(undefined4 *)(param_1 + 0x14));
  kfree(param_1);
  return;
}
