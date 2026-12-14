// 功能：销毁 IPv6 套接字附加资源：释放 IPv6 选项/流量标签/组播列表等并调用原 destroy。
// 名称：inet6_destroy_sock
// 地址：0xc0697ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_destroy_sock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar5 = *(int *)(param_1 + 0x1c8);
  }
  piVar4 = (int *)(iVar5 + 0x60);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = 0;
  if (iVar2 != 0) {
    kfree_skb();
  }
  piVar4 = (int *)(iVar5 + 100);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = 0;
  if (iVar2 != 0) {
    kfree_skb();
  }
  fl6_free_socklist(param_1);
  puVar6 = (undefined4 *)(iVar5 + 0x5c);
  HintPreloadData(puVar6);
  do {
    ExclusiveAccess(puVar6);
    piVar4 = (int *)*puVar6;
    bVar1 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar1);
  *puVar6 = 0;
  if (piVar4 != (int *)0x0) {
    piVar3 = (int *)(param_1 + 0xcc);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 - piVar4[1];
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      call_rcu_sched(piVar4 + 7,0x1c,0,param_4);
      return;
    }
  }
  return;
}
