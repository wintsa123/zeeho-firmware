// 功能：通过过程链接表转发对 __pthread_unregister_cancel 的调用。
// 名称：__pthread_unregister_cancel
// 地址：0x1596c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unregister_cancel(__pthread_unwind_buf_t *__buf)

{
  __pthread_unregister_cancel(__buf);
  return;
}
