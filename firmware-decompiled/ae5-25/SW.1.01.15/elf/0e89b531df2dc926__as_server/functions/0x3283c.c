// 功能：功能未能确认；可见对 sem_getvalue、sem_post 的调用。
// 名称：FUN_0003283c
// 地址：0x3283c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003283c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_14;

  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0003670c();
  }
  if (param_2 != 2) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  *(bool *)(param_1 + 0xbc) = param_3 != 0;
  if (*(int *)(param_1 + 0xa8) != 0 && param_3 == 0) {
    local_14 = 0;
    iVar1 = sem_getvalue((sem_t *)(param_1 + 0xac),&local_14);
    if (((iVar1 == 0) && (local_14 < 1)) &&
       (iVar1 = sem_post((sem_t *)(param_1 + 0xac)), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return;
}
