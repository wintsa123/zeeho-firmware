// 功能：递减 in_dev 的 RCU 引用计数，计数归零时调用 in_dev_finish_destroy 销毁接口 IPv4 配置。
// 名称：in_dev_rcu_put
// 地址：0xc0677b94
// 组件：Linux
// 反编译器：Ghidra 12.2

void in_dev_rcu_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + -0xe4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    in_dev_finish_destroy(param_1 + -0xe8);
    return;
  }
  return;
}
