// 功能：功能未能确认；函数体调用了 FUN_41e25938。
// 名称：__rpc_thread_svc_max_pollfd
// 地址：0x41e25a34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __rpc_thread_svc_max_pollfd(void)

{
  undefined *puVar1;

  puVar1 = (undefined *)FUN_41e25938();
  if (puVar1 == &DAT_41e641c4) {
    return &svc_max_pollfd;
  }
  return (int *)(puVar1 + 0x94);
}
