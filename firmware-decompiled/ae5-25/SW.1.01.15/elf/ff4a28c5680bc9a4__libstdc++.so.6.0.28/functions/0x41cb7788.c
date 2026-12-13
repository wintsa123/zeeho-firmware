// 功能：std：通知 all_at_thread_exit。
// 名称：notify_all_at_thread_exit
// 地址：0x41cb7788
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::notify_all_at_thread_exit(std::condition_variable&, std::unique_lock<std::mutex>) */

void std::notify_all_at_thread_exit(undefined4 param_1,undefined4 *param_2)

{
  __at_thread_exit_elt *p_Var1;
  undefined4 uVar2;

  p_Var1 = operator_new(0x10);
  uVar2 = *param_2;
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined4 *)(p_Var1 + 8) = param_1;
  *(undefined4 *)(p_Var1 + 0xc) = uVar2;
  *(undefined **)(p_Var1 + 4) = &DAT_41cb7711;
  __at_thread_exit(p_Var1);
  return;
}
