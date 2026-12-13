// 功能：功能未能确认；可见对 call_rcu_sched 的调用。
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
