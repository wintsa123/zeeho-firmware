// 功能：功能未能确认；可见对 gcoOS_Print、__sysv_signal 的调用。
// 名称：FUN_00035a72
// 地址：0x35a72
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00035a72(int param_1)

{
  gcoOS_Print("Process got signal (%d). To further debug the issue, you should run in debug mode",
              param_1);
  __sysv_signal(param_1,(__sighandler_t)0x0);
  raise(param_1);
  return;
}
