// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：__forget_cached_acl
// 地址：0xc04c1cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __forget_cached_acl(uint *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    piVar2 = (int *)*param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0xffffffff;
  uVar3 = (uint)piVar2 & 1 ^ 1;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      call_rcu_sched(piVar2 + 1,4);
      return;
    }
  }
  return;
}
