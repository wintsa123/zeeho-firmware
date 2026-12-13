// 功能：功能未能确认；可见对 retrigger_next_event_part_0 的调用。
// 名称：retrigger_next_event
// 地址：0xc044516c
// 组件：Linux
// 反编译器：Ghidra 12.2

void retrigger_next_event(void)

{
  if ((int)((uint)DAT_c0816616 << 0x1e) < 0) {
    retrigger_next_event_part_0();
    return;
  }
  return;
}
