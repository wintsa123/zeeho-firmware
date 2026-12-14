// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、strcmp、FUN_0003a7c0、pthread_mutex_unlock、free，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001af30
// 地址：0x1af30
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001af30(int *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  undefined1 local_31;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [16];

  __mutex = (pthread_mutex_t *)(param_1 + 0x23);
  pthread_mutex_lock(__mutex);
  if (((char *)param_1[0x21] != (char *)0x0) &&
     (iVar1 = strcmp((char *)param_1[0x21],param_2), iVar1 == 0)) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
                 0x135,"%s has been selected.\n",param_2);
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
               0x138,"mMainAudioSourceId:%d.\n",param_1[0x49]);
  if (param_1[0x49] == 1) {
    local_30 = (undefined1 *)((uint)local_30 & 0xffffff00);
    iVar1 = strcmp(param_2,"S+FilePlayer");
    if ((iVar1 == 0) || (iVar1 = strcmp(param_2,"S+DiscPlayer"), iVar1 == 0)) {
      local_30 = (undefined1 *)CONCAT31(local_30._1_3_,1);
    }
    (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x4016,&local_30,1);
    iVar1 = param_1[0x21];
  }
  else {
    iVar1 = param_1[0x21];
  }
  if (iVar1 == 0) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
                 0x150,"new source %s has been selected\n",0);
  }
  else {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
                 0x14a,"old source:%s, new source:%s\n",iVar1,param_2);
    free((void *)param_1[0x21]);
    param_1[0x21] = 0;
  }
  pcVar2 = strdup(param_2);
  param_1[0x21] = (int)pcVar2;
  if (pcVar2 == (char *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
                 0x155,"strdup(%s) failed\n",param_2);
    uVar3 = 0xfffff060;
  }
  else {
    if (param_1[0x51] != 0) {
      iVar1 = FUN_0003895c(param_1 + 0x3b,pcVar2,&local_31);
      if (iVar1 != 0) {
        local_28[0] = 0;
        local_2c = 0;
        local_30 = local_28;
        (**(code **)(*param_1 + 0x70))(param_1,param_1[0x21],&local_30);
        (**(code **)(*(int *)param_1[0x51] + 8))
                  ((int *)param_1[0x51],&DAT_0003d15c,param_1[0x21],local_30,&local_31);
        FUN_00038c9c(param_1 + 0x3b,param_1[0x21],local_31);
        if (local_30 != local_28) {
          operator_delete(local_30);
        }
      }
    }
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  pthread_mutex_unlock(__mutex);
  return uVar3;
}
