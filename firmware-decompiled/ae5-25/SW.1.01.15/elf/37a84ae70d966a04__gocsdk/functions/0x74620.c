// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_00074620
// 地址：0x74620
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00074620(pthread_mutex_t *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  timespec local_34;
  timeval local_2c;
  int local_24;

  local_24 = __stack_chk_guard;
  pthread_mutex_lock(param_1);
  if (param_2 == -1) {
    if (*(char *)((int)param_1 + 0x49) == '\0') {
      do {
        iVar1 = pthread_cond_wait((pthread_cond_t *)(param_1 + 1),param_1);
        if (*(char *)((int)param_1 + 0x49) != '\0') {
          if (iVar1 == 0) goto LAB_00074720;
          cVar2 = '\0';
          break;
        }
        cVar2 = '\0';
      } while (iVar1 == 0);
      goto LAB_00074730;
    }
  }
  else {
    gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
    local_34.tv_sec = param_2 / 1000 + local_2c.tv_sec;
    local_34.tv_nsec = (param_2 % 1000) * 1000000 + local_2c.tv_usec * 1000;
    if (999999999 < local_34.tv_nsec) {
      local_34.tv_sec = local_34.tv_sec + 1;
      local_34.tv_nsec = local_34.tv_nsec + -1000000000;
    }
    if (*(char *)((int)param_1 + 0x49) == '\0') {
      do {
        iVar1 = pthread_cond_timedwait((pthread_cond_t *)(param_1 + 1),param_1,&local_34);
      } while (*(byte *)((int)param_1 + 0x49) < (iVar1 == 0));
      if (iVar1 != 0) {
        cVar2 = '\0';
        goto LAB_00074730;
      }
    }
  }
LAB_00074720:
  cVar2 = param_1[3].__size[0];
  if (cVar2 == '\0') {
    *(undefined1 *)((int)param_1 + 0x49) = 0;
    cVar2 = '\x01';
  }
LAB_00074730:
  pthread_mutex_unlock(param_1);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar2);
  }
  return;
}
