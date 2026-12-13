// 功能：将调用转交给 queue_work_on。
// 名称：clock_was_set_delayed
// 地址：0xc0445290
// 组件：Linux
// 反编译器：Ghidra 12.2

void clock_was_set_delayed(void)

{
  queue_work_on(1,0,&DAT_c08165c0);
  return;
}
