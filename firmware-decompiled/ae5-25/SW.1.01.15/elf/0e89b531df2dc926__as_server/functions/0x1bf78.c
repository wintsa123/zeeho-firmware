// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook 的调用。
// 名称：FUN_0001bf78
// 地址：0x1bf78
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001bf78(int param_1,undefined4 param_2)

{
  _List_node_base *p_Var1;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  p_Var1 = operator_new(0xc);
  *(undefined4 *)(p_Var1 + 8) = param_2;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}
