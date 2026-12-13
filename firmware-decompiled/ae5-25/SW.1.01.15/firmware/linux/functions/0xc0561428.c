// 功能：将调用转交给 queue_work_on。
// 名称：schedule_console_callback
// 地址：0xc0561428
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_console_callback(void)

{
  queue_work_on(1,0,&DAT_c081e884);
  return;
}
