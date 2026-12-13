// 功能：将调用转交给 queue_work_on。
// 名称：pcpu_schedule_balance_work.part.0
// 地址：0xc0475bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void pcpu_schedule_balance_work_part_0(void)

{
  queue_work_on(1,0,&DAT_c0818b8c);
  return;
}
