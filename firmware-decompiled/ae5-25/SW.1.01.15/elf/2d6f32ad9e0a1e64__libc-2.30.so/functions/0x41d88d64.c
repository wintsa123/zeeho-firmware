// 功能：登记退出时的清理函数（__cxa_atexit）。
// 名称：__aeabi_atexit
// 地址：0x41d88d64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __aeabi_atexit(undefined4 param_1,undefined4 param_2)

{
  __cxa_atexit(param_2,param_1);
  return;
}
