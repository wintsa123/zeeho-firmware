// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003a7c0、FUN_00021240、SpeakerDelayPropertyKeyFound、pthread_mutex_lock、FUN_000250f8，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000214a8
// 地址：0x214a8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000214a8(int *param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;

  if (*param_1 == 0) {
    uVar2 = 0xffffffff;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                 "readSpeakerDelay",0xc4,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    local_14 = 0;
    iVar1 = FUN_00021240(param_2,&local_14);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                   "readSpeakerDelay",0xcb,"SpeakerDelayPropertyKeyFound(channel:%d) failed\n",
                   param_2);
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      iVar1 = FUN_000250f8(*param_1,local_14,param_3);
      uVar2 = 0;
      if (iVar1 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                     "readSpeakerDelay",0xd3,"read(delay:%f==>key:%s) failed\n",(double)*param_3,
                     local_14);
        uVar2 = 0xffffffff;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
    }
  }
  return uVar2;
}
