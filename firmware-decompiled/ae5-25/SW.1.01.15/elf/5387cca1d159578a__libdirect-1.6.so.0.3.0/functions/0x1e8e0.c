// 功能：实现 direct_thread_wait：执行同步、等待或加解锁操作；调用 pthread_cond_wait、__errno_location、errno2result、gettimeofday、pthread_cond_timedwait，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：direct_thread_wait
// 地址：0x1e8e0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_thread_wait(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  timeval local_38;
  timespec local_30;

  iVar3 = *(int *)(param_1 + 0x70);
  do {
    if (*(char *)(param_1 + 0x20) != '\0') {
      return 0x192fa3ac;
    }
    if (param_2 < 1) {
      iVar1 = pthread_cond_wait((pthread_cond_t *)(param_1 + 0x40),
                                (pthread_mutex_t *)(param_1 + 0x24));
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        iVar1 = errno2result(*piVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    else {
      gettimeofday(&local_38,(__timezone_ptr_t)0x0);
      local_30.tv_nsec = local_38.tv_usec * 1000 + param_2 * 1000000;
      local_30.tv_sec = local_38.tv_sec + local_30.tv_nsec / 1000000000;
      local_30.tv_nsec = local_30.tv_nsec % 1000000000;
      iVar1 = pthread_cond_timedwait
                        ((pthread_cond_t *)(param_1 + 0x40),(pthread_mutex_t *)(param_1 + 0x24),
                         &local_30);
      if (iVar1 == 0x6e) {
        return 0x192fa3ba;
      }
    }
  } while (*(int *)(param_1 + 0x70) == iVar3);
  if (*(char *)(param_1 + 0x20) == '\0') {
    return 0;
  }
  return 0x192fa3ac;
}
