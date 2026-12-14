// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 access、getpid、fprintf、FUN_0003419c、FUN_00034574，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a8，根据条件分支处理。
// 名称：FUN_00034900
// 地址：0x34900
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00034900(int param_1,int param_2,char *param_3)

{
  FILE *pFVar1;
  int __fd;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;
  int local_1c;

  if (param_1 == 0) {
    __fd = access(param_3,param_2);
    pFVar1 = stderr;
    if (DAT_0004f8a8 << 0x1d < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"ulpath","CXT");
      FUN_0003419c("access \'%s\' [no context, rc=%d]",param_3,__fd);
    }
  }
  else {
    __fd = FUN_00034574();
    if (-1 < __fd) {
      if (*param_3 == '/') {
        param_3 = param_3 + 1;
      }
      local_1c = __fd;
      __fd = faccessat(__fd,param_3,param_2,0);
      if ((((__fd != 0) && (piVar2 = __errno_location(), *piVar2 == 2)) &&
          (*(code **)(param_1 + 0x1018) != (code *)0x0)) &&
         (iVar4 = (**(code **)(param_1 + 0x1018))(param_1,param_3,&local_1c), iVar4 == 0)) {
        __fd = faccessat(local_1c,param_3,param_2,0);
      }
      pFVar1 = stderr;
      if (DAT_0004f8a8 << 0x1d < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"ulpath","CXT");
        FUN_00034140(param_1,"access: \'%s\' [rc=%d]",param_3,__fd);
        return __fd;
      }
    }
  }
  return __fd;
}
