// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、pthread_mutex_lock、FUN_00036890、FUN_000368b0、FUN_000368a0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003710c
// 地址：0x3710c
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_0003710c(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  pthread_cond_t *__cond;
  pthread_mutex_t *__mutex_00;
  timespec local_30;

  if (param_2[1] == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPushBuffer",0x209,
                 "BUFFER_NEED_ZERO_SIZE\n");
    return 8;
  }
  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  uVar1 = FUN_00036890(param_1[7]);
  uVar3 = param_2[1];
  if (param_3 == 0 && uVar1 < uVar3) {
    if ((int)uVar3 < 1) goto LAB_0003714e;
LAB_00037180:
    FUN_000368b0(param_1[7],uVar3);
    do {
      uVar3 = FUN_00036890(param_1[7]);
      uVar1 = FUN_000368a0(param_1[7]);
      if (uVar1 <= uVar3) {
        iVar4 = 0;
        goto LAB_000371f8;
      }
      __cond = (pthread_cond_t *)param_1[1];
      __mutex_00 = (pthread_mutex_t *)*param_1;
      local_30.tv_sec = 0;
      local_30.tv_nsec = 0;
      clock_gettime(1,&local_30);
      iVar2 = local_30.tv_nsec + 500000000;
      local_30.tv_nsec = iVar2 % 1000000000;
      local_30.tv_sec = local_30.tv_sec + iVar2 / 1000000000;
      iVar2 = pthread_cond_timedwait(__cond,__mutex_00,&local_30);
    } while (iVar2 != 0x6e);
    FUN_000370a8(param_1);
    iVar4 = 0xc;
LAB_000371f8:
    FUN_000368b0(param_1[7],0);
    iVar2 = FUN_000367a4(param_1[7],param_2 + 1,param_1 + 8);
    if (iVar4 == 0xc) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPushBuffer",
                   0x244,"wait FreeSize timeout\n");
      goto LAB_00037234;
    }
  }
  else {
    iVar2 = FUN_00036890(param_1[7]);
    if ((iVar2 == 0) && (param_3 == 1)) {
      uVar3 = 1;
      goto LAB_00037180;
    }
LAB_0003714e:
    iVar2 = FUN_000367a4(param_1[7],param_2 + 1,param_1 + 8);
    iVar4 = 0;
  }
  if (iVar2 < 0) {
    iVar4 = 9;
  }
  else if (param_2[1] == 0) {
    if (param_3 != 2) {
      FUN_000370a8(param_1);
    }
    iVar4 = 5;
  }
  else {
    *param_2 = iVar2 + param_1[10];
  }
LAB_00037234:
  pthread_mutex_unlock(__mutex);
  return iVar4;
}
