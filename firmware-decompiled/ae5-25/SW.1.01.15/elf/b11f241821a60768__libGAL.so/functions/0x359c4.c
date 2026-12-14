// 功能：实现 gcoOS_SysTraceBegin：输出日志或调试信息；调用 FUN_00034f40、getpid、snprintf、write，使用字符串 "B|%d|%s"，并访问全局量 DAT_00055494，根据条件分支处理。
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
