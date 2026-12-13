// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BTPhoneMgr_BTPhonebook_cancelReloadPhonebook
// 地址：0x36fbc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhonebook_cancelReloadPhonebook(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhonebook_cancelReloadPhonebook");
  uVar1 = send_at_cmd("%s","AT+PBDISC");
  return uVar1 >> 0x1f;
}
