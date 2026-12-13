// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BleStopScan
// 地址：0x37d10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* BleStopScan() */

uint BleStopScan(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BleStopScan");
  uVar1 = send_at_cmd(&DAT_00095520,"AT+SCAN");
  return uVar1 >> 0x1f;
}
