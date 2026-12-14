// 功能：从硬件地址列表摘除单个条目的内部实现：修正前后向链表指针、通过 call_rcu_sched 延迟释放该条目，并递减列表计数。
// 名称：__hw_addr_del_entry.part.0
// 地址：0xc062de34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __hw_addr_del_entry_part_0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)param_2[1];
  iVar2 = *param_2;
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  param_2[1] = 0x200;
  call_rcu_sched(param_2 + 0xe,0x38);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return 0;
}
