// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、read、__errno_location，操作全局量 LAB_00011ab8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011a7c
// 地址：0x11a7c
// 组件：dbus-launch
// 反编译器：Ghidra 12.2

undefined4 FUN_00011a7c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  size_t __nbytes;
  int iVar3;

  memset(param_2,0,param_3);
  iVar3 = 0;
  __nbytes = param_3 - 1;
  do {
    sVar1 = read(param_1,(void *)((int)param_2 + iVar3),__nbytes);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        return 1;
      }
    }
    else {
      if (sVar1 == 0) {
        if (iVar3 == 0) {
          return 2;
        }
        goto LAB_00011ab8;
      }
      iVar3 = iVar3 + sVar1;
    }
    __nbytes = (param_3 - 1) - iVar3;
  } while (__nbytes != 0);
  if (iVar3 != 0) {
LAB_00011ab8:
    if (*(char *)((int)param_2 + iVar3 + -1) == '\n') {
      *(undefined1 *)((int)param_2 + iVar3 + -1) = 0;
    }
  }
  return 0;
}
