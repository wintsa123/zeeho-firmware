// 功能：用户复位：发送 AT+REBOOT 命令重启蓝牙芯片并返回失败标志。
// 名称：BTSrv_userReset
// 地址：0x3566c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_userReset(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTSrv_userReset");
  uVar1 = send_at_cmd("%s","AT+REBOOT");
  return uVar1 >> 0x1f;
}
