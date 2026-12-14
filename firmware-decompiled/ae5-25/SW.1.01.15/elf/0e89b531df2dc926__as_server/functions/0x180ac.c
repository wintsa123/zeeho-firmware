// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、std::__detail::_List_node_base::_M_unhook、operator_delete、pthread_mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000180ac
// 地址：0x180ac
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_000180ac(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xec));
  piVar1 = (int *)(param_1 + 0xe0);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
    iVar5 = 0;
  }
  else {
    iVar5 = piVar3[2];
    iVar2 = iVar5;
    while( true ) {
      piVar4 = (int *)*piVar3;
      if (iVar5 == iVar2) {
        *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(piVar3);
      }
      if (piVar1 == piVar4) break;
      iVar2 = piVar4[2];
      piVar3 = piVar4;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xec));
  return iVar5;
}
