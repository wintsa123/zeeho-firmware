// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001b190
// 地址：0x1b190
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001b190(undefined4 param_1,char *param_2)

{
  FILE *param0;
  size_t sVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_34;
  size_t local_30;

  sVar1 = strlen(param_2);
  if (DAT_000e6488 << 0x19 < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","file_sync_service.c","fail_message");
    param0 = stderr;
    *piVar3 = iVar2;
    fprintf(param0,"sync: failure: %s\n",param_2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
  }
  local_34 = 0x4c494146;
  local_30 = sVar1;
  iVar2 = FUN_00016930(param_1,&local_34,8);
  if (iVar2 == 0) {
    iVar2 = FUN_00016930(param_1,param_2,sVar1);
    iVar2 = -(uint)(iVar2 != 0);
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
