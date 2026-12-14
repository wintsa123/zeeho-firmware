// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00034f40、getpid、snprintf、write，使用字符串 "B|%d|%s"，并访问全局量 DAT_00055494，根据条件分支处理。
// 名称：FUN_00034fcc
// 地址：0x34fcc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00034fcc(char *param_1)

{
  int iVar1;
  __pid_t param3;
  size_t __n;
  char acStack_410 [1028];

  iVar1 = FUN_00034f40();
  if (iVar1 != 0) {
    param3 = getpid();
    __n = snprintf(acStack_410,0x400,"B|%d|%s",param3,param_1);
    if (__n != 0) {
      write(DAT_00055494,acStack_410,__n);
      return;
    }
  }
  return;
}
