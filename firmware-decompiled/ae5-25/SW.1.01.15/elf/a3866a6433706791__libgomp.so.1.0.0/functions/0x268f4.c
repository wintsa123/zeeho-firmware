// 功能：将调用转交给 omp_set_max_active_levels。
// 名称：omp_set_max_active_levels_
// 地址：0x268f4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_max_active_levels_(undefined4 *param_1)

{
  omp_set_max_active_levels(*param_1);
  return;
}
