// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BTSrv_factoryReset
// 地址：0x356a0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_factoryReset(void)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTSrv_factoryReset");
  uVar1 = send_at_cmd("%s","AT+RESTORE");
  return uVar1 >> 0x1f;
}
