// 功能：通过过程链接表转发对 __rpc_thread_svc_pollfd 的调用。
// 名称：__rpc_thread_svc_pollfd
// 地址：0x12a38
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pollfd ** __rpc_thread_svc_pollfd(void)

{
  pollfd **pppVar1;

  pppVar1 = __rpc_thread_svc_pollfd();
  return pppVar1;
}
