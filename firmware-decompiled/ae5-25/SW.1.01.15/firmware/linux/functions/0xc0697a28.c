// 功能：等待 unix GC 完成：在 GC 事件上睡眠直到 GC 不再运行或被唤醒。
// 名称：wait_for_unix_gc
// 地址：0xc0697a28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wait_for_unix_gc(void)

{
  undefined1 auStack_24 [24];

  if (16000 < _DAT_c084eacc) {
    if (DAT_c084ead0 != '\0') goto LAB_c0697a40;
    unix_gc();
  }
  if (DAT_c084ead0 == '\0') {
    return;
  }
LAB_c0697a40:
  init_wait_entry(auStack_24,0);
  while( true ) {
    prepare_to_wait_event(&DAT_c083272c,auStack_24,2);
    if (DAT_c084ead0 == '\0') break;
    schedule();
  }
  finish_wait(&DAT_c083272c,auStack_24);
  return;
}
