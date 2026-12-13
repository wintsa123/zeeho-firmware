// 功能：功能未能确认；可见对 getpid、snprintf 的调用。
// 名称：gcoOS_SysTraceBegin
// 地址：0x359c4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_SysTraceBegin(undefined4 param_1)

{
  int iVar1;
  __pid_t _Var2;
  size_t __n;
  char acStack_410 [1028];

  iVar1 = FUN_00034f40();
  if (iVar1 != 0) {
    _Var2 = getpid();
    __n = snprintf(acStack_410,0x400,"B|%d|%s",_Var2,param_1);
    if (__n != 0) {
      write(DAT_00055494,acStack_410,__n);
      return;
    }
  }
  return;
}
