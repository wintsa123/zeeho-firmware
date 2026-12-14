// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00034b9c、__errno_location、snprintf、write、close，使用字符串 "%lld"，并访问全局量 LAB_00035844，根据条件分支处理。
// 名称：FUN_0003579c
// 地址：0x3579c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003579c(undefined4 param_1)

{
  int __fd;
  size_t __n;
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  char *__s;
  undefined4 in_stack_00000000;
  timespec local_48;
  char acStack_40 [28];

  __fd = FUN_00034b9c(param_1,0x80001,in_stack_00000000);
  if (__fd < 0) {
    piVar1 = __errno_location();
    return -*piVar1;
  }
  __s = acStack_40;
  __n = snprintf(__s,0x15,"%lld");
  piVar1 = __errno_location();
  do {
    *piVar1 = 0;
    sVar2 = write(__fd,__s,__n);
    if (sVar2 < 1) {
      iVar3 = *piVar1;
      if (iVar3 != 4 && iVar3 != 0xb) {
        iVar4 = -1;
LAB_00035844:
        close(__fd);
        *piVar1 = iVar3;
        return iVar4;
      }
    }
    else {
      __n = __n - sVar2;
      __s = __s + sVar2;
      if (__n == 0) {
        iVar3 = *piVar1;
        iVar4 = 0;
        if (iVar3 == 0xb) {
          local_48.tv_nsec = 250000000;
          local_48.tv_sec = __n;
          nanosleep(&local_48,(timespec *)0x0);
          iVar3 = *piVar1;
        }
        goto LAB_00035844;
      }
      iVar3 = *piVar1;
    }
    if (iVar3 == 0xb) {
      local_48.tv_sec = 0;
      local_48.tv_nsec = 250000000;
      nanosleep(&local_48,(timespec *)0x0);
    }
  } while( true );
}
