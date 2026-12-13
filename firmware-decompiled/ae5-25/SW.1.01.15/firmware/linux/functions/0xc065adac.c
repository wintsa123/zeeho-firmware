// 功能：功能未能确认；可见对 sk_stop_timer 的调用。
// 名称：inet_csk_clear_xmit_timers
// 地址：0xc065adac
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_clear_xmit_timers(int param_1)

{
  *(undefined1 *)(param_1 + 0x2df) = 0;
  *(undefined1 *)(param_1 + 0x2dc) = 0;
  *(undefined1 *)(param_1 + 0x2d6) = 0;
  sk_stop_timer(param_1,param_1 + 0x290);
  sk_stop_timer(param_1,param_1 + 0x2a8);
  sk_stop_timer(param_1,param_1 + 0x154);
  return;
}
