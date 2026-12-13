// 功能：将调用转交给 queue_work_on。
// 名称：cpuset_update_active_cpus
// 地址：0xc045d2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_update_active_cpus(void)

{
  queue_work_on(1,0,&DAT_c0817ce8);
  return;
}
