// 功能：取消蓝牙设备发现：发送 AT+SCAN 停止扫描命令并返回结果符号位。
// 名称：BTSrv_cancelDiscovery
// 地址：0x34950
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_cancelDiscovery(void)

{
  uint uVar1;
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_cancelDiscovery",in_r3,in_r3);
  uVar1 = send_at_cmd(&DAT_00093b00,"AT+SCAN");
  return uVar1 >> 0x1f;
}
