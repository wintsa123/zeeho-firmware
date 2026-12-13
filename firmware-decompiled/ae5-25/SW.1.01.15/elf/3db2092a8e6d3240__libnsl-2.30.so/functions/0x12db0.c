// 功能：通过过程链接表转发对 __rpc_thread_svc_max_pollfd 的调用。
// 名称：__rpc_thread_svc_max_pollfd
// 地址：0x12db0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __rpc_thread_svc_max_pollfd(void)

{
  int *piVar1;

  piVar1 = __rpc_thread_svc_max_pollfd();
  return piVar1;
}
