// 功能：将调用转交给 omp_pause_resource_all。
// 名称：omp_pause_resource_all_
// 地址：0x26dd4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_pause_resource_all_(undefined4 *param_1)

{
  omp_pause_resource_all(*param_1);
  return;
}
