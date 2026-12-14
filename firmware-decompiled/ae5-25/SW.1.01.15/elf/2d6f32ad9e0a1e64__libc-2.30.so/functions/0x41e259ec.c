// 功能：实现 __rpc_thread_createerr：处理相关业务逻辑；调用 FUN_41e25938，操作全局量 DAT_41e641c4，根据条件分支处理，返回处理结果。
// 名称：__rpc_thread_createerr
// 地址：0x41e259ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

rpc_createerr * __rpc_thread_createerr(void)

{
  undefined *puVar1;

  puVar1 = (undefined *)FUN_41e25938();
  if (puVar1 == &DAT_41e641c4) {
    return (rpc_createerr *)rpc_createerr;
  }
  return (rpc_createerr *)(puVar1 + 0x80);
}
