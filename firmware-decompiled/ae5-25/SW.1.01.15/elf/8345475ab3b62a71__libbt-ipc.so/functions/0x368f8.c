// 功能：通过 AT+HFPCHUP 拒接来电并返回失败标志。
// 名称：BTPhoneMgr_BTPhone_rejectCall
// 地址：0x368f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhone_rejectCall(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhone_rejectCall");
  uVar1 = send_at_cmd("%s","AT+HFPCHUP");
  return uVar1 >> 0x1f;
}
