// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003ac84、FUN_0003a7c0、sem_getvalue、sem_post、FUN_0003ae74，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 PTR_FUN_000356a8_1_00057e04，根据条件分支处理。
// 名称：FUN_000356a8
// 地址：0x356a8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000356a8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *__ptr;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *__ptr_00;
  sem_t *__sem;
  int local_1c;

  *param_1 = &PTR_FUN_000356a8_1_00057e04;
  iVar2 = FUN_0003ac84();
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                 "~ASyncTransformor",0x29,"thread exit fail\n");
  }
  __sem = (sem_t *)(param_1 + 0x21);
  local_1c = 0;
  iVar2 = sem_getvalue(__sem,&local_1c);
  if (((iVar2 == 0) && (local_1c < 1)) && (iVar2 = sem_post(__sem), iVar2 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  iVar2 = FUN_0003ae74(param_1);
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                 "~ASyncTransformor",0x2e,"thread exit fail\n");
  }
  puVar1 = param_1 + 0x25;
  puVar3 = (undefined4 *)*puVar1;
  if (puVar3 != puVar1) {
    do {
      __ptr_00 = (void *)puVar3[2];
      __ptr = *(void **)((int)__ptr_00 + 0x10);
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      free(__ptr_00);
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)param_1[0x25];
    while (puVar1 != puVar3) {
      puVar4 = (undefined4 *)*puVar3;
      operator_delete(puVar3);
      puVar3 = puVar4;
    }
  }
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1b));
  FUN_0003b0c8(param_1);
  return param_1;
}
