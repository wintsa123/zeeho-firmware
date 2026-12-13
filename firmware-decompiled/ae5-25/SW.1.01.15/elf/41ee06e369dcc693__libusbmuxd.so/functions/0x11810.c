// 功能：通过过程链接表转发对 __pthread_unwind_next 的调用。
// 名称：__pthread_unwind_next
// 地址：0x11810
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unwind_next(__pthread_unwind_buf_t *__buf)

{
  __pthread_unwind_next(__buf);
  return;
}
