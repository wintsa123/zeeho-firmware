// 功能：将调用转交给 omp_get_team_size。
// 名称：omp_get_team_size_
// 地址：0x2696c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_team_size_(undefined4 *param_1)

{
  omp_get_team_size(*param_1);
  return;
}
