// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 gettimeofday、clock_gettime、pthread_cond_timedwait，操作全局量 DAT_420494cc，根据条件分支处理，返回处理结果。
// 名称：FUN_42029b80
// 地址：0x42029b80
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42029b80(pthread_cond_t *param_1,pthread_mutex_t *param_2,int param_3)

{
  int iVar1;
  timeval local_30;
  timespec local_28;

  if (param_2 == (pthread_mutex_t *)0x0 || param_1 == (pthread_cond_t *)0x0) {
    return true;
  }
  if (DAT_420494cc == 0) {
    gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  }
  else {
    clock_gettime(1,&local_28);
    local_30.tv_sec = local_28.tv_sec;
    local_30.tv_usec = local_28.tv_nsec / 1000;
  }
  local_28.tv_sec = local_30.tv_sec + param_3 / 1000;
  local_28.tv_nsec = ((param_3 % 1000) * 1000 + local_30.tv_usec) * 1000;
  if (1000000000 < local_28.tv_nsec) {
    local_28.tv_sec = local_28.tv_sec + 1;
    local_28.tv_nsec = local_28.tv_nsec + -1000000000;
  }
  iVar1 = pthread_cond_timedwait(param_1,param_2,&local_28);
  return iVar1 != 0x6e;
}
