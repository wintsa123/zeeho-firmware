// 功能：将调用转交给 queue_work_on。
// 名称：drbg_schedule_async_seed
// 地址：0xc0511228
// 组件：Linux
// 反编译器：Ghidra 12.2

void drbg_schedule_async_seed(int param_1)

{
  queue_work_on(1,0,param_1 + -0x2c);
  return;
}
