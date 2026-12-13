// 功能：功能未能确认；可见对 bd_addr_to_str、bw_debug 的调用。
// 名称：BTSrv_clearDenyConnection
// 地址：0x35644
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_clearDenyConnection(void)

{
  undefined4 uVar1;
  undefined4 in_r3;

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s","BTSrv_clearDenyConnection",uVar1,in_r3);
  return 0;
}
