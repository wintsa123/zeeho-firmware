// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BTPhoneMgr_setSpkVol
// 地址：0x36bbc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool BTPhoneMgr_setSpkVol(undefined4 param_1,int param_2)

{
  int iVar1;

  bw_debug("[IF]\t","%s spk_vol %d","BTPhoneMgr_setSpkVol",param_2);
  if (param_2 == 0) {
    iVar1 = send_at_cmd("%s=00EA","AT+HIDCMD");
    return iVar1 != 0;
  }
  iVar1 = send_at_cmd("%s=00E9","AT+HIDCMD");
  return iVar1 != 0;
}
