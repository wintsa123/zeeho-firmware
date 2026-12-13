// 功能：在互斥锁保护下等待条件变量通知。
// 名称：GL_TimerDelete
// 地址：0x12414
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_TimerDelete(void *param_1,long param_2,__time_t param_3,long param_4)

{
  int iVar1;
  int *piVar2;
  char *__format;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  itimerspec local_28;

  if (param_1 != (void *)0x0) {
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x38);
    local_28.it_interval.tv_sec = (__time_t)param_1;
    local_28.it_interval.tv_nsec = param_2;
    local_28.it_value.tv_sec = param_3;
    local_28.it_value.tv_nsec = param_4;
    pthread_mutex_lock(__mutex);
    local_28.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_28.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_28.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28.it_interval.tv_sec = 0;
    iVar1 = timer_settime(*(timer_t *)((int)param_1 + 0x2c),0,&local_28,(itimerspec *)0x0);
    if (iVar1 == 0) {
      __mutex_00 = (pthread_mutex_t *)((int)param_1 + 0x5c);
      while (*(uint *)((int)param_1 + 0x58) < *(uint *)((int)param_1 + 0x54)) {
        pthread_mutex_lock(__mutex_00);
        *(undefined1 *)((int)param_1 + 0x50) = 0;
        iVar1 = pthread_cond_wait((pthread_cond_t *)((int)param_1 + 0x78),__mutex_00);
        if (iVar1 != 0) {
          printf("[gsl][gsl]Warning: pthread_cond_wait,err=%d\n\n",iVar1);
        }
        pthread_mutex_unlock(__mutex_00);
      }
      iVar1 = timer_delete(*(timer_t *)((int)param_1 + 0x2c));
      if (iVar1 == 0) {
        pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x5c));
        *(undefined4 *)((int)param_1 + 0x2c) = 0xffffffff;
        pthread_mutex_unlock(__mutex);
        pthread_mutex_destroy(__mutex);
        free(param_1);
        return 0;
      }
      pthread_mutex_unlock(__mutex);
      piVar2 = __errno_location();
      uVar3 = 0xf4;
      iVar1 = *piVar2;
      __format = "[gsl][gsl]Err-%s(),line=%d: timer_delete,errno=%d\n\n";
    }
    else {
      pthread_mutex_unlock(__mutex);
      piVar2 = __errno_location();
      uVar3 = 0xe2;
      iVar1 = *piVar2;
      __format = "[gsl][gsl]Err-%s(),line=%d: timer_settime,errno=%d\n\n";
    }
    printf(__format,"GL_TimerDelete",uVar3,iVar1);
  }
  return 1;
}
