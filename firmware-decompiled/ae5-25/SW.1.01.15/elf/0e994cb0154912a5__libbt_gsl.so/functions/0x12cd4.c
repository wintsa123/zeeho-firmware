// 功能：实现 GL_QueueDelete：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、sem_destroy、pthread_mutex_unlock、pthread_mutex_destroy、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GL_QueueDelete
// 地址：0x12cd4
// 组件：libbt_gsl.so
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
    uVar1 = uVar1 | uVar2;
    free(param_1);
  }
  return uVar1;
}
