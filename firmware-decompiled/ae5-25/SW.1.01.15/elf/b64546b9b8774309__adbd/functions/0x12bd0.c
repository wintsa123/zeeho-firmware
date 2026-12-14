// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00012bd0
// 地址：0x12bd0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00012bd0(undefined4 param_1)

{
  undefined4 uVar1;
  FILE *__s;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *param0;
  size_t param1;

  if (DAT_000e6488 << 0x1f < 0) {
    piVar7 = __errno_location();
    iVar2 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","send_connect");
    __s = stderr;
    *piVar7 = iVar2;
    fwrite("Calling send_connect \n",1,0x16,__s);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar7 = iVar2;
  }
  iVar2 = FUN_00012ba0();
  uVar1 = DAT_000e2274;
  *(undefined4 *)(iVar2 + 0xc) = 0x4e584e43;
  *(undefined4 *)(iVar2 + 0x14) = 0x1000;
  *(undefined4 *)(iVar2 + 0x10) = 0x1000000;
  iVar3 = snprintf((char *)(iVar2 + 0x24),0x1000,"%s::",uVar1);
  param0 = (char *)(iVar2 + 0x24) + iVar3;
  iVar4 = snprintf(param0,0x1000U - iVar3,"%s=%s;","ro.product.name","occam");
  param1 = (0x1000U - iVar3) - iVar4;
  iVar5 = snprintf(param0 + iVar4,param1,"%s=%s;","ro.product.model","Nexus 4");
  iVar6 = snprintf(param0 + iVar4 + iVar5,param1 - iVar5,"%s=%s;","ro.product.device","mako");
  *(int *)(iVar2 + 0x18) = iVar3 + iVar4 + iVar5 + iVar6 + 1;
  FUN_0001613c(iVar2,param_1);
  return;
}
