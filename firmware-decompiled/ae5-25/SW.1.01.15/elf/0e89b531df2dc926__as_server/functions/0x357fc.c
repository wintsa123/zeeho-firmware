// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003add0、pthread_mutex_init、sem_init、FUN_0003a7c0、FUN_0003aca8，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_FUN_000356a8_1_00057e04，根据条件分支处理。
// 名称：FUN_000357fc
// 地址：0x357fc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000357fc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  FUN_0003add0(param_1,0);
  param_1[0x1a] = param_2;
  *param_1 = &PTR_FUN_000356a8_1_00057e04;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x1b),(pthread_mutexattr_t *)0x0);
  iVar1 = sem_init((sem_t *)(param_1 + 0x21),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  param_1[0x27] = 0;
  param_1[0x26] = param_1 + 0x25;
  param_1[0x25] = param_1 + 0x25;
  iVar1 = FUN_0003aca8(param_1,"ASyncTransformor",0xffffffff,0xfffffff6);
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp","ASyncTransformor",
               0x1e,"run fail\n");
  return param_1;
}
