// 功能：功能未能确认；可见对 wakeup_flusher_threads、yield 的调用。
// 名称：free_more_memory
// 地址：0xc04aff90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04affcc) */
/* WARNING: Removing unreachable block (ram,0xc04affb6) */

void free_more_memory(void)

{
  wakeup_flusher_threads(0x400,5);
  yield();
  return;
}
