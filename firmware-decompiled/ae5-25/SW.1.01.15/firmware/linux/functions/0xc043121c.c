// 功能：将调用转交给 queue_work_on。
// 名称：orderly_reboot
// 地址：0xc043121c
// 组件：Linux
// 反编译器：Ghidra 12.2

void orderly_reboot(void)

{
  queue_work_on(1,0,&DAT_c0809118);
  return;
}
