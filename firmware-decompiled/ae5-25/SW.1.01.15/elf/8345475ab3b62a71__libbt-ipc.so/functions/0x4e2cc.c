// 功能：功能未能确认；可见对 hfp_sink_get_connected_device、lib_serial_port_connect 的调用。
// 名称：btAPI_IAP_Connect
// 地址：0x4e2cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_IAP_Connect(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 uStack_12;

  if (DAT_001372b8 != 1) {
    return 0x53;
  }
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = hfp_sink_get_connected_device(&local_18);
    if (iVar1 == 0) {
      return 0x52;
    }
  }
  else {
    local_18 = *param_1;
    _local_14 = CONCAT22(uStack_12,*(undefined2 *)(param_1 + 1));
  }
  DAT_001372bc = local_18;
  DAT_001372c0 = (undefined2)_local_14;
  iVar1 = lib_serial_port_connect(1,&DAT_001372bc);
  uVar2 = bd_addr_to_str(&local_18);
  bw_debug(0,"btAPI_IAP_Connect:%s,ret:%02x",uVar2,iVar1);
  if (iVar1 == 0) {
    uVar2 = 0x50;
  }
  else {
    uVar2 = 0x51;
  }
  return uVar2;
}
