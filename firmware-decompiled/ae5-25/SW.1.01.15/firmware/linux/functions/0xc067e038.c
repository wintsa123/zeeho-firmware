// 功能：fib_info引用计数归零时释放：打印泄漏/调试警告后经call_rcu_sched延迟调用free_fib_info_rcu。
// 名称：free_fib_info
// 地址：0xc067e038
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_fib_info(int param_1)

{
  if (*(char *)(param_1 + 0x20) == '\0') {
    printk(&DAT_c0787b60,param_1);
    return;
  }
  _DAT_c084daa8 = _DAT_c084daa8 + -1;
  call_rcu_sched(param_1 + 0x3c,0xc067de8d);
  return;
}
