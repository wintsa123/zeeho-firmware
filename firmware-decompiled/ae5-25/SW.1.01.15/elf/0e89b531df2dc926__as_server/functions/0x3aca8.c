// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、strdup、pthread_attr_init、sched_get_priority_min，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003aca8
// 地址：0x3aca8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003aca8(void *param_1,char *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  sched_param local_48;
  pthread_attr_t pStack_44;

  pthread_mutex_lock((pthread_mutex_t *)((int)param_1 + 0xc));
  if (*(int *)((int)param_1 + 8) == 3) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioThread.cpp",&DAT_00041f84,0x7d,
                 "%s already runing\n",param_2);
    uVar3 = 0xffffe0c2;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    if (param_4 == -1) {
      param_4 = 2;
    }
    *(undefined4 *)((int)param_1 + 8) = 3;
    pcVar1 = (char *)0x0;
    if (param_2 != (char *)0x0) {
      pcVar1 = strdup(param_2);
    }
    *(char **)((int)param_1 + 4) = pcVar1;
    *(int *)((int)param_1 + 0x5c) = param_4;
    *(undefined4 *)((int)param_1 + 0x60) = param_3;
    pthread_attr_init(&pStack_44);
    sched_get_priority_min(1);
    local_48.__sched_priority = sched_get_priority_max(1);
    pthread_attr_setinheritsched(&pStack_44,1);
    pthread_attr_setschedpolicy(&pStack_44,2);
    pthread_attr_setschedparam(&pStack_44,&local_48);
    iVar2 = pthread_create((pthread_t *)((int)param_1 + 0x24),&pStack_44,FUN_0003af20 + 1,param_1);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioThread.cpp",&DAT_00041f84,0xaa
                   ,"create thread failed.\n");
      *(undefined4 *)((int)param_1 + 0x58) = 0xffffe0c1;
    }
    pthread_attr_destroy(&pStack_44);
    uVar3 = *(undefined4 *)((int)param_1 + 0x58);
  }
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xc));
  return uVar3;
}
