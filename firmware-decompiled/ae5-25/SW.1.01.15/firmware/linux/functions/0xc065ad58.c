// 功能：功能未能确认；可见对 init_timer_key 的调用。
// 名称：inet_csk_init_xmit_timers
// 地址：0xc065ad58
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_init_xmit_timers(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  init_timer_key(param_1 + 0x290,0,0,0,param_4);
  *(undefined4 *)(param_1 + 0x29c) = param_2;
  *(int *)(param_1 + 0x2a0) = param_1;
  init_timer_key(param_1 + 0x2a8,0,0);
  *(undefined4 *)(param_1 + 0x2b4) = param_3;
  *(int *)(param_1 + 0x2b8) = param_1;
  init_timer_key(param_1 + 0x154,0,0);
  *(undefined4 *)(param_1 + 0x160) = param_4;
  *(int *)(param_1 + 0x164) = param_1;
  *(undefined1 *)(param_1 + 0x2dc) = 0;
  *(undefined1 *)(param_1 + 0x2d6) = 0;
  return;
}
