// 功能：实现 os_get_time：查询、读取或获取所需数据；调用 gettimeofday，读写参数对象字段。
// 名称：os_get_time
// 地址：0x1a97e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void os_get_time(int *param_1,int param_2)

{
  timeval local_10;

  local_10.tv_sec = (__time_t)param_1;
  local_10.tv_usec = param_2;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  *param_1 = local_10.tv_sec;
  param_1[1] = local_10.tv_usec;
  return;
}
