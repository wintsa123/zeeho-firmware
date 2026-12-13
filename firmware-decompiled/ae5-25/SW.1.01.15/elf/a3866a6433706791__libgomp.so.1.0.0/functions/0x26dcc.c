// 功能：将调用转交给 omp_pause_resource。
// 名称：omp_pause_resource_
// 地址：0x26dcc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_pause_resource_(undefined4 *param_1,undefined4 *param_2)

{
  omp_pause_resource(*param_1,*param_2);
  return;
}
