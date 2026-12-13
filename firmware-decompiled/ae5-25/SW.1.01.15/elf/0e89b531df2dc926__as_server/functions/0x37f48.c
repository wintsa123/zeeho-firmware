// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_00037f48
// 地址：0x37f48
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00037f48(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int iVar4;

  __mutex = (pthread_mutex_t *)(param_1 + 10);
  iVar4 = *param_1;
  pthread_mutex_lock(__mutex);
  iVar3 = param_1[4];
  if ((char)iVar3 == '\0') {
    uVar2 = param_1[2];
    uVar1 = param_1[3];
  }
  else {
    iVar4 = param_1[5];
    if (*(int *)param_1[9] != iVar4) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getWriteBuffer"
                   ,0xc6,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = *(uint *)param_1[7];
    param_1[2] = uVar2;
    uVar1 = *(uint *)param_1[8];
    param_1[3] = uVar1;
  }
  if (uVar2 < uVar1) {
    iVar4 = (uVar1 - 1) - uVar2;
  }
  else {
    iVar4 = iVar4 - uVar2;
  }
  *param_2 = iVar4;
  if ((char)iVar3 == '\0') {
    iVar3 = param_1[1];
    iVar4 = param_1[2];
    pthread_mutex_unlock(__mutex);
    return iVar4 + iVar3;
  }
  iVar3 = param_1[6];
  iVar4 = param_1[2];
  pthread_mutex_unlock(__mutex);
  return iVar4 + iVar3;
}
