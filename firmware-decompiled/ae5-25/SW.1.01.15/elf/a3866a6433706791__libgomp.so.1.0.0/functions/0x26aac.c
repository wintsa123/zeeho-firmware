// 功能：将调用转交给 omp_set_default_device。
// 名称：omp_set_default_device_
// 地址：0x26aac
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_default_device_(undefined4 *param_1)

{
  omp_set_default_device(*param_1);
  return;
}
