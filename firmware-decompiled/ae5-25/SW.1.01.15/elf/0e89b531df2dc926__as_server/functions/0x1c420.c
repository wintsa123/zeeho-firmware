// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_unhook 的调用。
// 名称：FUN_0001c420
// 地址：0x1c420
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001c420(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *__ptr;
  int *piVar3;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  piVar1 = (int *)(param_1 + 0xb4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    while (__ptr = (int *)piVar2[2], *__ptr != param_2) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar1) goto <EXTERNAL>_pthread_mutex_unlock;
    }
    piVar3 = (int *)*piVar2;
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
    std::__detail::_List_node_base::_M_unhook();
    operator_delete(piVar2);
    free(__ptr);
    piVar2 = piVar3;
  }
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}
