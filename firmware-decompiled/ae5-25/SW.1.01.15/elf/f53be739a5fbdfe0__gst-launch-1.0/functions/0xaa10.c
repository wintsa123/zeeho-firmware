// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0000ab38、puts、fwrite、fprintf、FUN_0000aab0，使用字符串 "Caught SIGQUIT"，并访问全局量 DAT_00017964，根据条件分支处理。
// 名称：FUN_0000aa10
// 地址：0xaa10
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void FUN_0000aa10(int param_1)

{
  size_t sVar1;

  sVar1 = FUN_0000ab38();
  if (param_1 == 3) {
    if (DAT_00017964 == 0) {
      sVar1 = puts("Caught SIGQUIT");
    }
  }
  else if (param_1 == 0xb) {
    sVar1 = fwrite("Caught SIGSEGV\n",1,0xf,stderr);
  }
  else {
    sVar1 = fprintf(stderr,"signo:  %d\n",param_1);
  }
  FUN_0000aab0(sVar1);
  return;
}
