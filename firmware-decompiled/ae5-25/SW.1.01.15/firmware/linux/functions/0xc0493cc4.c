// 功能：销毁 super。
// 名称：destroy_super
// 地址：0xc0493cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_super(int param_1)

{
  list_lru_destroy(param_1 + 0x2b8);
  list_lru_destroy(param_1 + 700);
  if ((int *)(param_1 + 100) != *(int **)(param_1 + 100)) {
    warn_slowpath_null("fs/super.c",0xb2);
  }
  kfree(*(undefined4 *)(param_1 + 0x274));
  kfree(*(undefined4 *)(param_1 + 0x278));
  call_rcu_sched(param_1 + 0x2c0,0xc0493d45);
  return;
}
