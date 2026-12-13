// 功能：将调用转交给 irq_work_run_list。
// 名称：irq_work_tick
// 地址：0xc045e920
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045e92e) */

void irq_work_tick(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  irq_work_run_list(&DAT_c08186fc,param_2,param_3,param_4);
  return;
}
