// 功能：为子进程配置两条单向管道，父进程获得读写流和子进程号，失败时依次关闭已打开的管道。
// 名称：FUN_41e21910
// 地址：0x41e21910
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

__pid_t FUN_41e21910(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  __pid_t _Var2;
  FILE *pFVar3;
  int iVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar1 = pipe(&local_28);
  if (iVar1 < 0) {
    return -1;
  }
  iVar1 = pipe(&local_20);
  if (-1 < iVar1) {
    _Var2 = fork();
    if (_Var2 != -1) {
      if (_Var2 != 0) {
        pFVar3 = fdopen(local_24,"w");
        *param_2 = pFVar3;
        close(local_28);
        pFVar3 = fdopen(local_20,"r");
        *param_3 = pFVar3;
        close(local_1c);
        return _Var2;
      }
      close(0);
      dup(local_28);
      close(1);
      dup(local_1c);
      fflush(stderr);
      iVar4 = _rpc_dtablesize();
      iVar1 = iVar4 + -1;
      if (2 < iVar4 + -1) {
        do {
          iVar4 = iVar1 + -1;
          close(iVar1);
          iVar1 = iVar4;
        } while (iVar4 != 2);
      }
      fflush(stderr);
      execlp(param_1,param_1,0);
      perror("exec");
      _Exit(-1);  // 此路径不返回。

    }
    close(local_20);
    close(local_1c);
  }
  close(local_28);
  close(local_24);
  return -1;
}
