// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct_mutex_trylock、gettimeofday、pthread_cond_timedwait、direct_mutex_lock、direct_mutex_unlock，操作全局量 LAB_0006d48a、LAB_0006d410，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d3d0
// 地址：0x6d3d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d3d0(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  int iVar3;
  timeval local_38;
  timespec local_30;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0x192fa3ac;
  }
  if ((*(char *)(iVar3 + 0x34) != '\0') && (*(int *)(iVar3 + 0x2c) == 0)) {
    return 0x192fa3c8;
  }
  __mutex = (pthread_mutex_t *)(iVar3 + 0x38);
  iVar1 = direct_mutex_trylock(__mutex);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_2 <= *(uint *)(iVar3 + 0x30)) goto LAB_0006d48a;
LAB_0006d410:
    do {
      if (*(char *)(iVar3 + 0x34) != '\0') break;
      gettimeofday(&local_38,(__timezone_ptr_t)0x0);
      local_30.tv_nsec = local_38.tv_usec * 1000 + (param_3 * 1000000 + param_4 * 1000) * 1000;
      local_30.tv_sec = local_38.tv_sec + local_30.tv_nsec / 1000000000;
      local_30.tv_nsec = local_30.tv_nsec % 1000000000;
      iVar1 = pthread_cond_timedwait((pthread_cond_t *)(iVar3 + 0x50),__mutex,&local_30);
      if (iVar1 == 0x6e) {
        uVar2 = 0x192fa3ba;
        goto LAB_0006d48a;
      }
    } while (*(uint *)(iVar3 + 0x30) < param_2);
  }
  else {
    direct_mutex_lock(__mutex);
    if (*(uint *)(iVar3 + 0x30) < param_2) goto LAB_0006d410;
  }
  uVar2 = 0;
LAB_0006d48a:
  direct_mutex_unlock(__mutex);
  return uVar2;
}
