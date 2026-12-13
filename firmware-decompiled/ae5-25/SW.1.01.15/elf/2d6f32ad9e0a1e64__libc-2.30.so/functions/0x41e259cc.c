// 功能：功能未能确认；函数体调用了 FUN_41e25938。
// 名称：__rpc_thread_svc_fdset
// 地址：0x41e259cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

fd_set * __rpc_thread_svc_fdset(void)

{
  fd_set *pfVar1;

  pfVar1 = (fd_set *)FUN_41e25938();
  if (pfVar1 == (fd_set *)&DAT_41e641c4) {
    return (fd_set *)svc_fdset;
  }
  return pfVar1;
}
