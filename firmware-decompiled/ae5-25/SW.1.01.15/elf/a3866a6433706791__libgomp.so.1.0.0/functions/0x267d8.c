// 功能：将调用转交给 omp_test_nest_lock。
// 名称：omp_test_nest_lock_
// 地址：0x267d8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_test_nest_lock_(undefined4 *param_1)

{
  omp_test_nest_lock(*param_1);
  return;
}
