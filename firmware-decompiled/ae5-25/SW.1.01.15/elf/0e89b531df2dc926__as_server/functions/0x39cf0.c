// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003a7c0、FUN_0003b190、pthread_mutex_lock、send、__errno_location，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00039cf0
// 地址：0x39cf0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00039cf0(int param_1,int *param_2,void *param_3,size_t param_4)

{
  ssize_t sVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined8 uStack_30;
  size_t local_28;
  undefined4 uStack_24;

  if (*(int *)(param_1 + 8) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2b2,
                 "skt is null\n");
    uVar2 = 4;
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2b7
                   ,"opaque is null\n");
      return 5;
    }
    uStack_30._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_34 = 0;
    local_3c = 1;
    uStack_38 = 0;
    local_28 = 0;
    local_40 = 0x112233;
    uStack_24 = (undefined4)uStack_30;
    uStack_30 = FUN_0003b190();
    local_28 = param_4;
    pthread_mutex_lock((pthread_mutex_t *)param_2[0x21]);
    sVar1 = send(*param_2,&local_40,0x20,0);
    if (sVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2c6
                   ,"send error: %s\n",pcVar4);
      pthread_mutex_unlock((pthread_mutex_t *)param_2[0x21]);
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2c8
                   ,"send header failed\n");
      return 1;
    }
    sVar1 = send(*param_2,param_3,param_4,0);
    if (sVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2ce
                   ,"send error: %s\n",pcVar4);
      pthread_mutex_unlock((pthread_mutex_t *)param_2[0x21]);
      return 1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)param_2[0x21]);
    uVar2 = 0;
  }
  return uVar2;
}
