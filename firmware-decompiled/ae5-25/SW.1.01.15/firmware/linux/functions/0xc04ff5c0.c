// 功能：功能未能确认；可见对 disableIRQinterrupts、queue_work_on 的调用。
// 名称：key_gc_keytype
// 地址：0xc04ff5c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void key_gc_keytype(undefined4 param_1)

{
  disableIRQinterrupts();
  disableIRQinterrupts();
  _DAT_c0845da4 = _DAT_c0845da4 | 6;
  _DAT_c0845dac = param_1;
  queue_work_on(1,0,&DAT_c081a7e8);
  if ((int)(_DAT_c0845da4 << 0x1d) < 0) {
    out_of_line_wait_on_bit(&DAT_c0845da4,2,0xc06cd4e1);
  }
  _DAT_c0845dac = 0;
  return;
}
