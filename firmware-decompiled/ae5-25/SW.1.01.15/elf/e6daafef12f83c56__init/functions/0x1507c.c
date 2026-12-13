// 功能：功能未能确认；可见对 clock_gettime、__errno_location 的调用。
// 名称：FUN_0001507c
// 地址：0x1507c
// 组件：init
// 反编译器：Ghidra 12.2

__time_t FUN_0001507c(__time_t param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  timespec local_10;
  undefined4 uStack_8;

  local_10.tv_sec = param_1;
  local_10.tv_nsec = param_2;
  uStack_8 = param_3;
  iVar1 = clock_gettime(1,&local_10);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_00017cdc(3,"<3>init: clock_gettime(CLOCK_MONOTONIC) failed: %s\n",pcVar3);
    local_10.tv_sec = 0;
  }
  return local_10.tv_sec;
}
