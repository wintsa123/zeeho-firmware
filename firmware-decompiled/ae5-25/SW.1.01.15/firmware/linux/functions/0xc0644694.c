// 功能：清空 u32 哈希节点内所有 knode：遍历桶链表，逐个通知硬件卸载删除、解链并通过 call_rcu_sched 延迟释放节点，最后清空桶数组。
// 名称：u32_clear_hnode
// 地址：0xc0644694
// 组件：Linux
// 反编译器：Ghidra 12.2

void u32_clear_hnode(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;

  uVar6 = 0;
  piVar5 = (int *)(param_2 + 0x1c);
  do {
    piVar5 = piVar5 + 1;
    piVar4 = (int *)*piVar5;
    while (piVar4 != (int *)0x0) {
      piVar3 = piVar4 + 9;
      *piVar5 = *piVar4;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = 0;
      if (iVar2 != 0) {
        (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 4) + 0x30))();
      }
      u32_remove_hw_knode(param_1,piVar4[1]);
      call_rcu_sched(piVar4 + 0xe,0xc064536d);
      piVar4 = (int *)*piVar5;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 <= *(uint *)(param_2 + 0x14));
  return;
}
