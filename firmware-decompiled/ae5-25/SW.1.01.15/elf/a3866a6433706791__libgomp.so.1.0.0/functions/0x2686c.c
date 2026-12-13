// 功能：将调用转交给 omp_set_schedule。
// 名称：omp_set_schedule_
// 地址：0x2686c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_schedule_(undefined4 *param_1,undefined4 *param_2)

{
  omp_set_schedule(*param_1,*param_2);
  return;
}
