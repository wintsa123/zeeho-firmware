// 功能：功能未能确认；可见对 cancel_delayed_work_sync、del_timer 的调用。
// 名称：neigh_table_clear
// 地址：0xc06303c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_table_clear(int param_1,int param_2)

{
  (&DAT_c0801670)[param_1] = 0;
  cancel_delayed_work_sync(param_2 + 0xb0);
  del_timer(param_2 + 0xe0);
  pneigh_queue_purge(param_2 + 0xf8);
  neigh_ifdown(param_2,0);
  if (*(int *)(param_2 + 0x104) != 0) {
    printk(&DAT_c07849f8);
  }
  call_rcu_sched(*(int *)(param_2 + 0x110) + 0x18,0xc062f32d);
  *(undefined4 *)(param_2 + 0x110) = 0;
  kfree(*(undefined4 *)(param_2 + 0x114));
  *(undefined4 *)(param_2 + 0x114) = 0;
  remove_proc_entry(*(undefined4 *)(param_2 + 0x28),0);
  free_percpu(*(undefined4 *)(param_2 + 0x10c));
  *(undefined4 *)(param_2 + 0x10c) = 0;
  return 0;
}
