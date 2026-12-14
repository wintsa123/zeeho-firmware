// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 pthread_mutex_lock、printf、memcpy、pthread_mutex_unlock、sem_post，使用字符串 "eipc or ds is null "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014c2c
// 地址：0x14c2c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014c2c(int param_1)

{
  char *param3;
  int iVar1;
  pthread_mutex_t *__mutex;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x14), iVar1 == 0)) {
    iVar1 = 0x49;
    param3 = "eipc or ds is null\n";
  }
  else {
    __mutex = (pthread_mutex_t *)(iVar1 + 0x10);
    pthread_mutex_lock(__mutex);
    if (*(int *)(param_1 + 0x10) == 0xe19c) {
      if ((*(void **)(iVar1 + 0x254) == (void *)0x0) ||
         (*(size_t *)(iVar1 + 600) != *(size_t *)(iVar1 + 0x50))) {
        printf("[ES][ERR]:%s-%d:%s","eipc_ipc_func_async_call_has_done",0x5f,"plz check it!!\n");
      }
      else {
        memcpy(*(void **)(iVar1 + 0x254),(void *)(param_1 + 0x1c),*(size_t *)(iVar1 + 600));
      }
      *(undefined4 *)(iVar1 + 0x254) = 0;
      *(undefined4 *)(iVar1 + 600) = 0;
      pthread_mutex_unlock(__mutex);
      sem_post((sem_t *)(iVar1 + 0x28));
      return 0;
    }
    pthread_mutex_unlock(__mutex);
    iVar1 = 0x54;
    param3 = "bad command\n";
  }
  printf("[ES][ERR]:%s-%d:%s","eipc_ipc_func_async_call_has_done",iVar1,param3);
  return 0xffffffff;
}
