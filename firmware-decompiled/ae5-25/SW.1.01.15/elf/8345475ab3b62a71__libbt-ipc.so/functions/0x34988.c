// 功能：启动蓝牙设备发现：发送带扫描参数（%s=1,20,,,,000400）的 AT+SCAN 命令。
// 名称：BTSrv_startDiscovery
// 地址：0x34988
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_startDiscovery(void)

{
  uint uVar1;
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_startDiscovery",in_r3,in_r3);
  uVar1 = send_at_cmd("%s=1,20,,,,000400","AT+SCAN");
  return uVar1 >> 0x1f;
}
