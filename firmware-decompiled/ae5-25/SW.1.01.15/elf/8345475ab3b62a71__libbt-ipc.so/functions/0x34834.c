// 功能：停止蓝牙自动回连：发送 AT+HFPCFG 关闭命令并返回结果符号位。
// 名称：BTSrv_stopAutoConnection
// 地址：0x34834
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_stopAutoConnection(void)

{
  uint uVar1;
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_stopAutoConnection",in_r3,in_r3);
  uVar1 = send_at_cmd(&DAT_000939d4,"AT+HFPCFG");
  return uVar1 >> 0x1f;
}
