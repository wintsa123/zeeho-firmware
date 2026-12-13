// 功能：将调用转交给 __sched_cpucount。
// 名称：FUN_00025b20
// 地址：0x25b20
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025b20(size_t param_1,cpu_set_t *param_2)

{
  __sched_cpucount(param_1,param_2);
  return;
}
