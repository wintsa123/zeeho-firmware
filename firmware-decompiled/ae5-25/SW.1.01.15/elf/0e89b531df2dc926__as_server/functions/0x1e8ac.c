// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003add0、pthread_mutex_init、sem_init、FUN_0003a7c0、operator_delete，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_FUN_0001e550_1_00057294，根据条件分支处理。
// 名称：FUN_0001e8ac
// 地址：0x1e8ac
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e8ac(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;

  FUN_0003add0(param_1,0);
  puVar4 = param_1 + 0x2e;
  *param_1 = &PTR_FUN_0001e550_1_00057294;
  param_1[0x1a] = &PTR_LAB_0001e6f0_1_000572d0;
  param_1[0x2d] = param_2;
  param_1[0x2e] = puVar4;
  param_1[0x2f] = puVar4;
  param_1[0x30] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x36),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x3c),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  puVar1 = (void *)param_1[0x2e];
  while (puVar4 != puVar1) {
    pvVar3 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar3;
  }
  param_1[0x2e] = puVar4;
  param_1[0x2f] = puVar4;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  if (param_1[0x2d] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","DrvUplinkBuddy",
                 0x23,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  param_1[0x2c] = 0;
  memset(param_1 + 0x1b,0,0x44);
  iVar2 = FUN_0003aca8(param_1,"DrvUplinkBuddy",0xffffffed,0xfffffff6);
  if (iVar2 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","DrvUplinkBuddy",0x2a
               ,"run fail\n");
  return param_1;
}
