// 功能：设置扬声器音量：音量为 0 时通过 AT+HIDCMD=00EA，否则发 AT+HIDCMD=00E9，并返回命令结果非零标志。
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
