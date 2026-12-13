// 功能：功能未能确认；可见对 sem_destroy、pthread_mutex_destroy 的调用。
// 名称：GL_SemaphoreDelete
// 地址：0x1312e
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_SemaphoreDelete(void *param_1)

{
  pthread_mutex_t *__mutex;

  if ((param_1 != (void *)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    sem_destroy((sem_t *)((int)param_1 + 0x28));
    pthread_mutex_unlock(__mutex);
    pthread_mutex_destroy(__mutex);
    free(param_1);
  }
  return;
}
