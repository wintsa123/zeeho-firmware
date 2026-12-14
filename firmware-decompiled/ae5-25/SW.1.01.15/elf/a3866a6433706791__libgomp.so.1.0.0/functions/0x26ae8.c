// 功能：实现 omp_get_num_devices_：查询、读取或获取所需数据；调用 pthread_once，操作全局量 DAT_000423d8、LAB_00027a2c_1，返回处理结果。
// 名称：omp_get_num_devices_
// 地址：0x26ae8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_get_num_devices_(void)

{
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  return DAT_000423cc;
}
