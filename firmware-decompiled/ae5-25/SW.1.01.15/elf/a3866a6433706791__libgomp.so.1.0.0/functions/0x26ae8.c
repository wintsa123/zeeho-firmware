// 功能：功能未能确认；可见对 pthread_once 的调用。
// 名称：omp_get_num_devices_
// 地址：0x26ae8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_get_num_devices_(void)

{
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  return DAT_000423cc;
}
