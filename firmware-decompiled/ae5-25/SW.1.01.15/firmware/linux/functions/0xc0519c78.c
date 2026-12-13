// 功能：将调用转交给 queue_delayed_work_on。
// 名称：kblockd_schedule_delayed_work_on
// 地址：0xc0519c78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kblockd_schedule_delayed_work_on(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  queue_delayed_work_on(param_1,_DAT_c0847af8,param_2,param_3);
  return;
}
