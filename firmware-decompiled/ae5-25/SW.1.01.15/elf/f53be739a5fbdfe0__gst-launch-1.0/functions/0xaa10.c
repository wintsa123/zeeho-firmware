// 功能：功能未能确认；可见向文件流写入数据的操作。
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
