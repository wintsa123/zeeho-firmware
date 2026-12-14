// 功能：策略 flow 对象释放回调：原子递减策略引用，归零时调用 xfrm_policy_destroy。
// 名称：xfrm_policy_flo_delete
// 地址：0xc068acd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_flo_delete(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + -0x1c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    xfrm_policy_destroy(param_1 + -0x2c);
    return;
  }
  return;
}
