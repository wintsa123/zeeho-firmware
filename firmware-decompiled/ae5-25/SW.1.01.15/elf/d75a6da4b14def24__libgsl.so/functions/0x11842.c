// 功能：功能未能确认；可见对 sem_destroy、pthread_mutex_destroy 的调用。
// 名称：GL_QueueDelete
// 地址：0x11842
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

uint GL_QueueDelete(void *param_1)

{
  uint uVar1;
  uint uVar2;
  pthread_mutex_t *__mutex;

  if (param_1 == (void *)0x0) {
    uVar1 = 1;
  }
  else {
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x34);
    pthread_mutex_lock(__mutex);
    uVar1 = sem_destroy((sem_t *)((int)param_1 + 0x24));
    pthread_mutex_unlock(__mutex);
    uVar2 = pthread_mutex_destroy(__mutex);
    free(param_1);
    uVar1 = uVar1 | uVar2;
  }
  return uVar1;
}
