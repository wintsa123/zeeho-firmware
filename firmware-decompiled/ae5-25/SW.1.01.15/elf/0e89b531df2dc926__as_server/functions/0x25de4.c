// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、NULL、FUN_0003b118、pthread_mutex_unlock，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_000256ec_1，根据条件分支处理。
// 名称：FUN_00025de4
// 地址：0x25de4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00025de4(int *param_1,int *param_2,longlong *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  pthread_mutex_t *__mutex;
  undefined8 uVar6;
  longlong lVar7;
  int local_2c;
  timespec local_28;

  __mutex = (pthread_mutex_t *)(param_1 + 0x21);
  pthread_mutex_lock(__mutex);
  if (param_3 == (longlong *)0x0 || param_2 == (int *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",(int)param_1 + 0x19,"src/ServerSink.cpp",
                 "getOutPutSamples",0x1e6,"input pointer can not is NULL(0x%x|0x%x)!!!\n",param_2,
                 param_3);
    uVar5 = 0xfffff448;
  }
  else {
    if (*(code **)(*param_1 + 8) == (code *)&LAB_000256ec_1) {
      uVar1 = (uint)*(byte *)(param_1 + 6);
    }
    else {
      uVar1 = (**(code **)(*param_1 + 8))(param_1);
    }
    if (uVar1 == 0) {
      iVar2 = param_1[0x39];
      *param_2 = param_1[0x38];
      param_2[1] = iVar2;
      lVar7 = FUN_0003b118();
      *param_3 = lVar7;
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    uVar5 = 0;
    if (*(char *)((int)param_1 + 0x5a) != '\0') {
      local_2c = 0;
      if ((char)param_1[0x3d] == '\0') {
        param_2[0] = 0;
        param_2[1] = 0;
        pthread_mutex_unlock(__mutex);
        return 0;
      }
      iVar2 = (**(code **)(*(int *)param_1[4] + 0x14))((int *)param_1[4],param_1 + 1,&local_2c);
      if (iVar2 == 0) {
        iVar3 = param_1[0x3c];
        uVar1 = param_1[0x29];
        uVar4 = param_1[0x3a] + (local_2c - iVar3);
        param_1[0x3c] = local_2c;
        iVar3 = param_1[0x3b] + (uint)CARRY4(param_1[0x3a],local_2c - iVar3);
        param_1[0x3a] = uVar4;
        param_1[0x3b] = iVar3;
        uVar6 = __aeabi_uldivmod((int)((ulonglong)uVar1 * (ulonglong)uVar4),
                                 (int)((ulonglong)uVar1 * (ulonglong)uVar4 >> 0x20) +
                                 uVar4 * ((int)uVar1 >> 0x1f) + uVar1 * iVar3,48000,0);
        *(undefined8 *)param_2 = uVar6;
        local_28.tv_sec = iVar2;
        local_28.tv_nsec = iVar2;
        clock_gettime(1,&local_28);
        *param_3 = (longlong)local_28.tv_sec * 1000000000 + (longlong)local_28.tv_nsec;
        uVar5 = 0;
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSink.cpp","getOutPutSamples",
                     0x1fa,"get sample count from driver failed\n");
        uVar5 = 0xfffff060;
      }
    }
  }
  pthread_mutex_unlock(__mutex);
  return uVar5;
}
