// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct_mutex_trylock、gettimeofday、pthread_cond_timedwait、direct_mutex_lock、direct_mutex_unlock，操作全局量 LAB_0006e0ea、LAB_0006e072，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e040
// 地址：0x6e040
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e040(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  timeval local_28;
  timespec local_20;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0x192fa3ac;
  }
  if (*(char *)(iVar3 + 0x68) != '\0') {
    return 0x192fa3ad;
  }
  __mutex = (pthread_mutex_t *)(iVar3 + 0x1c);
  iVar1 = direct_mutex_trylock(__mutex);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (*(int *)(iVar3 + 0x18) != 0) goto LAB_0006e0ea;
LAB_0006e072:
    gettimeofday(&local_28,(__timezone_ptr_t)0x0);
    local_20.tv_nsec = (param_2 * 1000000 + param_3 * 1000) * 1000 + local_28.tv_usec * 1000;
    local_20.tv_sec = local_28.tv_sec + local_20.tv_nsec / 1000000000;
    local_20.tv_nsec = local_20.tv_nsec % 1000000000;
    iVar1 = pthread_cond_timedwait((pthread_cond_t *)(iVar3 + 0x38),__mutex,&local_20);
    if (iVar1 == 0x6e) {
      uVar2 = 0x192fa3ba;
      goto LAB_0006e0ea;
    }
    if (*(int *)(iVar3 + 0x18) == 0) {
      uVar2 = 0x192fa3c0;
      goto LAB_0006e0ea;
    }
  }
  else {
    direct_mutex_lock(__mutex);
    if (*(int *)(iVar3 + 0x18) == 0) goto LAB_0006e072;
  }
  uVar2 = 0;
LAB_0006e0ea:
  direct_mutex_unlock(__mutex);
  return uVar2;
}
