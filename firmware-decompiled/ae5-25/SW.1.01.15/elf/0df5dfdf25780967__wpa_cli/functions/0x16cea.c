// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，读写参数对象字段。
// 名称：FUN_00016cea
// 地址：0x16cea
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00016cea(int *param_1,int param_2)

{
  timeval local_10;

  local_10.tv_sec = (__time_t)param_1;
  local_10.tv_usec = param_2;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  *param_1 = local_10.tv_sec;
  param_1[1] = local_10.tv_usec;
  return;
}
