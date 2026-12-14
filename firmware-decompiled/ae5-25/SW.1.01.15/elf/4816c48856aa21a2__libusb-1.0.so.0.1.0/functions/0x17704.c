// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00018c60、pthread_cond_timedwait，根据条件分支处理。
// 名称：FUN_00017704
// 地址：0x17704
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00017704(pthread_cond_t *param_1,pthread_mutex_t *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  timespec local_20;

  iVar1 = FUN_00018c60(1,&local_20);
  if (-1 < iVar1) {
    iVar2 = param_3[1] * 1000 + local_20.tv_nsec;
    iVar1 = local_20.tv_sec + *param_3;
    local_20.tv_sec = iVar1;
    local_20.tv_nsec = iVar2;
    if (999999999 < iVar2) {
      local_20.tv_nsec = iVar2 + -1000000000;
      local_20.tv_sec = iVar1 + 1;
      if (999999999 < local_20.tv_nsec) {
        local_20.tv_sec = iVar1 + 2;
        local_20.tv_nsec = iVar2 + -2000000000;
      }
    }
    pthread_cond_timedwait(param_1,param_2,&local_20);
  }
  return;
}
