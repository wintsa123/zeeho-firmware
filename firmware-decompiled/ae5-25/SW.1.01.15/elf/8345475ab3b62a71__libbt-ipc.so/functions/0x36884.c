// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BTPhoneMgr_BTPhone_PressDtmf
// 地址：0x36884
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool BTPhoneMgr_BTPhone_PressDtmf(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;

  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhone_PressDtmf");
  iVar1 = send_at_cmd("%s=%c","AT+HFPDTMF",*param_2);
  return iVar1 != 0;
}
