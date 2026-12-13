// 功能：功能未能确认；可见对 ktime_get_update_offsets_now、hrtimer_force_reprogram 的调用。
// 名称：retrigger_next_event.part.0
// 地址：0xc044513c
// 组件：Linux
// 反编译器：Ghidra 12.2

void retrigger_next_event_part_0(void)

{
  undefined1 auStack_10 [8];

  ktime_get_update_offsets_now(auStack_10,&DAT_c0816610,&DAT_c0816678,&DAT_c0816698,&DAT_c08166b8);
  hrtimer_force_reprogram(&DAT_c0816600,0);
  return;
}
