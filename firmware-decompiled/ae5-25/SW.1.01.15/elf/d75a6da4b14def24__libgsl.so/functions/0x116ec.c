// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：GL_MutexDelete
// 地址：0x116ec
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void GL_MutexDelete(void *param_1)

{
  pthread_mutex_t *__mutex;

  if (param_1 == (void *)0x0) {
    printf("[gsl][gsl]Err-%s(),line=%d: mutex id is null\n\n","GL_MutexDelete",0xcd);
    return;
  }
  __mutex = (pthread_mutex_t *)((int)param_1 + 0x3c);
  if (*(int *)((int)param_1 + 0x54) == 0) {
    pthread_mutex_lock(__mutex);
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
  }
  else {
    if (*(int *)((int)param_1 + 0x54) != 1) goto LAB_00011714;
    pthread_mutex_lock(__mutex);
    if (*(int *)((int)param_1 + 0x58) != 0) {
      pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0x24));
    }
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
  }
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x24));
  pthread_mutex_unlock(__mutex);
LAB_00011714:
  pthread_mutex_destroy(__mutex);
  free(param_1);
  return;
}
