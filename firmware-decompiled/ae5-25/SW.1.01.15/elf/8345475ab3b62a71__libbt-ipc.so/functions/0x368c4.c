// 功能：通过 AT+HFPSW 应答来电（HFP 接听）并返回失败标志。
// 名称：BTPhoneMgr_BTPhone_acceptCall
// 地址：0x368c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhone_acceptCall(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhone_acceptCall");
  uVar1 = send_at_cmd("%s","AT+HFPANSW");
  return uVar1 >> 0x1f;
}
