// 功能：实现 serviceStop：清理、释放相关资源或注销对象；调用 splog::LogService::serviceStop、__android_log_print、pthread_cancel、pthread_join、sem_post，使用字符串 "Thread stopped "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：serviceStop
// 地址：0x18088
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::serviceStop(bool*) */

undefined4 splog::LogService::serviceStop(bool *param_1)

{
  int iVar1;
  char *in_r1;
  char *pcVar2;
  bool bVar3;

  if (param_1[0x38] == false) {
    return 0xffffffff;
  }
  __android_log_print(3,&DAT_0001bc28,"Thread stopped \n");
  if (in_r1[1] != '\0') {
    param_1[0x9d] = false;
    pthread_cancel(*(pthread_t *)(param_1 + 0x94));
    iVar1 = pthread_join(*(pthread_t *)(param_1 + 0x94),(void **)0x0);
    if (iVar1 != 0) {
      pcVar2 = "error join kernelLogReader thread\n";
      goto LAB_000180c8;
    }
    __android_log_print(3,&DAT_0001bc28,"Thread kernelLogReader is stopped successfully!\n");
  }
  if (in_r1[2] != '\0') {
    param_1[0x9e] = false;
    pthread_cancel(*(pthread_t *)(param_1 + 0x98));
    iVar1 = pthread_join(*(pthread_t *)(param_1 + 0x98),(void **)0x0);
    if (iVar1 != 0) {
      pcVar2 = "error join logcat thread\n";
      goto LAB_000180c8;
    }
    __android_log_print(3,&DAT_0001bc28,"Thread logcat is stopped successfully!\n");
  }
  if (*in_r1 != '\0') {
    param_1[0x9c] = false;
    sem_post((sem_t *)(*(int *)(param_1 + 0x10) + 0x30));
    iVar1 = pthread_join(*(pthread_t *)(param_1 + 0x90),(void **)0x0);
    if (iVar1 != 0) {
      pcVar2 = "error join logBufFlush thread\n";
LAB_000180c8:
      __android_log_print(3,&DAT_0001bc28,pcVar2);
      return 0xffffffff;
    }
    __android_log_print(3,&DAT_0001bc28,"Thread logBufFlush is stopped successfully!\n");
    pthread_mutex_destroy((pthread_mutex_t *)(*(int *)(param_1 + 0x10) + 0x18));
    sem_destroy((sem_t *)(*(int *)(param_1 + 0x10) + 0x30));
    sem_destroy((sem_t *)(*(int *)(param_1 + 0x10) + 0x40));
    free((void *)**(undefined4 **)(param_1 + 0x10));
    free(*(void **)(param_1 + 0x10));
    param_1[0x10] = false;
    param_1[0x11] = false;
    param_1[0x12] = false;
    param_1[0x13] = false;
  }
  bVar3 = param_1[0x9d];
  if ((bVar3 == false) && (bVar3 = param_1[0x9e], bVar3 == false)) {
    bVar3 = param_1[0x9c];
  }
  param_1[0x38] = bVar3;
  return 0;
}
