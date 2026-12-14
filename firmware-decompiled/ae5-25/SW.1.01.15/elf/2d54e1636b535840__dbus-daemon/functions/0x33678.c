// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 socketpair、__errno_location、FUN_00032498、FUN_00034e20、FUN_00031f58，使用字符串 "Failed to create socket pair: %s"，并访问全局量 LAB_000336a2，根据条件分支处理。
// 名称：FUN_00033678
// 地址：0x33678
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00033678(char *param_1,char **param_2,undefined4 param_3)

{
  FILE *param0;
  int iVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  char *param3;
  int local_28;
  uint local_24;

  iVar1 = socketpair(1,0x80001,0,&local_28);
  if (iVar1 < 0) {
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    if (iVar1 == 0x5b || iVar1 == 0x16) {
      iVar1 = socketpair(1,1,0,&local_28);
      if (-1 < iVar1) {
        FUN_00032498(local_28);
        FUN_00032498(local_24);
        goto LAB_000336a2;
      }
      iVar1 = *piVar5;
    }
    uVar3 = FUN_00034e20(iVar1);
    uVar4 = FUN_00031f58(*piVar5);
    FUN_00024214(param_3,uVar3,"Failed to create socket pair: %s",uVar4);
    local_28 = -1;
  }
  else {
LAB_000336a2:
    _Var2 = fork();
    if (_Var2 < 0) {
      piVar5 = __errno_location();
      uVar3 = FUN_00034e20(*piVar5);
      uVar4 = FUN_00031f58(*piVar5);
      FUN_00024214(param_3,uVar3,"Failed to fork() to call %s: %s",param_1,uVar4);
      close(local_28);
      close(local_24);
      local_28 = -1;
    }
    else {
      if (_Var2 == 0) {
        close(local_28);
        dup2(local_24,0);
        dup2(local_24,1);
        if (1 < local_24) {
          close(local_24);
        }
        FUN_000335b8();
        execvp(param_1,param_2);
        param0 = stderr;
        piVar5 = __errno_location();
        param3 = (char *)FUN_00031f58(*piVar5);
        fprintf(param0,"Failed to execute process %s: %s\n",param_1,param3);
                    /* WARNING: Subroutine does not return */
        _exit(1);
      }
      close(local_24);
      iVar1 = FUN_00032818(local_28,param_3);
      if (iVar1 == 0) {
        close(local_28);
        local_28 = -1;
      }
    }
  }
  return local_28;
}
