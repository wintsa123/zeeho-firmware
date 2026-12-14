// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 write、__errno_location、strerror、fprintf、exit，使用字符串 "Failed to write data to pipe! %s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011ad0
// 地址：0x11ad0
// 组件：dbus-launch
// 反编译器：Ghidra 12.2

void FUN_00011ad0(int param_1,void *param_2,uint param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param2;
  uint uVar3;
  void *__buf;
  size_t __n;

  uVar3 = 0;
  __buf = param_2;
  __n = param_3;
  do {
    iVar1 = write(param_1,__buf,__n);
    while (-1 < iVar1) {
      uVar3 = uVar3 + iVar1;
      if (param_3 <= uVar3) {
        return;
      }
      __n = param_3 - uVar3;
      __buf = (void *)((int)param_2 + uVar3);
      iVar1 = write(param_1,__buf,__n);
    }
    piVar2 = __errno_location();
    param0 = stderr;
  } while (*piVar2 == 4);
  param2 = strerror(*piVar2);
  fprintf(param0,"Failed to write data to pipe! %s\n",param2);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
