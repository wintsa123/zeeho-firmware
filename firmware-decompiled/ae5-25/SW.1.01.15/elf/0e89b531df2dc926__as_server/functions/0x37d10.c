// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、exit、pthread_mutex_unlock，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00037d10
// 地址：0x37d10
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00037d10(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
  if (((char)param_1[4] != '\0') && (iVar1 = param_1[5], *(int *)param_1[9] != iVar1)) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getTotalSize",
                 0x7b,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
  return iVar1;
}
