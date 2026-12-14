// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，读写参数对象字段。
// 名称：FUN_000134ae
// 地址：0x134ae
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_000134ae(int *param_1,int param_2)

{
  timeval local_10;

  local_10.tv_sec = (__time_t)param_1;
  local_10.tv_usec = param_2;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  *param_1 = local_10.tv_sec;
  param_1[1] = local_10.tv_usec;
  return;
}
