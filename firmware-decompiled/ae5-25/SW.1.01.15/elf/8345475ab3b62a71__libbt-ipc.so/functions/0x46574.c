// 功能：A2DP Sink 连接接口：IDLE 时取已连接 HFP 地址或配对设备地址，调用 lib_avdtp_connect 并进入连接中状态。
// 名称：btAPI_A2DP_SNK_Connect
// 地址：0x46574
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
btAPI_A2DP_SNK_Connect(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_00126500 != 1) {
    return 0x53;
  }
  iVar1 = hfp_sink_get_connected_device(&DAT_00126504);
  if (iVar1 == 0) {
    if (param_1 == (undefined4 *)0x0) {
      iVar1 = app_get_paired_device(1,&DAT_00126504,0,0x20,param_4);
      if (iVar1 == 0) {
        return 0x52;
      }
    }
    else {
      DAT_00126504 = *param_1;
      DAT_00126508 = *(undefined2 *)(param_1 + 1);
    }
  }
  uVar2 = bd_addr_to_str(&DAT_00126504);
  bw_debug(0,"a2dp conn to:%s",uVar2);
  iVar1 = lib_avdtp_connect(&DAT_00126504,1);
  if (iVar1 == 0) {
    return 0x51;
  }
  a2dp_sink_set_state(2);
  return 0x50;
}
