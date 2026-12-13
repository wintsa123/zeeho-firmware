// 功能：功能未能确认；可见对 free_percpu、warn_slowpath_null 的调用。
// 名称：cleanup_srcu_struct
// 地址：0xc0442dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleanup_srcu_struct(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (**(int **)(param_1 + 4) + (*(int **)(param_1 + 4))[1] == 0) {
    free_percpu();
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  warn_slowpath_null("kernel/rcu/srcu.c",0x11c,param_3,param_4);
  return;
}
