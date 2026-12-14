// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 calloc、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_000165f4
// 地址：0x165f4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000165f4(void *param_1,char *param_2,char *param_3,int param_4)

{
  void *param2;
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  param2 = calloc(1,0xbc);
  if (DAT_000e6488 << 0x1c < 0) {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","register_usb_transport");
    pcVar1 = "";
    if (param_2 != (char *)0x0) {
      pcVar1 = param_2;
    }
    *piVar2 = iVar4;
    fprintf(stderr,"transport: %p init\'ing for usb_handle %p (sn=\'%s\')\n",param2,param_1,pcVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar4;
  }
  if (param_4 == 0) {
    uVar3 = 5;
  }
  else {
    uVar3 = 0;
  }
  FUN_00017bec(param2,param_1,uVar3);
  if (param_2 != (char *)0x0) {
    pcVar1 = strdup(param_2);
    *(char **)((int)param2 + 0x58) = pcVar1;
  }
  if (param_3 != (char *)0x0) {
    pcVar1 = strdup(param_3);
    *(char **)((int)param2 + 0x68) = pcVar1;
  }
  FUN_00015148(param2);
  return;
}
