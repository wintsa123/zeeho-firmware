// 功能：功能未能确认；可见对 set_channel_bwmode、rtw_hal_set_hwreg 的调用。
// 名称：pre_tx_invitereq_handler
// 地址：0x5c6b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void pre_tx_invitereq_handler(int param_1)

{
  undefined1 local_9;

  local_9 = 1;
  set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x4212),0);
  rtw_hal_set_hwreg(param_1,0xc,&local_9);
  issue_probereq_p2p(param_1,0);
  mod_timer(param_1 + 0x413c,jiffies + 10);
  return;
}
