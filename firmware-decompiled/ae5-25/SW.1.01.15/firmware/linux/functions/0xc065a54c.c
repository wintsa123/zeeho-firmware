// 功能：功能未能确认；可见对 inet_twsk_kill 的调用。
// 名称：tw_timer_handler
// 地址：0xc065a54c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tw_timer_handler(int param_1)

{
  if ((*(byte *)(param_1 + 0x78) & 1) == 0) {
    iRam0000002c = iRam0000002c + 1;
  }
  else {
    iRam00000034 = iRam00000034 + 1;
  }
  inet_twsk_kill();
  return;
}
