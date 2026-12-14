// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b5e8
// 地址：0x1b5e8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_0001b5e8(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *local_18;
  undefined4 *local_14 [2];

  __mutex = *(pthread_mutex_t **)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  *(int *)(param_1 + 0x10) = __mutex[1].__data.__lock;
  *(int *)(__mutex + 1) = param_1;
  pthread_mutex_unlock(__mutex);
  piVar4 = (int *)((int)__mutex + 0x1c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 != 0) {
    return;
  }
  puVar5 = *(undefined4 **)(__mutex + 1);
  local_18 = __mutex;
  if (puVar5 != (undefined4 *)0x0) {
    do {
      pcVar3 = (code *)puVar5[2];
      local_18[1].__data.__lock = puVar5[4];
      local_14[0] = puVar5;
      (*pcVar3)(puVar5[1],*puVar5);
      av_freep(local_14);
      puVar5 = *(undefined4 **)(local_18 + 1);
    } while (puVar5 != (undefined4 *)0x0);
  }
  pthread_mutex_destroy(local_18);
  av_freep(&local_18);
  return;
}
