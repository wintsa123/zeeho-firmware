// 功能：AVRCP 控制器连接接口：空闲状态时选择已连接 A2DP 地址或入参地址，调用 lib_avctp_controller_connect 并进入连接中状态。
// 名称：btAPI_AVRCP_CT_Connect
// 地址：0x485d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_Connect(undefined4 *param_1)

{
  int iVar1;

  if (DAT_00126598 != 1) {
    return 0x53;
  }
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = a2dp_sink_get_connected_device(&DAT_0012659c);
    if (iVar1 == 0) {
      return 0x52;
    }
  }
  else {
    DAT_0012659c = *param_1;
    DAT_001265a0 = *(undefined2 *)(param_1 + 1);
  }
  iVar1 = lib_avctp_controller_connect(&DAT_0012659c,&DAT_001265a4);
  if (iVar1 == 0) {
    avrcp_ct_set_state(2);
    return 0x50;
  }
  return 0x51;
}
