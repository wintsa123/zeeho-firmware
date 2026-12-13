// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BTSrv_enable
// 地址：0x34698
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_enable(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTSrv_enable");
  if (param_2 != 0) {
    mBTSrv_ServiceCBK = param_2;
  }
  if (param_3 != 0) {
    mBTSrv_ConnectionCBK = param_3;
  }
  uVar1 = send_at_cmd(&DAT_000939ac,"AT+BTEN");
  return uVar1 >> 0x1f;
}
