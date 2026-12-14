// 功能：通过 AT+PLIST 命令删除指定蓝牙地址的配对记录并返回失败标志。
// 名称：BTSrv_removeBond
// 地址：0x351d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_removeBond(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s","BTSrv_removeBond",uVar1);
  uVar1 = bd_addr_to_str(param_1);
  uVar2 = send_at_cmd("%s=%s","AT+PLIST",uVar1);
  return uVar2 >> 0x1f;
}
