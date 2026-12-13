// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_00037aec
// 地址：0x37aec
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00037aec(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (*(char *)(param_1 + 0x10) != '\0') {
    if (**(int **)(param_1 + 0x24) != *(int *)(param_1 + 0x14)) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","setReadPointer"
                   ,0x40,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    **(undefined4 **)(param_1 + 0x20) = param_2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x28));
  return;
}
