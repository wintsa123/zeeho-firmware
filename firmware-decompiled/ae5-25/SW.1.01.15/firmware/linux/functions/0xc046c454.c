// 功能：功能未能确认；可见对 pagevec_lru_move_fn、disableIRQinterrupts 的调用。
// 名称：lru_add_drain_cpu
// 地址：0xc046c454
// 组件：Linux
// 反编译器：Ghidra 12.2

void lru_add_drain_cpu(void)

{
  undefined4 auStack_14 [2];

  if (DAT_c081885c != 0) {
    pagevec_lru_move_fn(&DAT_c081885c,0xc046b11d,0);
  }
  if (DAT_c081889c != 0) {
    disableIRQinterrupts();
    auStack_14[0] = 0;
    pagevec_lru_move_fn(&DAT_c081889c,0xc046b871,auStack_14);
  }
  if (DAT_c08188dc != 0) {
    pagevec_lru_move_fn(&DAT_c08188dc,0xc046bbbd,0);
  }
  if (DAT_c081891c == 0) {
    return;
  }
  pagevec_lru_move_fn(&DAT_c081891c,0xc046b8f9,0);
  return;
}
