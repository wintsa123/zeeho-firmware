// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003ac84、FUN_0003a7c0、sem_getvalue、sem_post、FUN_0003ae74，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 PTR_FUN_000198c0_1_00056e64，根据条件分支处理。
// 名称：FUN_000198c0
// 地址：0x198c0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000198c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  sem_t *__sem;
  void *pvVar6;
  int local_24 [2];

  *param_1 = &PTR_FUN_000198c0_1_00056e64;
  param_1[0x1a] = &PTR_LAB_00019b54_1_00056efc;
  param_1[0x1b] = &PTR_DAT_00056f7c;
  iVar2 = FUN_0003ac84();
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "~DrvAuxiliaryAudioBuddy",0x3f,"exit fail\n");
  }
  __sem = (sem_t *)(param_1 + 0x26);
  local_24[0] = 0;
  iVar2 = sem_getvalue(__sem,local_24);
  if (((iVar2 == 0) && (local_24[0] < 1)) && (iVar2 = sem_post(__sem), iVar2 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  iVar2 = FUN_0003ae74(param_1);
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "~DrvAuxiliaryAudioBuddy",0x44,"exit fail\n");
  }
  iVar2 = (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x6002,0);
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "~DrvAuxiliaryAudioBuddy",0x49,"disable apt failed\n");
  }
  if ((void *)param_1[0x45] != (void *)0x0) {
    free((void *)param_1[0x45]);
    param_1[0x45] = 0;
  }
  FUN_0001810c(param_1);
  puVar1 = param_1 + 0x38;
  puVar3 = (undefined4 *)*puVar1;
  puVar4 = puVar3;
  if (puVar1 != puVar3) {
    do {
      pvVar6 = (void *)puVar4[2];
      puVar3 = (undefined4 *)*puVar4;
      param_1[0x3a] = param_1[0x3a] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar4);
      free(pvVar6);
      puVar4 = puVar3;
    } while (puVar1 != puVar3);
    puVar1 = (undefined4 *)param_1[0x38];
    while (puVar3 != puVar1) {
      puVar4 = (undefined4 *)*puVar1;
      operator_delete(puVar1);
      puVar1 = puVar4;
    }
  }
  param_1[0x38] = puVar3;
  puVar1 = param_1 + 0x1d;
  param_1[0x39] = puVar3;
  param_1[0x3a] = 0;
  puVar4 = (void *)*puVar1;
  while (puVar4 != puVar1) {
    puVar5 = (undefined4 *)*puVar4;
    operator_delete(puVar4);
    puVar4 = puVar5;
  }
  param_1[0x1d] = puVar1;
  param_1[0x1e] = puVar1;
  param_1[0x1f] = 0;
  FUN_00016d40(param_1 + 0x48,param_1[0x4a]);
  param_1[0x4b] = param_1 + 0x49;
  param_1[0x4c] = param_1 + 0x49;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  FUN_00016d80(param_1 + 0x60,param_1[0x62]);
  FUN_00019ba0(param_1 + 0x57,param_1[0x59]);
  FUN_00019ba0(param_1 + 0x50,param_1[0x52]);
  FUN_00016d40(param_1 + 0x48,param_1[0x4a]);
  sem_destroy((sem_t *)(param_1 + 0x41));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x3b));
  puVar4 = (void *)param_1[0x38];
  while (puVar4 != puVar3) {
    pvVar6 = (void *)*puVar4;
    operator_delete(puVar4);
    puVar4 = pvVar6;
  }
  puVar4 = (void *)param_1[0x35];
  while (puVar4 != param_1 + 0x35) {
    puVar3 = (undefined4 *)*puVar4;
    operator_delete(puVar4);
    puVar4 = puVar3;
  }
  FUN_00038768(param_1 + 0x2a);
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x20));
  puVar4 = (undefined4 *)param_1[0x1d];
  while (puVar4 != puVar1) {
    puVar3 = (undefined4 *)*puVar4;
    operator_delete(puVar4);
    puVar4 = puVar3;
  }
  FUN_0003b0c8(param_1);
  return param_1;
}
