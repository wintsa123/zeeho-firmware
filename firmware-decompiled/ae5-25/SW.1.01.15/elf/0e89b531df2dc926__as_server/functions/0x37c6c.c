// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、exit、pthread_mutex_unlock，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00037c6c
// 地址：0x37c6c
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00037c6c(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
  if ((char)param_1[4] == '\0') {
    uVar2 = param_1[2];
    uVar1 = param_1[3];
  }
  else {
    iVar3 = param_1[5];
    if (*(int *)param_1[9] != iVar3) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getFreeSize",
                   0x61,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = *(uint *)param_1[7];
    param_1[2] = uVar2;
    uVar1 = *(uint *)param_1[8];
    param_1[3] = uVar1;
  }
  if (uVar1 == uVar2) {
    iVar3 = iVar3 + -1;
  }
  else if (uVar1 < uVar2) {
    if (uVar1 < uVar2) {
      iVar3 = (uVar1 + iVar3 + -1) - uVar2;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = (uVar1 - 1) - uVar2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
  return iVar3;
}
