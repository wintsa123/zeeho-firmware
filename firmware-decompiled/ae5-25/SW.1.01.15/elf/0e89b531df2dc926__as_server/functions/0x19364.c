// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003add0、pthread_mutex_init、sem_init、FUN_0003a7c0、FUN_00038808，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_FUN_000198c0_1_00056e64，根据条件分支处理。
// 名称：FUN_00019364
// 地址：0x19364
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019364(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  FUN_0003add0(param_1,0);
  puVar10 = param_1 + 0x1d;
  *param_1 = &PTR_FUN_000198c0_1_00056e64;
  param_1[0x1c] = param_2;
  param_1[0x1e] = puVar10;
  param_1[0x1a] = &PTR_LAB_00019b54_1_00056efc;
  param_1[0x1b] = &PTR_DAT_00056f7c;
  param_1[0x1d] = puVar10;
  param_1[0x1f] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x20),(pthread_mutexattr_t *)0x0);
  iVar1 = sem_init((sem_t *)(param_1 + 0x26),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  FUN_00038808(param_1 + 0x2a,0x32);
  puVar8 = param_1 + 0x38;
  puVar9 = param_1 + 0x35;
  param_1[0x38] = puVar8;
  param_1[0x39] = puVar8;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x35] = puVar9;
  param_1[0x36] = puVar9;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x3b),(pthread_mutexattr_t *)0x0);
  iVar1 = sem_init((sem_t *)(param_1 + 0x41),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  puVar5 = param_1 + 0x58;
  puVar4 = param_1 + 0x49;
  puVar2 = param_1 + 0x51;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  puVar11 = param_1 + 0x61;
  param_1[0x4d] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[0x4b] = puVar4;
  param_1[0x4c] = puVar4;
  param_1[0x53] = puVar2;
  param_1[0x54] = puVar2;
  param_1[0x5a] = puVar5;
  param_1[0x5b] = puVar5;
  param_1[99] = puVar11;
  param_1[100] = puVar11;
  if (param_1[0x1c] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "DrvAuxiliaryAudioBuddy",0x11,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (puVar10 != (undefined4 *)param_1[0x1d]) {
    puVar7 = (undefined4 *)param_1[0x1d];
    do {
      puVar6 = (undefined4 *)*puVar7;
      operator_delete(puVar7);
      puVar7 = puVar6;
    } while (puVar10 != puVar6);
  }
  param_1[0x1d] = puVar10;
  param_1[0x1e] = puVar10;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x46] = 0;
  if (puVar9 != (undefined4 *)param_1[0x35]) {
    puVar7 = (undefined4 *)param_1[0x35];
    do {
      puVar6 = (undefined4 *)*puVar7;
      operator_delete(puVar7);
      puVar7 = puVar6;
    } while (puVar9 != puVar6);
  }
  param_1[0x35] = puVar9;
  param_1[0x36] = puVar9;
  param_1[0x37] = 0;
  if (puVar8 != (undefined4 *)param_1[0x38]) {
    puVar9 = (undefined4 *)param_1[0x38];
    do {
      puVar7 = (undefined4 *)*puVar9;
      operator_delete(puVar9);
      puVar9 = puVar7;
    } while (puVar8 != puVar7);
  }
  param_1[0x3a] = 0;
  param_1[0x39] = puVar8;
  param_1[0x38] = puVar8;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  pcVar3 = strdup("S+none");
  param_1[0x45] = pcVar3;
  if (puVar10 != (undefined4 *)param_1[0x1d]) {
    puVar8 = (undefined4 *)param_1[0x1d];
    do {
      puVar9 = (undefined4 *)*puVar8;
      operator_delete(puVar8);
      puVar8 = puVar9;
    } while (puVar10 != puVar9);
  }
  param_1[0x1d] = puVar10;
  param_1[0x1e] = puVar10;
  iVar1 = *(int *)param_1[0x1c];
  param_1[0x1f] = 0;
  iVar1 = (**(code **)(iVar1 + 0x30))((int *)param_1[0x1c],0x6000,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "DrvAuxiliaryAudioBuddy",0x1e,"init apt failed\n");
  }
  iVar1 = (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x6003,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "DrvAuxiliaryAudioBuddy",0x23,"reset apt failed\n");
  }
  iVar1 = (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x6001,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "DrvAuxiliaryAudioBuddy",0x28,"enable apt failed\n");
  }
  FUN_00016d40(param_1 + 0x48,param_1[0x4a]);
  param_1[0x4a] = 0;
  param_1[0x4b] = puVar4;
  param_1[0x4c] = puVar4;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  param_1[0x5f] = 0;
  param_1[0x66] = 0;
  FUN_00016d80(param_1 + 0x60,param_1[0x62]);
  param_1[0x62] = 0;
  param_1[99] = puVar11;
  param_1[100] = puVar11;
  param_1[0x65] = 0;
  param_1[0x56] = 0;
  FUN_00019ba0(param_1 + 0x50,param_1[0x52]);
  param_1[0x52] = 0;
  param_1[0x53] = puVar2;
  param_1[0x54] = puVar2;
  param_1[0x55] = 0;
  param_1[0x5d] = 0;
  FUN_00019ba0(param_1 + 0x57,param_1[0x59]);
  param_1[0x59] = 0;
  param_1[0x5a] = puVar5;
  param_1[0x5b] = puVar5;
  param_1[0x5c] = 0;
  iVar1 = FUN_0003aca8(param_1,"DrvAuxiliaryAudioBuddy",0xffffffed,0xfffffff6);
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
               "DrvAuxiliaryAudioBuddy",0x37,"call run fail\n");
  return param_1;
}
