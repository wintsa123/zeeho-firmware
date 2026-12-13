// 功能：功能未能确认；可见对 gettimeofday 的调用。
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
