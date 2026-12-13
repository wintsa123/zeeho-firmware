// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BTPhoneMgr_BTPhone_toggleHandsfree
// 地址：0x36a08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhone_toggleHandsfree(void)

{
  uint uVar1;
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhone_toggleHandsfree",in_r3,in_r3);
  uVar1 = send_at_cmd(&DAT_000939d4,"AT+HFPADTS");
  return uVar1 >> 0x1f;
}
