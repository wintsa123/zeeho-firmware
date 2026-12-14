// 功能：通过 AT+HFPCHUP 挂断当前通话并返回失败标志。
// 名称：BTPhoneMgr_BTPhone_hangupCall
// 地址：0x3692c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhone_hangupCall(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhone_hangupCall");
  uVar1 = send_at_cmd("%s","AT+HFPCHUP");
  return uVar1 >> 0x1f;
}
