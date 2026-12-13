// 功能：功能未能确认；可见对 hfp_sink_get_connected_device、app_get_paired_device 的调用。
// 名称：btAPI_PBAPC_SDP_Search
// 地址：0x4f1a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
btAPI_PBAPC_SDP_Search(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_001393d8 != 1) {
    return 0x53;
  }
  iVar1 = hfp_sink_get_connected_device(&DAT_001393dc);
  if (iVar1 == 0) {
    if (param_1 == (undefined4 *)0x0) {
      iVar1 = app_get_paired_device(1,&DAT_001393dc,0,0,param_4);
      if (iVar1 == 0) {
        return 0x52;
      }
    }
    else {
      DAT_001393dc = *param_1;
      DAT_001393e0 = *(undefined2 *)(param_1 + 1);
    }
  }
  iVar1 = lib_pbap_client_sdp_search(&DAT_001393dc);
  uVar2 = bd_addr_to_str(&DAT_001393dc);
  bw_debug(0,"pbapc sdp search:%s,result:%02x",uVar2,iVar1);
  if (iVar1 == 0) {
    uVar2 = 0x50;
  }
  else {
    uVar2 = 0x51;
  }
  return uVar2;
}
