// 功能：HFP Sink 连接接口：必要时重置状态，按已连接设备或配对设备地址调用 general_operations(3) 发起连接。
// 名称：btAPI_HFP_SNK_Connect
// 地址：0x4a694
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
btAPI_HFP_SNK_Connect(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = lib_gap_get_connection_nr();
  if (iVar1 == 0) {
    if (DAT_00126e68 == 1) goto LAB_0004a6a8;
    uVar2 = lib_gap_get_connection_nr();
    bw_debug(0,"reset-hfpstate-manual:%d",uVar2);
    hfp_sink_set_state(1);
  }
  if (DAT_00126e68 != 1) {
    return 0x53;
  }
LAB_0004a6a8:
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = app_get_paired_device(1,&DAT_00126e70,0,8,param_4);
    if (iVar1 == 0) {
      return 0x52;
    }
  }
  else {
    DAT_00126e70 = *param_1;
    DAT_00126e74 = *(undefined2 *)(param_1 + 1);
  }
  uVar2 = bd_addr_to_str(&DAT_00126e70);
  bw_debug(0,"hfp conn to:%s",uVar2);
  lib_hfp_hf_general_operations(3,&DAT_00126e70,0);
  return 0x50;
}
