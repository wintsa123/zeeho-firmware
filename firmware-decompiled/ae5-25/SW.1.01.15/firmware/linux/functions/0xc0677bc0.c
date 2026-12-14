// 功能：RCU 回调释放 in_ifaddr：若关联 in_dev 则递减其引用计数并在归零时销毁，随后 kfree 地址项。
// 名称：inet_rcu_free_ifa
// 地址：0xc0677bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_rcu_free_ifa(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + -4) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + -4) + 4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      in_dev_finish_destroy();
      kfree(param_1 + -0x10);
      return;
    }
  }
  kfree(param_1 + -0x10);
  return;
}
