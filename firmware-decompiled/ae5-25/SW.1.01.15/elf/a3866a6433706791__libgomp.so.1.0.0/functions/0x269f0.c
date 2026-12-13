// 功能：将调用转交给 omp_get_place_proc_ids。
// 名称：omp_get_place_proc_ids_
// 地址：0x269f0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_place_proc_ids_(undefined4 *param_1)

{
  omp_get_place_proc_ids(*param_1);
  return;
}
