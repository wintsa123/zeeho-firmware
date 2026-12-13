// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_00037b64
// 地址：0x37b64
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00037b64(int param_1)

{
  pthread_mutex_t *__mutex;
  undefined4 uVar1;

  __mutex = (pthread_mutex_t *)(param_1 + 0x28);
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 8);
    pthread_mutex_unlock(__mutex);
    return uVar1;
  }
  if (**(int **)(param_1 + 0x24) != *(int *)(param_1 + 0x14)) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getWritePointer",
                 0x4a,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar1 = **(undefined4 **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 8) = uVar1;
  pthread_mutex_unlock(__mutex);
  return uVar1;
}
