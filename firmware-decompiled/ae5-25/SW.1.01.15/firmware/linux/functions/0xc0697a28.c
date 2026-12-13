// 功能：功能未能确认；可见对 unix_gc、init_wait_entry 的调用。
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
