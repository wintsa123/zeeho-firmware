// 功能：依据 HFP/A2DP 连接状态与 IAP/AAP 标志位发送对应 RFCOMM 断开命令（AT+DSCA/IAPDISC/AAPDISC）。
// 名称：BTRfcommMgr_disconnect
// 地址：0x37334
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTRfcommMgr_disconnect(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  bw_debug("[IF]\t","%s,handle:%x","BTRfcommMgr_disconnect",param_2);
  uVar1 = hfp_sink_get_state();
  if ((uVar1 < 3) && (uVar1 = a2dp_sink_get_state(), uVar1 < 3)) {
    iVar2 = send_at_cmd("%s","AT+DSCA");
    uVar1 = 0;
    if (iVar2 != 0) {
      bw_debug("[IF]\t","%s fail.","BTRfcommMgr_disconnect");
      return 1;
    }
  }
  else {
    if ((int)((uint)(ushort)theAPP._12_2_ << 0x10) < 0) {
      uVar1 = send_at_cmd("%s","AT+IAPDISC");
      return uVar1 >> 0x1f;
    }
    if ((int)((uint)(ushort)theAPP._12_2_ << 0x11) < 0) {
      uVar1 = send_at_cmd("%s","AT+AAPDISC");
      return uVar1 >> 0x1f;
    }
    uVar1 = 1;
  }
  return uVar1;
}
