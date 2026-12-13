// 功能：将 0 写入 *param_1。
// 名称：omp_init_lock_
// 地址：0x26788
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_init_lock_(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}
