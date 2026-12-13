// 功能：功能未能确认；可见对 bd_addr_to_str、bw_debug 的调用。
// 名称：BTSrv_setPinReply
// 地址：0x35220
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_setPinReply(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s,%s","BTSrv_setPinReply",uVar1,param_2);
  uVar2 = send_at_cmd("%s=%s","AT+PIN",param_2);
  return uVar2 >> 0x1f;
}
