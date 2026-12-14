// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034b9c、__errno_location、strlen、write、nanosleep，操作全局量 LAB_000356d4、LAB_0003574c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003569c
// 地址：0x3569c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003569c(undefined4 param_1,char *param_2)

{
  int __fd;
  size_t __n;
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  timespec local_30;

  __fd = FUN_00034b9c(param_1,0x80001);
  if (__fd < 0) {
    piVar1 = __errno_location();
    return -*piVar1;
  }
  __n = strlen(param_2);
  if (__n != 0) {
    piVar1 = __errno_location();
LAB_000356d4:
    *piVar1 = 0;
    sVar2 = write(__fd,param_2,__n);
    if (sVar2 < 1) {
      iVar3 = *piVar1;
      if (iVar3 != 4 && iVar3 != 0xb) goto LAB_0003574c;
    }
    else {
      __n = __n - sVar2;
      param_2 = param_2 + sVar2;
      if (__n == 0) {
        iVar3 = *piVar1;
        iVar4 = 0;
        if (iVar3 == 0xb) {
          local_30.tv_nsec = 250000000;
          local_30.tv_sec = __n;
          nanosleep(&local_30,(timespec *)0x0);
          iVar3 = *piVar1;
        }
        goto LAB_0003572c;
      }
      iVar3 = *piVar1;
    }
    if (iVar3 == 0xb) {
      local_30.tv_sec = 0;
      local_30.tv_nsec = 250000000;
      nanosleep(&local_30,(timespec *)0x0);
    }
    goto LAB_000356d4;
  }
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  iVar4 = 0;
LAB_0003572c:
  close(__fd);
  *piVar1 = iVar3;
  return iVar4;
LAB_0003574c:
  iVar4 = -1;
  goto LAB_0003572c;
}
