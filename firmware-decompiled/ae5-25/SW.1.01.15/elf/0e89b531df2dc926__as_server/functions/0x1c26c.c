// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_unhook 的调用。
// 名称：FUN_0001c26c
// 地址：0x1c26c
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_0001c26c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  piVar1 = (int *)(param_1 + 0xb4);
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
        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(piVar3);
      }
      if (piVar1 == piVar4) break;
      iVar2 = piVar4[2];
      piVar3 = piVar4;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return iVar5;
}
