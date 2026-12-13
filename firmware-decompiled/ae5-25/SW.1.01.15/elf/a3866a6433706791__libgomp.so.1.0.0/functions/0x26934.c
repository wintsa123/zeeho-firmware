// 功能：将调用转交给 omp_get_ancestor_thread_num。
// 名称：omp_get_ancestor_thread_num_
// 地址：0x26934
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_ancestor_thread_num_(undefined4 *param_1)

{
  omp_get_ancestor_thread_num(*param_1);
  return;
}
